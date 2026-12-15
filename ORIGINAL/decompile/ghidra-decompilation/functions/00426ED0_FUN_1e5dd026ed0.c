/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd026ed0
 * RVA: 0x426ED0
 * Ghidra symbol: FUN_1e5dd026ed0
 * Signature: undefined FUN_1e5dd026ed0(void)
 */

ulonglong FUN_1e5dd026ed0(longlong param_1,longlong param_2,longlong param_3,char param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong local_res8;
  
  if (*(char *)(param_1 + 0x1d9) == '\0') {
    local_res8 = 0;
    uVar4 = local_res8;
  }
  else {
    uVar1 = FUN_1e5dd029fe0();
    uVar4 = (ulonglong)uVar1;
    if ((uVar1 == 0) && (*(char *)(param_1 + 0x1d9) == '\0')) {
      if ((*(char *)(param_1 + 0x1ea) == '\0') &&
         (lVar2 = FUN_1e5dcc0eaa0(param_1 + 0xc60), lVar2 != 0)) {
        uVar5 = FUN_1e5dcc0eaa0(param_1 + 0xc60);
        uVar3 = FUN_1e5dcc0eab0(param_1 + 0xc60);
        uVar1 = FUN_1e5dcfe71b0(param_1,1,uVar3,uVar5);
        uVar4 = (ulonglong)uVar1;
      }
      FUN_1e5dcfe8570(param_1 + 0xc60);
    }
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  if (*(char *)(param_1 + 0x1da) == '\0') {
    if ((*(char *)(param_1 + 0x1d9) == '\0') && ((param_3 - local_res8 != 0 || (param_4 != '\0'))))
    {
      uVar5 = 0x81;
      if (param_4 == '\0') {
        uVar5 = 1;
      }
      uVar4 = FUN_1e5dcfe71b0(param_1,uVar5,param_2 + local_res8,param_3 - local_res8);
      return uVar4;
    }
  }
  return uVar4;
}

