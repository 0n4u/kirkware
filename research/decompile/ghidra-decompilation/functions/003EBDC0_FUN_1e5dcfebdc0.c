/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfebdc0
 * RVA: 0x3EBDC0
 * Ghidra symbol: FUN_1e5dcfebdc0
 * Signature: undefined FUN_1e5dcfebdc0(void)
 */

undefined8 FUN_1e5dcfebdc0(undefined8 *param_1,longlong param_2)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar3 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  if (param_2 != 0) {
    puVar1 = (ulonglong *)(param_2 + 0x20);
    for (uVar4 = uVar3; uVar4 < *puVar1; uVar4 = uVar4 + 1) {
      uVar2 = 0xffffffffffffffff;
      do {
        uVar2 = uVar2 + 1;
      } while (*(char *)(param_2 + uVar2) != '\0');
      if ((9 < uVar2) || (0x20 < uVar3 + 2 + uVar2)) {
        return 2;
      }
      if (uVar3 != 0) {
        *(undefined1 *)(uVar3 + (longlong)param_1) = 0x2c;
        uVar3 = uVar3 + 1;
      }
      FUN_1e5dd16b4d0(uVar3 + (longlong)param_1,param_2,uVar2);
      uVar3 = uVar3 + uVar2;
      param_2 = param_2 + 10;
    }
  }
  *(undefined1 *)(uVar3 + (longlong)param_1) = 0;
  *(int *)((longlong)param_1 + 0x24) = (int)uVar3;
  return 0;
}

