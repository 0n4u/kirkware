/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd116ed0
 * RVA: 0x516ED0
 * Ghidra symbol: FUN_1e5dd116ed0
 * Signature: undefined FUN_1e5dd116ed0(void)
 */

undefined8 FUN_1e5dd116ed0(uint *param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong *plVar8;
  uint uVar9;
  
  if (DAT_1e5dd3e8c28 == '\0') {
    *param_2 = 0;
    return 0xffffff77;
  }
  plVar7 = (longlong *)0x0;
  if (param_1 == (uint *)0x0) {
    uVar6 = 0;
    plVar4 = (longlong *)(DAT_1e5dd3e8b70 + 0x20);
    do {
      plVar8 = plVar4 + -4;
      if ((int)plVar4[-1] == 0) goto LAB_1e5dd1170c8;
      if ((((plVar7 == (longlong *)0x0) && ((int)plVar4[-1] == 2)) && (*plVar4 == 0)) &&
         (*(char *)((longlong)plVar4 + -0x1c) != '\0')) {
        plVar7 = plVar4 + -4;
      }
      uVar6 = uVar6 + 1;
      plVar4 = plVar4 + 7;
    } while (uVar6 < 0x20);
    if (plVar7 == (longlong *)0x0) {
      *param_2 = 0;
      return 0xffffff73;
    }
    if (((int)plVar7[3] == 2) && (plVar7[4] != -1)) {
      plVar7[4] = plVar7[4] + 1;
    }
    uVar5 = FUN_1e5dd0fea00(plVar7);
    plVar8 = plVar7;
    if ((int)uVar5 == 0) {
LAB_1e5dd1170c8:
      if ((int)plVar8[3] == 0) {
        *(undefined4 *)(plVar8 + 3) = 1;
        *(undefined1 *)((longlong)plVar8 + 0x1c) = 0x16;
        *param_2 = (longlong)plVar8;
        return 0;
      }
      uVar5 = 0xffffff69;
    }
    *param_2 = 0;
    return uVar5;
  }
  do {
    if ((&DAT_1e5dd3e8b78)[(longlong)plVar7] != -1) break;
    plVar7 = (longlong *)((longlong)plVar7 + 1);
  } while (plVar7 < (longlong *)0x16);
  if (plVar7 == (longlong *)0x16) {
    return 0xffffff73;
  }
  lVar3 = (&DAT_1e5dd3e8ac0)[(longlong)plVar7];
  uVar9 = 0x10 << ((byte)plVar7 & 0x1f);
  if (lVar3 == 0) {
    lVar3 = _calloc_base(uVar9,0x38);
    (&DAT_1e5dd3e8ac0)[(longlong)plVar7] = lVar3;
    if (lVar3 == 0) {
      return 0xffffff73;
    }
  }
  lVar2 = (&DAT_1e5dd3e8b78)[(longlong)plVar7];
  *param_1 = (uint)((longlong)plVar7 << 0x19) | (uint)lVar2 | 0x40000000;
  lVar3 = lVar2 * 0x38 + lVar3;
  iVar1 = *(int *)(lVar3 + 0x20);
  *(undefined4 *)(lVar3 + 0x20) = 0;
  uVar6 = lVar2 + (longlong)iVar1 + 1;
  if (uVar9 <= uVar6) {
    uVar6 = 0xffffffffffffffff;
  }
  iVar1 = *(int *)(lVar3 + 0x18);
  (&DAT_1e5dd3e8b78)[(longlong)plVar7] = uVar6;
  if (iVar1 == 0) {
    *(undefined4 *)(lVar3 + 0x18) = 1;
    *param_2 = lVar3;
    *(byte *)(lVar3 + 0x1c) = (byte)plVar7;
    return 0;
  }
  return 0xffffff69;
}

