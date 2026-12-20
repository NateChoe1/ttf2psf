// ttf2psf - A simple, working utility to generate Linux console fonts
// Copyright (C) 2023  Nate Choe
// 
// This program is free software: you can redistribute it and/or modify
// it under the terms of the GNU General Public License as published by
// the Free Software Foundation, either version 3 of the License, or
// (at your option) any later version.
// 
// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILIY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
// General Public License for more details.
// 
// You should have received a copy of the GNU General Public License
// along with this program.  If not, see <https://www.gnu.org/licenses/>

#ifndef HAVE_OUTPUT
#define HAVE_OUTPUT

#include <stdio.h>

#include <ft2build.h>
#include FT_FREETYPE_H

struct psf_interface {
	int (*write_header)(int width, int height,
			int has_unicode, int glyphs, FILE *output);
	int (*write_unichar)(FT_ULong charcode, FILE *output);
	int (*write_startseq)(FILE *output);
	int (*write_separator)(FILE *output);
};

int write_psf(int width, int height, int dx, int dy,
		struct psf_interface *interface,
		FILE *charset_file, FILE *equivalence_file,
		FT_Face face, FILE *output,
		int print_bounds);

#endif
