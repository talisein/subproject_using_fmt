project(
  'fmt-using-library',
  'cpp',
  version: '0.0.1',
  meson_version: '>=1.12.0',
  license: 'MIT WITH fmt-exception',
  # A system fmt (pkg-config) has no module to import, so always take the wrap.
  default_options: ['cpp_std=c++20', 'force_fallback_for=fmt']
)

std = dependency('std')
fmt_dep = dependency('fmt')
lib = library('fmt-using-library', 'src/lib.cppm',
              dependencies: [std, fmt_dep])

fmt_using_library_dep = declare_dependency(
  link_with: lib,
  dependencies: [std, fmt_dep]
)

meson.override_dependency('fmt-using-library', fmt_using_library_dep)
