# Task 3: Valve Timing Planner for a Sorter

## Project Description

This C++ program plans air-valve puff timings for a grain sorting machine. It reads valve flight times from `line2_flight.csv` and the camera detection times and valve numbers of 12 grains from `bad_grains.csv`. For each grain, the program calculates the middle time by adding the camera time and the valve flight time. It calculates the opening time as 1000 microseconds before the middle time and the closing time as 1000 microseconds after the middle time. If two puffs for the same valve overlap, the program combines them into one longer puff. Finally, it sorts the combined puff list by opening time and displays the result. A late puff may miss the intended grain and cause incorrect sorting.

## Files

- `main.cpp` — C++ source code.
- `line2_flight.csv` — Valve numbers and their flight times in microseconds.
- `bad_grains.csv` — Camera detection times and valve numbers for 12 test grains.
- `puffs.csv` — Final puff list produced from the program's results.

## Formulas

- Middle Time = Camera Time + Flight Time
- Open Time = Middle Time - 1000
- Close Time = Middle Time + 1000

## Manual Verification

For the first grain assigned to Valve 5:

- Camera Time = 10000 µs
- Flight Time = 18657 µs
- Middle Time = 10000 + 18657 = 28657 µs
- Open Time = 28657 - 1000 = 27657 µs
- Close Time = 28657 + 1000 = 29657 µs

For the second grain assigned to Valve 5:

- Camera Time = 10500 µs
- Flight Time = 18657 µs
- Middle Time = 10500 + 18657 = 29157 µs
- Open Time = 29157 - 1000 = 28157 µs
- Close Time = 29157 + 1000 = 30157 µs

These two puffs overlap, so they are combined into one Valve 5 puff from 27657 µs to 30157 µs. The manual calculations match the C++ program output.

## Compile and Run

Open a terminal in the folder containing `main.cpp` and both input CSV files, then run:

```bash
g++ main.cpp -o main
./main
```

The program displays the final puff list. `puffs.csv` contains the saved final results.
