/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd014aa0
 * RVA: 0x414AA0
 * Ghidra symbol: FUN_1e5dd014aa0
 * Signature: undefined FUN_1e5dd014aa0(void)
 */

undefined8 FUN_1e5dd014aa0(byte *param_1,undefined8 *param_2,undefined4 param_3,undefined8 *param_4)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  int *piVar5;
  byte *local_res8;
  
  local_res8 = (byte *)0x0;
  puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
  *puVar3 = 0;
  *param_4 = 0;
  bVar2 = *param_1;
  while ((bVar2 != 0 && ((bVar2 == 0x20 || (bVar2 == 9))))) {
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    bVar2 = *pbVar1;
  }
  if ((bVar2 < 0x2e) && ((0x200100003e00U >> ((ulonglong)bVar2 & 0x3f) & 1) != 0)) {
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = param_1;
    }
  }
  else {
    uVar4 = FUN_1e5dd0c6b4c(param_1,&local_res8,param_3);
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = local_res8;
    }
    piVar5 = (int *)FUN_1e5dd0c5c70();
    if (*piVar5 == 0x22) {
      return 1;
    }
    if (param_1 != local_res8) {
      *param_4 = uVar4;
      return 0;
    }
  }
  return 2;
}

