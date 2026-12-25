#pragma once

#include "mod/Config.h"

namespace brpm::client_hooks {

void installHooks(Config const& config);
void uninstallHooks();

} // namespace brpm::client_hooks
