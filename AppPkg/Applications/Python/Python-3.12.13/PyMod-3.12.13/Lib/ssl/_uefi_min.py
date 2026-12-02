# Copyright (c) 2011-2026, Intel Corporation. All rights reserved.<BR>
# This program and the accompanying materials are licensed and made available under
# the terms and conditions of the BSD License that accompanies this distribution.
# The full text of the license may be found at
# https://opensource.org/license/bsd-2-clause-patent.
#
# THE PROGRAM IS DISTRIBUTED UNDER THE BSD LICENSE ON AN "AS IS" BASIS,
# WITHOUT WARRANTIES OR REPRESENTATIONS OF ANY KIND, EITHER EXPRESS OR IMPLIED.

"""UEFI ssl placeholder without OpenSSL / _ssl.

OpenSSL support is deferred to a follow-on PR (pristine fetch + small overlay).
This module keeps `import ssl` from pulling the full stdlib ssl graph on UEFI.
"""
import os

if os.name != 'uefi':
    raise ImportError("_uefi_min is only for os.name == 'uefi'")

raise ImportError(
    "ssl/_ssl is not available in this UEFI Python build "
    "(OpenSSL support is a follow-on change)"
)
