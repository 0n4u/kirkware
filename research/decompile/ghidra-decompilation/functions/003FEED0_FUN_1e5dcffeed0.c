/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffeed0
 * RVA: 0x3FEED0
 * Ghidra symbol: FUN_1e5dcffeed0
 * Signature: undefined FUN_1e5dcffeed0(void)
 */

ulonglong FUN_1e5dcffeed0(longlong param_1)

{
  char cVar1;
  ulonglong uVar2;
  char local_res8 [8];
  undefined1 local_res10 [8];
  
  if ((param_1 == 0) || (*(longlong *)(param_1 + 0x18) == 0)) {
    return 2;
  }
  cVar1 = FUN_1e5dcfe8980(param_1 + 0x168);
  if (cVar1 == '\0') {
    uVar2 = FUN_1e5dcfff020();
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    cVar1 = FUN_1e5dcfe8980(param_1 + 0x168);
    if (cVar1 == '\0') {
      return 0x51;
    }
  }
  else {
    cVar1 = FUN_1e5dd0335c0(param_1);
    if (cVar1 != '\0') {
      uVar2 = FUN_1e5dd033530(param_1);
      return uVar2;
    }
  }
  if (((*(char *)(param_1 + 0x1de) != '\0') && (*(char *)(param_1 + 0x1df) == '\0')) &&
     (uVar2 = FUN_1e5dcfff310(param_1,local_res8,0,0,local_res10), (int)uVar2 != 0)) {
    return uVar2;
  }
  if (((*(char *)(param_1 + 0x1e1) == '\0') && (*(char *)(param_1 + 0x1de) != '\0')) &&
     (*(char *)(param_1 + 0x1df) != '\0')) {
    if (*(char *)(param_1 + 0x1ed) != '\0') {
      uVar2 = FUN_1e5dd0336e0(param_1,local_res8);
      if ((int)uVar2 == 0) {
        if (local_res8[0] == '\0') {
          return 0x51;
        }
      }
      else {
        if (*(char *)(param_1 + 0x1ee) == '\0') {
          return uVar2;
        }
        FUN_1e5dcfe9190(param_1,
                        "Shutdown send direction error: %d. Broken server? Proceeding as if everything is ok."
                        ,uVar2 & 0xffffffff);
      }
    }
    uVar2 = FUN_1e5dcfff210(param_1);
    return uVar2;
  }
  return 0;
}

