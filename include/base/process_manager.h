#pragma once

#include "base/error_handling.h"

#include <filesystem>
#include <windows.h>

namespace PY4GW::process_manager {

void SetModuleHandle(HMODULE module);
HMODULE GetModuleHandle();
std::filesystem::path GetModulePath();
std::filesystem::path GetModuleDirectory();
// Everything saved for the user: global/ for all accounts, and <email>/ per account.
std::filesystem::path GetUserDataDirectory();
std::filesystem::path GetProcessDirectory();

}  // namespace PY4GW::process_manager
