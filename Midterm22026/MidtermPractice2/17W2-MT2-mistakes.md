# 17W2 Midterm 2: my mistakes

Q1 - got it right: counter1 = 0 because it's PASSED BY VALUE (the function changes its own copy, not main's)
- WRITE OUT every printed line exactly, including "arr = 1 2 3 4 5", not just the values

Q2 - ALL WORKING on 3rd try (4-line file, 25-line file, empty file, missing file all correct)
- only thing left: remove the space before \n

Q2 main box - got it right: numAthletes = readScores(...) then writeBestToFile(...)

Q2 readScores - FORMAT CODE MUST MATCH VARIABLE TYPE
- %d -> int, %lf -> double
- 1st try: read %lf into int score1/2/3 -> program CRASHED (segmentation fault)
- FIXED on 2nd try: score1/2/3 are now double
- loop must STOP AT END OF FILE, not always run MAX times
- 2 CONDITIONS in the loop, both must be true to keep reading (works in a for loop OR a while loop):
  for (row = 0; row < MAX_ATHLETES && fscanf(inFile, "%d %lf %lf %lf", ...) == 4; row++)
- keep row < MAX_ATHLETES on the LEFT so fscanf never runs when the arrays are full
- MUST WRITE == 4 !!! (2nd try I left it out)
  - fscanf returns -1 (EOF) when the file runs out
  - in C, ANY number that isn't 0 counts as TRUE, so -1 is TRUE -> loop never stops at end of file
  - with a 4-line file my loop still ran 20 times and the extra rows were copies of the last athlete
  - == 4 because there are 4 values per line (same idea as == 1 in my temperature notes)
- if fscanf fails it leaves the variables UNCHANGED (they still hold the last line)
- reading into temp variables then copying into the arrays is fine
- can also fscanf STRAIGHT into the arrays: &ids[row], &scores[row][0], &scores[row][1], &scores[row][2]
  -> no temp variables, no inner loop with 3 ifs (faster to write in the exam)
- return row = how many rows were ACTUALLY read (not 20)

Q2 writeBestToFile - NEVER put & in printf / fprintf
- & is ONLY for scanf / fscanf (they need WHERE to store)
- printf / fprintf need the VALUE -> ids[row], not &ids[row]
- 1st try: printed &ids[row] and &scores (addresses)
- 2nd try: FIXED bestScore, but STILL had &ids[row] -> file shows big random numbers like 807035648 instead of 4043
- the compiler warns about this: "expects argument of type 'int', but argument has type 'int *'" -> int * means I passed an ADDRESS
- END EVERY LINE WITH \n (FIXED on 2nd try)
- no space before \n: "%d %.1f\n" not "%d %.1lf \n" (extra space can count as wrong output)
- %.1f to match 1 decimal place like the input file

Q2 rowMax - FIXED on 2nd try
- start max at the FIRST VALUE in the row: max = scores[row][0], then loop col = 1 to NUM_HEATS - 1
- starting at 0 only works if all values are positive (fails if all negative)
- same rule as minDiff from my old notes: start from the first value to be safe

Q3 - shiftLeft is GIVEN, DON'T rewrite it (mine didn't compile: index used before declared)
- ONLY ONE function with each name (I had 2 moveDuplicates -> redefinition error)
- after a shift starting at index + 1, CHECK THE SAME SPOT AGAIN (while loop, don't move index)
- shift to size - 1 (the real end) so the parked duplicates stay in sorted order
- keep a boundary = INDEX of last unchecked box, starts at size - 1 (NOT size: size is a count, last index is size - 1)
- shrink the boundary by 1 every time a duplicate is parked
- the while loop must ALSO check the boundary FIRST, before reading:
  while (index + 1 <= lastUnchecked && nums[index] == nums[index + 1])
- key uses l and r (same idea): if equal -> shift, r--   else -> counter++, l++
