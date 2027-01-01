# Outbreak: SCOPE

A terminal **simulator** in C++: viruses spread through a tissue of cells, and
the cells fight back on their own. You set it up, watch, and learn something.
It is not a game: no moves are made by the player.

## v1.0 (by 1 March 2027): usable and good looking

- [X] Coloured cells and coloured UI (ANSI codes)
- [1/2] Animation: clear the screen, redraw, short pause per day; final grid and
      stats stay visible at the end
- [ ] Vaccines: susceptible cells become protected
- [ ] Several infections seeded at once (same virus type)
- [ ] Fixed walls that nothing spreads through
- [X] Settings as command-line flags, including a seed
- [ ] A few tests for spread and recovery
- [ ] README with a GIF, how to run it, how the model works and where it is
      unrealistic
- [X] Builds from a fresh clone with no warnings
- [ ] Tagged `v1.0` release
- [ ] CLI flags contain error handling, a seed is an option

Refactor early: turn the grid of `char` into a grid of `struct Cell` while the
code is still small.

## v1.5: the cells fight back

- [ ] Cells with different properties
- [ ] Viruses with different properties, several types at once
- [ ] Better mutation logic (per virus, not one global spread chance)
- [ ] Cells build walls
- [ ] Sacrifice: cells kill off a whole segment of tissue to stop an infection,
      at a cost

## v2: cell strategy

- [ ] Each day is a turn: cells choose between recovering, walling off and
      sacrificing
- [ ] Compare strategies over many runs: which one saves the most tissue?
- [ ] "Nuke" option: the most extreme sacrifice, wiping out a large area

## Rules

- Finish v1.0 before touching v1.5.
- One feature at a time, each committed and building.
- New ideas go in this file first, not straight into the code.
- I write the code myself, without AI.
