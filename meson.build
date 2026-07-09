project(
  'fmt-using-library',
  'cpp',
  version: '0.0.1',
  meson_version: '>=0.50.0',
  license: 'MIT WITH fmt-exception',
  default_options: ['cpp_std=c++20']
)

std = dependency('std')
fmt_dep = dependency('fmt-module', fallback: ['fmt'])
lib = library('fmt-using-library', 'src/lib.cppm',
              dependencies: [std, fmt_dep])

fmt_using_library_dep = declare_dependency(
  link_with: lib,
  dependencies: [std, fmt_dep]
)

if meson.version().version_compare('>=0.54.0')
  meson.override_dependency('fmt-using-library', fmt_using_library_dep)
endif
