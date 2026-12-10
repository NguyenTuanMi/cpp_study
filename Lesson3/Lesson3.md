# Notes for today lesson:

There are 3 main processes behinds the C++ compiling process: 

- preprocess: at first, all the commands line that starts with # and ends with a newline will be replaced with the configured contents.For examples, #include "app.h" will be replaced with contents of the app.h file. Similar to #define and #ifdef. #ifdef is extremely useful when you want more control over what and where the program compiles. 
- compiling:  compiling. 
- linking: link the declaration with the definition before generating an exe.

Instead of doing forward declaration, we should declare them inside header files, and then, define them inside cpp file. Our main file can be linked with the header file using `#include <add.h>`.

We should use angled brackets when we want to include files/packages that are not written by ourselves. This will specify the preprocessor to look for the contents of the include in the `include directories`, which are configured as directories containing the header files that come with your compiler/OS. On the other hands, the double quotes "" will tell the preprocessor that this is the header file that we wrote. 

## Transitive include:

When your source file (cpp) includes a header file, it will also include header files that are included by the header file. 

## Header guards:

To prevent duplications of header files, which might led to failure to compile errors. Some famous methods are:
```bash
    #ifndef YOUR-CHOSEN-NAME
    #define YOUR-CHOSEN-NAME
        your-declaration (your-entire-header-file-contents)
    #endif
```

or simply using: 
```bash
    #pragma once 
```
However, the first method is more trusted and widely used comparing to the second method even though they are comparable for most cases. 


