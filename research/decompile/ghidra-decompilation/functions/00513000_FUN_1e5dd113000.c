/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd113000
 * RVA: 0x513000
 * Ghidra symbol: FUN_1e5dd113000
 * Signature: undefined FUN_1e5dd113000(void)
 */

void FUN_1e5dd113000(ulonglong *param_1,char param_2,ulonglong param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  ulonglong *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar7 = 0;
  uVar8 = param_3 >> 6;
  uVar5 = uVar7;
  if (7 < uVar8 + 1) {
    puVar3 = (ulonglong *)*param_1;
    if ((param_1 < puVar3) || (uVar5 = 0, puVar3 + uVar8 < param_1)) {
      uVar5 = uVar7;
      lVar6 = 0x20;
      do {
        plVar1 = (longlong *)(lVar6 + -0x20 + (longlong)puVar3);
        lVar4 = plVar1[1];
        uVar5 = uVar5 + 8;
        plVar2 = (longlong *)(lVar6 + -0x20 + (longlong)puVar3);
        *plVar2 = -1 - *plVar1;
        plVar2[1] = -1 - lVar4;
        plVar1 = (longlong *)(lVar6 + -0x10 + (longlong)puVar3);
        lVar4 = plVar1[1];
        plVar2 = (longlong *)(lVar6 + -0x10 + (longlong)puVar3);
        *plVar2 = -1 - *plVar1;
        plVar2[1] = -1 - lVar4;
        lVar4 = ((longlong *)(lVar6 + (longlong)puVar3))[1];
        *(longlong *)(lVar6 + (longlong)puVar3) = -1 - *(longlong *)(lVar6 + (longlong)puVar3);
        ((longlong *)(lVar6 + (longlong)puVar3))[1] = -1 - lVar4;
        plVar1 = (longlong *)(lVar6 + 0x10 + (longlong)puVar3);
        lVar4 = plVar1[1];
        plVar2 = (longlong *)(lVar6 + 0x10 + (longlong)puVar3);
        *plVar2 = -1 - *plVar1;
        plVar2[1] = -1 - lVar4;
        lVar6 = lVar6 + 0x40;
      } while (uVar5 <= uVar8 - ((uint)(uVar8 + 1) & 7));
      if (uVar8 < uVar5) goto LAB_1e5dd1130ed;
    }
  }
  do {
    puVar3 = (ulonglong *)(*param_1 + uVar5 * 8);
    *puVar3 = ~*puVar3;
    uVar5 = uVar5 + 1;
  } while (uVar5 <= uVar8);
LAB_1e5dd1130ed:
  uVar5 = *param_1;
  do {
    lVar6 = uVar7 * 8;
    uVar7 = uVar7 + 1;
    plVar1 = (longlong *)(lVar6 + uVar5);
    *plVar1 = *plVar1 + 1;
    uVar5 = *param_1;
    if (*(longlong *)(lVar6 + uVar5) != 0) break;
  } while (uVar7 <= uVar8);
  *(undefined2 *)(param_1 + 1) = 0xffff;
  lVar6 = (longlong)-(int)param_2 << 0x20;
  if (param_3 != 0xe0) {
    lVar6 = (longlong)-(int)param_2;
  }
  plVar1 = (longlong *)(uVar5 + uVar8 * 8);
  *plVar1 = *plVar1 + lVar6;
  return;
}

