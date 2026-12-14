/*
 * @Author: DI JUNKUN
 * @Date: 2025-11-11
 * Copyright (c) 2025 by DI JUNKUN, All Rights Reserved.
 */

#include "version_checker.h"

namespace crossdesk {

UpdateCheckResult CheckUpdateViaProxy(const HttpProxyRoute&) {
  return UpdateCheckError::Failed;
}

UpdateCheckResult CheckUpdate() { return UpdateCheckError::Failed; }

}  // namespace crossdesk
