/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd098240
 * RVA: 0x498240
 * Ghidra symbol: FUN_1e5dd098240
 * Signature: undefined FUN_1e5dd098240(void)
 */

undefined8 FUN_1e5dd098240(longlong *param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  uint uVar2;
  
  if (*param_1 == 0) {
    lVar1 = FUN_1e5dd087470(*(uint *)(param_1 + 1) + 8);
    *param_1 = lVar1;
    if (lVar1 == 0) {
      return 1;
    }
    *(undefined8 *)((ulonglong)*(uint *)(param_1 + 1) + lVar1) = 0;
  }
  *(undefined4 *)((longlong)param_1 + 0x14) = *(undefined4 *)((longlong)param_1 + 0x54);
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  if (param_1[8] == 0) {
    lVar1 = FUN_1e5dd0874b0((ulonglong)*(uint *)((longlong)param_1 + 0x6c) << 2,param_2);
    param_1[8] = lVar1;
    lVar1 = FUN_1e5dd087470((ulonglong)*(uint *)(param_1 + 0xe) << 2,param_2);
    param_1[9] = lVar1;
    if ((param_1[8] == 0) || (lVar1 == 0)) {
      FUN_1e5dd087a50(param_1[8],param_2);
      param_1[8] = 0;
      FUN_1e5dd087a50(param_1[9],param_2);
      param_1[9] = 0;
      return 1;
    }
  }
  else {
    FUN_1e5dd16b110(param_1[8],0);
  }
  *(undefined4 *)(param_1 + 10) = 0;
  if ((*(longlong *)(param_3 + 0x30) != 0) && (uVar2 = *(uint *)(param_3 + 0x38), uVar2 != 0)) {
    if (*(uint *)(param_1 + 1) <= uVar2) {
      uVar2 = *(uint *)(param_1 + 1);
    }
    *(uint *)((longlong)param_1 + 0x24) = uVar2;
    FUN_1e5dd16b4d0(*param_1,((ulonglong)*(uint *)(param_3 + 0x38) - (ulonglong)uVar2) +
                             *(longlong *)(param_3 + 0x30));
    *(undefined4 *)(param_1 + 0xd) = 1;
    (*(code *)param_1[7])(param_1,*(undefined4 *)((longlong)param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0xd) = 0;
  return 0;
}

