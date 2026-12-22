/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3ddc0
 * RVA: 0x23DDC0
 * Ghidra symbol: FUN_1e5dce3ddc0
 * Signature: undefined FUN_1e5dce3ddc0(void)
 */

longlong FUN_1e5dce3ddc0(longlong *param_1,ulonglong param_2)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  uint7 uVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  
  puVar1 = (ulonglong *)((longlong *)*param_1)[1];
  puVar5 = *(ulonglong **)*param_1;
  uVar4 = (longlong)puVar1 - (longlong)puVar5 >> 4;
  while (uVar2 = uVar4, 0 < (longlong)uVar2) {
    uVar4 = uVar2 >> 1;
    if (puVar5[uVar4 * 2] < param_2) {
      puVar5 = puVar5 + uVar4 * 2 + 2;
      uVar4 = uVar2 + (-1 - uVar4);
    }
  }
  uVar3 = (uint7)(uVar2 >> 8);
  if ((puVar5 != puVar1) && (*puVar5 <= param_2)) {
    return CONCAT71(uVar3,1);
  }
  return (ulonglong)uVar3 << 8;
}

