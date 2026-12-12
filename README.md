# Advent of Code 2026 🎄

My solutions for Advent of Code 2026.

## Diary

### Day 1: Dusty Shed
- **The Vibe:** Classics...
- **Tech:** Frequency Map + Priority Queue
- **Thoughts:** *Super chill start to the year. Threw everything into an map to count the freq and used a heap to pull the top 3. For Part 2, just flipped the heap into a min-heap and called it a day :D.*

### Day 2: Fulminating Farmland
- **The Vibe:** Modulo math flashbacks.
- **Tech:** Modulo Arithmetic, Greedy
- **Thoughts:** *Part 1 was simulation. Just mapping the colors and using math to force forward movement. Part 2 turned it into a greedy problem. Counted the frequencies and always picked whichever available color gave the max step distance from my current position.*

### Day 3: Foggy Forest
- **The Vibe:** Geometry strikes on Day 3?!
- **Tech:** 2D Grid, Coordinate Rotation Math.
- **Thoughts:** *Part 1 was an easy nested loop checking for squares. Then Part 2 threw tilted squares at me -.-! Collected all '#' coordinates, paired them up, and rotated by 90 degrees both sides to check if the other two corners existed on the grid. Divided by 4 at the end since every square gets counted once per side.*

### Day 4: Perilous Pier
- **The Vibe:** Easiest Part 2 ever xD.
- **Tech:** String Matching, Modulo Indexing
- **Thoughts:** *Brute-forced the smallest repeating period k by mapping characters into pattern[i % k] and ignoring '?' wildcards. For Part 2, I literally concatenated all the lines into one giant string instead of looping over them separately and reused the exact same function :D.*

### Day 5: Broken Calculator
- **The Vibe:** String manipulation simulator -.-
- **Tech:** String Parsing, Backtracking -> BFS
- **Thoughts:** *Parsing all the weird calculator buttons took most of the time. Part 1 was capped at 3 presses, so backtrack handled it easily. Part 2 opened up the state space up to 9999 with unlimited presses. I swapped recursion for a BFS. Ez.*

### Day 6: Obscured Airfield
- **The Vibe:** WHY IS THIS A MATH AND SYMMETRY PROBLEM?! :'(((
- **Tech:** BFS, Manhattan Coordinate Reconstruction, Dihedral Transformations???
- **Thoughts:** *Part 1 was so okay. Find the 4 degree two corner nodes and run BFS from each. Part 2 completely destroyed me. I honestly had to rely on a ton of hints by AI just to get through it. Reconstructing the relative grid positions from two corner BFS distances was already brutal, and then I had to test all 8 flips and 90 degree rotations to align it with the reference coordinates. I could never have pulled that math out of thin air. My brain is completely fried.*

### Day 7: Lava Flows
- **The Vibe:** Brain officially fried. Only did first part...
- **Tech:** String Parsing, DFS + Memoization.
- **Thoughts:** *Still recovering from day 6, so I tapped out after getting the first star. Part 1 was a nice. I used DFS with memoization to solve it. Looked at part 2, saw giant X, and decided my brain needed a break more than the Elves needed their barrel.*