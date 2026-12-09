/** @file
  Implement fdstat() functionality.

  Copyright (c) 2023 - 2026, Intel Corporation. All rights reserved.<BR>
  This program and the accompanying materials are licensed and made available under
  the terms and conditions of the BSD License that accompanies this distribution.
  The full text of the license may be found at
  http://opensource.org/licenses/bsd-license.php.

  THE PROGRAM IS DISTRIBUTED UNDER THE BSD LICENSE ON AN "AS IS" BASIS,
  WITHOUT WARRANTIES OR REPRESENTATIONS OF ANY KIND, EITHER EXPRESS OR IMPLIED.

**/

#include "MainData.h"

#include <string.h>
#include <stdlib.h>
    
void fdstat(uint32_t *fdopen, uint32_t *fdclosed)
{
  uint32_t opn = 0, cls = 0;
  
  for(int i = 0; i < OPEN_MAX; ++i) {
    if(gMD->fdarray[i].f_iflags == 0) 
      cls++;
    else
      opn++;
  }

  if(fdopen) *fdopen = opn;
  if(fdclosed) *fdclosed = cls;
}
