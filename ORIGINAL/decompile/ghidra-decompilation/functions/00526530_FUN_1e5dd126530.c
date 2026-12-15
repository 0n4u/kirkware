/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd126530
 * RVA: 0x526530
 * Ghidra symbol: FUN_1e5dd126530
 * Signature: undefined FUN_1e5dd126530(void)
 */

undefined8 FUN_1e5dd126530(longlong param_1,longlong param_2,ulonglong param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  
  if (param_3 != 0) {
    uVar6 = *(uint *)(param_1 + 0x40) & 0x3f;
    uVar5 = (ulonglong)(0x40 - uVar6);
    uVar1 = (uint)param_3 + *(uint *)(param_1 + 0x40);
    *(uint *)(param_1 + 0x40) = uVar1;
    if (uVar1 < (uint)param_3) {
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    }
    if ((uVar6 != 0) && (uVar5 <= param_3)) {
      FUN_1e5dd16b4d0((ulonglong)uVar6 + param_1,param_2,uVar5);
      uVar3 = FUN_1e5dd125420(param_1,param_1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      param_2 = param_2 + uVar5;
      param_3 = param_3 - uVar5;
      uVar6 = 0;
    }
    for (; 0x3f < param_3; param_3 = param_3 - uVar4) {
      uVar4 = 0;
      uVar5 = param_3;
      do {
        iVar2 = FUN_1e5dd125420(param_1,uVar4 + param_2);
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        uVar5 = uVar5 - 0x40;
        uVar4 = uVar4 + 0x40;
      } while (0x3f < uVar5);
      if (uVar4 < 0x40) {
        return 0xffffffff;
      }
      param_2 = param_2 + uVar4;
    }
    if (param_3 != 0) {
      FUN_1e5dd16b4d0((ulonglong)uVar6 + param_1,param_2,param_3);
    }
  }
  return 0;
}

