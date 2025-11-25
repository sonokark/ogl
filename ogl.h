#ifndef OGL_H_
#define OGL_H_

#ifndef _WIN64
#error Only x64 Windows builds are supported
#endif

#ifndef _MSC_VER
#error Only the MSVC compiler is supported
#endif

#ifdef __gl_h_
#error OpenGL header already included
#endif
#define __gl_h_

#endif