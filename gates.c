/***************************************************************************
;                Commodore 64 Integer Perceptron Logic Gates
;
;           Copyright (C) 2026 By Ulrik Hørlyk Hjort
;
; Permission is hereby granted, free of charge, to any person obtaining
; a copy of this software and associated documentation files (the
; "Software"), to deal in the Software without restriction, including
; without limitation the rights to use, copy, modify, merge, publish,
; distribute, sublicense, and/or sell copies of the Software, and to
; permit persons to whom the Software is furnished to do so, subject to
; the following conditions:
;
; The above copyright notice and this permission notice shall be
; included in all copies or substantial portions of the Software.
;
; THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,
; EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF
; MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND
; NONINFRINGEMENT. IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE
; LIABLE FOR ANY CLAIM, DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION
; OF CONTRACT, TORT OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION
; WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
; ***************************************************************************/

#include <stdio.h>

/* Step activation */
char step(signed int x) {
    return (x >= 0) ? 1 : 0;
}

void main(void) {
    /* Gate */
    const char inputs[4][2] = {
        {0, 0},
        {0, 1},
        {1, 0},
        {1, 1}
    };

#ifdef AND
	char gate[]="AND";
    const char targets[4] = {0, 0, 0, 1};
#endif

#ifdef OR	
	char gate[]="OR";	
	const char targets[4] = {0, 1, 1, 1};
#endif

#ifdef NAND	
	char gate[]="NAND";
	const char targets[4] = {1, 1, 1, 0};
#endif


#ifdef NOR
	char gate[]="NOR";
	const char targets[4] = {1, 0, 0, 0};
#endif	

	


	
    /* Signed 8-bit weights */
    signed char w1 = 0;
    signed char w2 = 0;
    signed char bias = 0;

    unsigned char epoch, i;

    /* Training */
    for (epoch = 0; epoch < 16; epoch++) {
        for (i = 0; i < 4; i++) {

            signed int sum =
                inputs[i][0] * w1 +
                inputs[i][1] * w2 +
                bias;

            char output = step(sum);
            char error = targets[i] - output;

            /* Integer-only learning */
            w1   += error * inputs[i][0];
            w2   += error * inputs[i][1];
            bias += error;
        }
    }

    /* Results */
    printf("Weights:\n");
    printf("w1=%d w2=%d b=%d\n\n", w1, w2, bias);

    printf("%s gate test:\n", gate);
    for (i = 0; i < 4; i++) {
        signed int sum =
            inputs[i][0] * w1 +
            inputs[i][1] * w2 +
            bias;

        printf("%d %s %d = %d\n",
			   inputs[i][0], gate,
            inputs[i][1],
            step(sum));
    }

    while (1); /* keep screen visible */
}
