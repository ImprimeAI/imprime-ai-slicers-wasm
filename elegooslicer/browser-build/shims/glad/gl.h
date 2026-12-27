// Stand-in for glad's OpenGL loader (ElegooSlicer 1.5, from Orca 2.4). In the browser the GL calls are Emscripten's own,
// so there is nothing to load: this gives glad's names over Emscripten's GLEW, which OrcaSlicer 2.3 uses for the same.
#pragma once
#include <GL/glew.h>

#define GLAD_MAKE_VERSION(major, minor) ((major) * 10000 + (minor))
#define GLAD_VERSION_MAJOR(version) ((version) / 10000)
#define GLAD_VERSION_MINOR(version) ((version) % 10000)

// WebGL2 is OpenGL ES 3.0: framebuffer objects are core
#define GLAD_GL_VERSION_3_0 1
#define GLAD_GL_ARB_framebuffer_object 1
#define GLAD_GL_EXT_framebuffer_object 0
#define GLAD_GL_ARB_compatibility GLEW_ARB_compatibility
#define GLAD_GL_EXT_texture_compression_s3tc GLEW_EXT_texture_compression_s3tc
#define GLAD_GL_EXT_texture_filter_anisotropic GLEW_EXT_texture_filter_anisotropic

static inline int gladLoaderLoadGL(void) { return glewInit() == GLEW_OK ? GLAD_MAKE_VERSION(3, 0) : 0; }
static inline void gladLoaderUnloadGL(void) {}
