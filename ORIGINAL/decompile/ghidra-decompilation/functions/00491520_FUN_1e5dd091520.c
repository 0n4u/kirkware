/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd091520
 * RVA: 0x491520
 * Ghidra symbol: FUN_1e5dd091520
 * Signature: undefined FUN_1e5dd091520(void)
 */

undefined8 FUN_1e5dd091520(longlong *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  uVar1 = 0;
  uVar3 = uVar1;
  while (*(longlong *)((longlong)&DAT_1e5dd1cb940 + uVar1) != *param_1) {
    uVar3 = uVar3 + 1;
    uVar1 = uVar1 + 0x38;
    if (0x29f < uVar1) {
      return 0xb;
    }
  }
  if (uVar3 * 0x38 == -0x1e5dd1cb940) {
    return 0xb;
  }
  if (*(code **)(&UNK_1e5dd1cb970 + uVar3 * 0x38) == (code *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(&UNK_1e5dd1cb970 + uVar3 * 0x38))(param_1[1]);
  return uVar2;
}

