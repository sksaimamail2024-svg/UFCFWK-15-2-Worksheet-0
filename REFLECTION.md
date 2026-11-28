# Personal Reflection – Worksheet 0

## Development and testing

During Worksheet 0, I worked through the C programming exercises on the university's csctcloud server using Visual Studio Code and the terminal. I compiled and ran programs involving pointers, arrays, file handling and a modular Tic-Tac-Toe game.

The testing process showed why successful compilation does not necessarily mean a program is correct. Initially, the pointer increment program returned 10 instead of 11, the array comparison incorrectly returned 1 for different arrays, and the file summation returned 0 instead of 154. After the missing operations were added with AI assistance, I recompiled the programs and confirmed the expected results.

For Tic-Tac-Toe, I tested valid and invalid moves, occupied positions, victories for both players, a draw and invalid text input. Separating the game logic into `game.c`, the function declarations into `game.h` and the main game loop into `main.c` allowed the individual game functions to be tested separately.

## My learning and areas for improvement

The pointer exercises helped me understand how variables can be accessed and modified through their memory addresses. In the pointer increment exercise, ptr_to_n stored the address of n, and dereferencing it using (*ptr_to_n)++ increased the original value from 10 to 11. During the array traversal exercise, I observed that consecutive integer elements were stored four bytes apart. This demonstrated how pointer arithmetic allows array elements to be accessed without directly using array indexing.

The Tic-Tac-Toe exercise demonstrated the benefits of separating a program into multiple source files and functions. The move validation function checks whether a selected position is within the valid range and whether it is already occupied before updating the board. Testing valid moves, invalid inputs, winning combinations and draws helped demonstrate the importance of considering different execution scenarios.

One area I still need to improve is my ability to work independently with pointers and memory manipulation, particularly when passing arrays and void pointers to functions. I also need more practice identifying logical errors without relying on external assistance. Developing these skills will help me better understand low-level programming and prepare for the practical demonstration and viva.

## AI-assisted learning

I used ChatGPT for step-by-step terminal instructions, source-code examples and modifications, debugging guidance, test cases and documentation support. I ran the commands and verified the outputs on the university server. The screenshots record those executions. I need to ensure that I can independently explain and reproduce the relevant programming techniques before submitting the work and attending the viva.
