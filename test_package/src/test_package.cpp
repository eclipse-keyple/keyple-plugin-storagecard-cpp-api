/******************************************************************************
 * Copyright (c) 2026 Calypso Networks Association https://calypsonet.org/    *
 *                                                                            *
 * This program and the accompanying materials are made available under the   *
 * terms of the MIT License which is available at                             *
 * https://opensource.org/licenses/MIT.                                       *
 *                                                                            *
 * SPDX-License-Identifier: MIT                                               *
 ******************************************************************************/

#include <iostream>

#include "keyple/core/plugin/storagecard/ApduInterpreterFactory.hpp"
#include "keyple/core/plugin/storagecard/PluginStorageCardApiProperties.hpp"

int
main() {
    keyple::core::plugin::storagecard::ApduInterpreterFactory factory;
    (void)factory;

    std::cout << "Keyple::Plugin::StorageCard header-only package resolved and linked "
                 "correctly (API version "
              << keyple::core::plugin::storagecard::PluginStorageCardApiProperties_VERSION << ")"
              << std::endl;
    return 0;
}
