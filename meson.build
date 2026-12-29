project('ilspy_2026', 'c', version : '11.3.0.10298', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('threads')]

executable('ilspy_2026', 'bin/main.c', 'src/options.c', 'src/input.c', 'src/events.c', dependencies : deps, install : true)
