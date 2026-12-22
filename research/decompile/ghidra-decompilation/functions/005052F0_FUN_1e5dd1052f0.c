/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1052f0
 * RVA: 0x5052F0
 * Ghidra symbol: FUN_1e5dd1052f0
 * Signature: undefined FUN_1e5dd1052f0(void)
 */

undefined8 FUN_1e5dd1052f0(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  longlong *plVar5;
  
  uVar2 = (ulonglong)*(ushort *)((longlong)param_1 + 10);
  if (uVar2 != 0) {
    plVar5 = (longlong *)(*param_1 + (uVar2 - 1) * 8);
    do {
      if (*plVar5 != 0) break;
      plVar5 = plVar5 + -1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  uVar3 = (ulonglong)*(ushort *)((longlong)param_2 + 10);
  if (uVar3 != 0) {
    plVar5 = (longlong *)(*param_2 + (uVar3 - 1) * 8);
    do {
      if (*plVar5 != 0) break;
      plVar5 = plVar5 + -1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  if (uVar3 < uVar2) {
    return 1;
  }
  if (uVar2 < uVar3) {
    return 0xffffffff;
  }
  if (uVar2 != 0) {
    puVar4 = (ulonglong *)(*param_1 + -8 + uVar2 * 8);
    do {
      uVar3 = *puVar4;
      uVar1 = *(ulonglong *)((*param_2 - *param_1) + (longlong)puVar4);
      if (uVar3 >= uVar1 && uVar3 != uVar1) {
        return 1;
      }
      if (uVar3 < uVar1) {
        return 0xffffffff;
      }
      puVar4 = puVar4 + -1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return 0;
}

