/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fdad0
 * RVA: 0x4FDAD0
 * Ghidra symbol: FUN_1e5dd0fdad0
 * Signature: undefined FUN_1e5dd0fdad0(void)
 */

int FUN_1e5dd0fdad0(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                   longlong param_5,ulonglong param_6,ulonglong *param_7,int param_8)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  byte local_38 [8];
  longlong local_30;
  
  local_38[0] = 0;
  uVar5 = 0x800;
  if (param_8 != 0) {
    uVar5 = 0x400;
  }
  iVar1 = FUN_1e5dd0faf60(param_1,&local_30,uVar5,param_2);
  lVar4 = local_30;
  if ((iVar1 == 0) && (iVar1 = FUN_1e5dd0fdc10(param_2,local_30,local_38), iVar1 == 0)) {
    if (param_6 < local_38[0]) {
      iVar1 = -0x8a;
    }
    else if (*(uint *)(lVar4 + 4) < 0x100) {
      iVar1 = FUN_1e5dd1148a0(lVar4,*(undefined8 *)(lVar4 + 0x28),*(undefined8 *)(lVar4 + 0x30),
                              param_2,param_3,param_4,param_5,(ulonglong)local_38[0],param_7);
      lVar4 = local_30;
      if (iVar1 == -0x86) {
        iVar1 = -0x86;
      }
      else if (iVar1 == 0) goto LAB_1e5dd0fdbbe;
    }
    else {
      iVar1 = -0x87;
    }
  }
  *param_7 = param_6;
LAB_1e5dd0fdbbe:
  uVar3 = 0;
  if (param_6 != 0) {
    if (iVar1 == 0) {
      uVar3 = *param_7;
    }
    FUN_1e5dd16b110(uVar3 + param_5,0x21,param_6 - uVar3);
  }
  iVar2 = FUN_1e5dd117110(lVar4);
  if (iVar1 == 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}

