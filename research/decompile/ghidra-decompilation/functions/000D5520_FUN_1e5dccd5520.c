/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd5520
 * RVA: 0xD5520
 * Ghidra symbol: FUN_1e5dccd5520
 * Signature: undefined FUN_1e5dccd5520(void)
 */

void FUN_1e5dccd5520(longlong param_1,longlong param_2,ulonglong param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar9 = (longlong)(param_3 - 1) >> 1;
  lVar8 = param_2;
  while (lVar8 < lVar9) {
    lVar4 = (lVar8 * 2 + 2) * 0x20 + param_1;
    cVar3 = FUN_1e5dcc2e140(lVar4,lVar4 + -0x20);
    plVar6 = (longlong *)(lVar8 * 0x20 + param_1);
    lVar8 = lVar8 * 2 + 2 + ((longlong)cVar3 >> 0x3f);
    plVar7 = (longlong *)(lVar8 * 0x20 + param_1);
    if (plVar6 != plVar7) {
      if (0xf < (ulonglong)plVar6[3]) {
        lVar4 = *plVar6;
        lVar5 = lVar4;
        if ((0xfff < plVar6[3] + 1U) &&
           (lVar5 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar5) - 8U)) goto LAB_1e5dccd5729;
        thunk_FUN_1e5dcd2e250(lVar5);
      }
      plVar6[3] = 0xf;
      plVar6[2] = 0;
      *(undefined1 *)plVar6 = 0;
      uVar1 = *(undefined4 *)((longlong)plVar7 + 4);
      lVar4 = plVar7[1];
      uVar2 = *(undefined4 *)((longlong)plVar7 + 0xc);
      *(int *)plVar6 = (int)*plVar7;
      *(undefined4 *)((longlong)plVar6 + 4) = uVar1;
      *(int *)(plVar6 + 1) = (int)lVar4;
      *(undefined4 *)((longlong)plVar6 + 0xc) = uVar2;
      lVar4 = plVar7[3];
      plVar6[2] = plVar7[2];
      plVar6[3] = lVar4;
      plVar7[2] = 0;
      plVar7[3] = 0xf;
      *(undefined1 *)plVar7 = 0;
    }
  }
  if ((lVar8 == lVar9) && ((param_3 & 1) == 0)) {
    FUN_1e5dcc1eb30(lVar8 * 0x20 + param_1,param_1 + -0x20 + param_3 * 0x20);
    lVar8 = param_3 - 1;
  }
  while (param_2 < lVar8) {
    lVar9 = lVar8 + -1 >> 1;
    plVar6 = (longlong *)(lVar9 * 0x20 + param_1);
    cVar3 = FUN_1e5dcc2e140(plVar6,param_4);
    if (-1 < cVar3) break;
    plVar7 = (longlong *)(lVar8 * 0x20 + param_1);
    lVar8 = lVar9;
    if (plVar7 != plVar6) {
      if (0xf < (ulonglong)plVar7[3]) {
        lVar9 = *plVar7;
        lVar4 = lVar9;
        if ((0xfff < plVar7[3] + 1U) &&
           (lVar4 = *(longlong *)(lVar9 + -8), 0x1f < (lVar9 - lVar4) - 8U)) {
LAB_1e5dccd5729:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(lVar4);
      }
      plVar7[3] = 0xf;
      plVar7[2] = 0;
      *(undefined1 *)plVar7 = 0;
      uVar1 = *(undefined4 *)((longlong)plVar6 + 4);
      lVar9 = plVar6[1];
      uVar2 = *(undefined4 *)((longlong)plVar6 + 0xc);
      *(int *)plVar7 = (int)*plVar6;
      *(undefined4 *)((longlong)plVar7 + 4) = uVar1;
      *(int *)(plVar7 + 1) = (int)lVar9;
      *(undefined4 *)((longlong)plVar7 + 0xc) = uVar2;
      lVar9 = plVar6[3];
      plVar7[2] = plVar6[2];
      plVar7[3] = lVar9;
      plVar6[2] = 0;
      plVar6[3] = 0xf;
      *(undefined1 *)plVar6 = 0;
    }
  }
  FUN_1e5dcc1eb30(lVar8 * 0x20 + param_1,param_4);
  return;
}

