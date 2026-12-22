/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd125340
 * RVA: 0x525340
 * Ghidra symbol: FUN_1e5dd125340
 * Signature: undefined FUN_1e5dd125340(void)
 */

undefined8 FUN_1e5dd125340(uint *param_1,longlong param_2,ulonglong param_3)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (param_3 != 0) {
    uVar3 = *param_1 & 0x3f;
    uVar4 = (ulonglong)(0x40 - uVar3);
    uVar1 = (uint)param_3 + *param_1;
    *param_1 = uVar1;
    if (uVar1 < (uint)param_3) {
      param_1[1] = param_1[1] + 1;
    }
    if ((uVar3 != 0) && (uVar4 <= param_3)) {
      FUN_1e5dd16b4d0((ulonglong)uVar3 + 0x1c + (longlong)param_1,param_2,uVar4);
      uVar2 = FUN_1e5dd123a90(param_1,param_1 + 7);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      param_2 = param_2 + uVar4;
      param_3 = param_3 - uVar4;
      uVar3 = 0;
    }
    for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
      uVar2 = FUN_1e5dd123a90(param_1,param_2);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      param_2 = param_2 + 0x40;
    }
    if (param_3 != 0) {
      FUN_1e5dd16b4d0((ulonglong)uVar3 + 0x1c + (longlong)param_1,param_2,param_3);
    }
  }
  return 0;
}

