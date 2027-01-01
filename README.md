# Outbreak

**What is Outbreak?**

> Outbreak is a minimalist learning project that aims to simulate outbreaks of a virus using a grid of healthy and sick cells, implemented in native C++. It's one of the projects I sometimes like to work on in my spare time.

**TLDR**

> Outbreak simulates sick cells infecting healthy cells.

**Installation**

Outbreak provides a [Makefile](Makefile) for your own compilation. If you don't know how to use GNU Make, here's some information. In the terminal, run `make` to build the program, `make clean` to delete it. Obviously you'll need to clone this repository beforehand and navigate to it inside your terminal.

**Usage**

Here's how to execute the simulator.
`./outbreak -s <SPREADS> -sc <SIM_CHANCE> -mc <MUT_CHANCE> -t <TREATABILITY> -h <HEIGHT> -w <WIDTH> -ss <SIM_SPEED>`

So an example command looks like `./outbreak -s 100 -sc 0.5 -mc 0.5 -t 0.5 -h 50 -w 50 -ss 0.2`
- spreads is an integer, minimum is 1
- spread chance, mutation chance and treatability are real numbers from 0 to 1
- height and width of the tissue in cells are integers
- simulation speed is a real number entered in seconds

> The program currently doesn't have infrastructure for error handling with CLI input, considering we've just switched to flags.

**About the project**

The project's main intention is to solidify my programming skills in the C++ programming language. It's not an enterprise solution or a particularly serious research tool, albeit I'm trying to make this as realistic and robust as possible.