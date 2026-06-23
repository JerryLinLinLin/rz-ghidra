// SPDX-FileCopyrightText: 2026
// SPDX-License-Identifier: LGPL-3.0-or-later

#ifndef RZ_GHIDRA_SLEIGHHOME_H
#define RZ_GHIDRA_SLEIGHHOME_H

#include <string>
#include <rz_util.h>

static inline std::string RzGhidraRuntimeSleighHome()
{
	char *libdir = rz_path_libdir();
	if(!libdir)
		return "";

	char *path = rz_file_path_join(libdir, RZ_JOIN_3_PATHS("rizin", "plugins", "rz_ghidra_sleigh"));
	rz_mem_free(libdir);

	if(!path)
		return "";

	std::string result;
	if(rz_file_is_directory(path))
		result = path;
	rz_mem_free(path);
	return result;
}

#endif
