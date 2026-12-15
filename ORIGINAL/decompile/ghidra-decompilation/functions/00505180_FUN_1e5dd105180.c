/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd105180
 * RVA: 0x505180
 * Ghidra symbol: FUN_1e5dd105180
 * Signature: undefined FUN_1e5dd105180(void)
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_1e5dd105180(longlong param_1,longlong *param_2,longlong param_3)

{
  ulonglong uVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  longlong *plVar8;
  short sVar9;
  ulonglong auStack_30 [2];
  ulonglong *local_20;
  short local_18;
  undefined2 local_16;
  
  sVar9 = (short)param_2[1];
  local_16 = 1;
  auStack_30[1] = -param_3;
  if (-param_3 < 0) {
    auStack_30[1] = param_3;
  }
  bVar3 = true;
  sVar2 = (short)(param_3 >> 0x3f);
  local_18 = sVar2 * 2 + 1;
  local_20 = auStack_30 + 1;
  if (-1 < (int)((1 - (uint)(ushort)(sVar2 * -2)) * (int)sVar9)) {
    iVar4 = FUN_1e5dd104f80(param_1,param_2,&local_20);
    if (iVar4 != 0) {
      return;
    }
    *(short *)(param_1 + 8) = sVar9;
    return;
  }
  uVar5 = (ulonglong)*(ushort *)((longlong)param_2 + 10);
  if (uVar5 != 0) {
    plVar8 = (longlong *)(*param_2 + (uVar5 - 1) * 8);
    do {
      if (*plVar8 != 0) break;
      plVar8 = plVar8 + -1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  uVar6 = 1;
  puVar7 = auStack_30 + 1;
  do {
    if (*puVar7 != 0) break;
    puVar7 = puVar7 + -1;
    uVar6 = uVar6 - 1;
  } while (uVar6 != 0);
  if (uVar5 <= uVar6) {
    if (uVar5 < uVar6) {
LAB_1e5dd105276:
      iVar4 = FUN_1e5dd10b210(param_1,&local_20,param_2);
      if (iVar4 != 0) {
        return;
      }
      sVar9 = -sVar9;
      goto LAB_1e5dd10528d;
    }
    if (uVar5 != 0) {
      puVar7 = auStack_30 + uVar5;
      do {
        uVar6 = *(ulonglong *)((*param_2 - (longlong)(auStack_30 + 1)) + (longlong)puVar7);
        uVar1 = *puVar7;
        if (uVar6 >= uVar1 && uVar6 != uVar1) goto LAB_1e5dd10525a;
        if (uVar6 < uVar1) goto LAB_1e5dd105276;
        puVar7 = puVar7 + -1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    bVar3 = false;
  }
LAB_1e5dd10525a:
  iVar4 = FUN_1e5dd10b210(param_1,param_2,&local_20);
  if (iVar4 != 0) {
    return;
  }
  if (!bVar3) {
    sVar9 = 1;
  }
LAB_1e5dd10528d:
  *(short *)(param_1 + 8) = sVar9;
  return;
}

