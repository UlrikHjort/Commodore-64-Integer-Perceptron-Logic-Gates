# Integer Perceptron Logic Gates  
### Commodore 64 / cc65

This project demonstrates a **single-layer perceptron** implemented in **pure C**, trained using **integer-only arithmetic**, and compiled with **cc65** for the **Commodore 64**.

The program learns basic **logic gates** (AND, OR, NAND, NOR) using compile-time selection, making it suitable for **8-bit systems without floating-point hardware**.

---

## Features

- Made for the **Commodore 64**
- Compiles with **cc65**
- Uses only integer arithmetic
- Implements a classic **perceptron learning algorithm**
- Supports multiple logic gates:
  - AND
  - OR
  - NAND
  - NOR

---

## Overview

The program implements a single artificial neuron with:
- Two binary inputs
- Two signed 8-bit weights
- One signed 8-bit bias
- A step activation function

The neuron is trained on all four possible input combinations until it reproduces the selected logic gate.

---
## Requirements:
cc65 compiler and c1541 disk image maintenance program.

---

## Usage
```bash
Build the desired gate by the following defines:

AND gate:
make CPPFLAGS="-DAND=1"

NAND gate:
make CPPFLAGS="-DNAND=1"

OR gate:
make CPPFLAGS="-DOR=1"

NOR gate:
make CPPFLAGS="-DNOR=1"

A prg file (gates.prg) and a disk image file (gates_disk.d64) for the C64 is created and can be used with e.g the VICE emulator and even on the real hardware.



