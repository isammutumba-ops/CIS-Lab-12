# AI Reflection Draft

I used AI to help me draft my code as well as check for syntax errors. I also used it to help me fix runtime errors while I prepared the code

Decision: The extrema program initializes minimum and maximum from values[0]. This keeps both candidates inside the data and handles negative-only arrays correctly. The count program initializes count once before the loop and uses < so values equal to target are excluded. Each source has its own main and compiles separately, as required.

Specific check: With [8,10,125,17,50,5,13,138,87,90] and target 10, the count was 2 because only 8 and 5 qualify. With ten values equal to 10 and target 10, it was 0. The negative-only extrema test returned minimum -15 and maximum -2. These results support the boundary comparison and initialization choices.

I can now trace how the count loop skips values equal to target using < and why starting min and max at values[0] avoids a false 0 on all-negative arrays. Next, I want more practice predicting edge cases—like repeated or all-negative values—on my own before running the code.
