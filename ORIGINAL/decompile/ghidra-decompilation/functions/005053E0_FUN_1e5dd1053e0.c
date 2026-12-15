/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1053e0
 * RVA: 0x5053E0
 * Ghidra symbol: FUN_1e5dd1053e0
 * Signature: undefined FUN_1e5dd1053e0(void)
 */

int FUN_1e5dd1053e0(longlong *param_1,longlong *param_2)

{
  short sVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  longlong *plVar4;
  ulonglong uVar5;
  bool bVar6;
  
  uVar5 = (ulonglong)*(ushort *)((longlong)param_1 + 10);
  if (uVar5 != 0) {
    plVar4 = (longlong *)(*param_1 + (uVar5 - 1) * 8);
    do {
      if (*plVar4 != 0) break;
      plVar4 = plVar4 + -1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  uVar2 = (ulonglong)*(ushort *)((longlong)param_2 + 10);
  if (uVar2 != 0) {
    plVar4 = (longlong *)(*param_2 + (uVar2 - 1) * 8);
    do {
      if (*plVar4 != 0) break;
      plVar4 = plVar4 + -1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  if (uVar5 == 0) {
    if (uVar2 == 0) {
      return 0;
    }
  }
  else if (uVar2 < uVar5) goto LAB_1e5dd1054b4;
  if (uVar5 < uVar2) {
    return -(int)(short)param_2[1];
  }
  if ((short)param_1[1] < 1) {
    sVar1 = (short)param_2[1];
    bVar6 = sVar1 < 0;
  }
  else {
    sVar1 = (short)param_2[1];
    bVar6 = false;
    if (sVar1 < 0) {
      return 1;
    }
  }
  if ((sVar1 != 0 && !bVar6) && ((short)param_1[1] < 0)) {
    return -1;
  }
  if (uVar5 == 0) {
    return 0;
  }
  puVar3 = (ulonglong *)(*param_1 + -8 + uVar5 * 8);
  while (uVar2 = *(ulonglong *)((*param_2 - *param_1) + (longlong)puVar3), *puVar3 <= uVar2) {
    if (*puVar3 < uVar2) {
      return -(int)(short)param_1[1];
    }
    puVar3 = puVar3 + -1;
    uVar5 = uVar5 - 1;
    if (uVar5 == 0) {
      return 0;
    }
  }
LAB_1e5dd1054b4:
  return (int)(short)param_1[1];
}

