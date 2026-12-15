/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f95e0
 * RVA: 0x4F95E0
 * Ghidra symbol: FUN_1e5dd0f95e0
 * Signature: undefined FUN_1e5dd0f95e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd0f95e0(undefined4 *param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  puVar3 = &local_68;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  iVar4 = 0;
  local_48 = 0;
  uStack_40 = 0;
  do {
    iVar1 = 3;
    while( true ) {
      uVar2 = *(uint *)((longlong)(iVar1 * 4) + (longlong)param_1);
      uVar2 = (uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18) + 1;
      *(uint *)((longlong)(iVar1 * 4) + (longlong)param_1) =
           uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 * 0x1000000;
      if ((uVar2 != 0) || (iVar1 == 0)) break;
      iVar1 = iVar1 + -1;
    }
    iVar1 = FUN_1e5dd102da0(param_1 + 10,1,param_1,puVar3);
    if (iVar1 != 0) goto LAB_1e5dd0f96af;
    puVar3 = puVar3 + 2;
    iVar4 = iVar4 + 0x10;
  } while (iVar4 < 0x30);
  FUN_1e5dd0f9b40(&local_68,&local_68,param_2,0x30);
  iVar1 = FUN_1e5dd1036b0(param_1 + 10,&local_68,0x100);
  if (iVar1 == 0) {
    *param_1 = (undefined4)local_48;
    param_1[1] = local_48._4_4_;
    param_1[2] = (undefined4)uStack_40;
    param_1[3] = uStack_40._4_4_;
  }
LAB_1e5dd0f96af:
  FUN_1e5dd1016b0(&local_68,0x30);
  return iVar1;
}

