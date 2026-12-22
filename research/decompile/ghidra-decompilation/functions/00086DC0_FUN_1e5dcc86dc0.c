/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc86dc0
 * RVA: 0x86DC0
 * Ghidra symbol: FUN_1e5dcc86dc0
 * Signature: undefined FUN_1e5dcc86dc0(void)
 */

void FUN_1e5dcc86dc0(longlong *param_1,longlong *param_2,longlong *param_3)

{
  ulonglong uVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  byte *pbVar5;
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  
  param_1[2] = 0;
  param_1[3] = 0xf;
  plVar8 = (longlong *)*param_2;
  do {
    if ((char)param_2[1] == '\0') {
      FUN_1e5dcc89470(param_2);
      plVar8 = (longlong *)*param_2;
    }
    if ((char)param_3[1] == '\0') {
      FUN_1e5dcc89470(param_3);
    }
    if (plVar8 == (longlong *)0x0) {
      if (*param_3 == 0) goto LAB_1e5dcc86e3d;
    }
    else if (*param_3 != 0) {
LAB_1e5dcc86e3d:
      plVar8 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        plVar8 = (longlong *)*param_1;
      }
      *(undefined1 *)((longlong)plVar8 + param_1[2]) = 0;
      return;
    }
    uVar11 = param_1[3];
    uVar9 = param_1[2];
    if (uVar9 == uVar11) {
      if (uVar9 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      plVar8 = param_1;
      if (0xf < uVar11) {
        plVar8 = (longlong *)*param_1;
      }
      uVar9 = uVar9 + 1 | 0xf;
      if (uVar9 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (uVar11 >> 1) < uVar11) {
          uVar11 = 0x7fffffffffffffff;
        }
        else {
          uVar1 = uVar11 + (uVar11 >> 1);
          uVar11 = uVar9;
          if (uVar9 < uVar1) {
            uVar11 = uVar1;
          }
        }
      }
      else {
        uVar11 = 0x7fffffffffffffff;
      }
      lVar7 = FUN_1e5dcc108e0(uVar11 + 1);
      FUN_1e5dd16b4d0(lVar7,plVar8);
      if (0xf < (ulonglong)param_1[3]) {
        lVar3 = *param_1;
        lVar10 = lVar3;
        if ((0xfff < param_1[3] + 1U) &&
           (lVar10 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar10) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(lVar10);
      }
      *param_1 = lVar7;
      param_1[3] = uVar11;
    }
    plVar8 = param_1;
    if (0xf < uVar11) {
      plVar8 = (longlong *)*param_1;
    }
    if ((char)param_2[1] == '\0') {
      plVar4 = (longlong *)*param_2;
      if (plVar4 != (longlong *)0x0) {
        if ((*(byte **)plVar4[7] == (byte *)0x0) || (*(int *)plVar4[10] < 1)) {
          uVar6 = (**(code **)(*plVar4 + 0x30))();
        }
        else {
          uVar6 = (uint)**(byte **)plVar4[7];
        }
        if (uVar6 != 0xffffffff) {
          *(char *)((longlong)param_2 + 9) = (char)uVar6;
          goto LAB_1e5dcc86f72;
        }
      }
      *param_2 = 0;
    }
LAB_1e5dcc86f72:
    *(undefined1 *)((longlong)plVar8 + param_1[2]) = *(undefined1 *)((longlong)param_2 + 9);
    param_1[2] = param_1[2] + 1;
    plVar8 = (longlong *)*param_2;
    if (plVar8 == (longlong *)0x0) {
LAB_1e5dcc86fcc:
      *param_2 = 0;
      *(undefined1 *)(param_2 + 1) = 1;
      plVar8 = (longlong *)0x0;
    }
    else {
      if (*(longlong *)plVar8[7] == 0) {
LAB_1e5dcc86fb5:
        uVar6 = (**(code **)(*plVar8 + 0x38))(plVar8);
      }
      else {
        iVar2 = *(int *)plVar8[10];
        if (iVar2 < 1) goto LAB_1e5dcc86fb5;
        *(int *)plVar8[10] = iVar2 + -1;
        pbVar5 = *(byte **)plVar8[7];
        *(byte **)plVar8[7] = pbVar5 + 1;
        uVar6 = (uint)*pbVar5;
      }
      if (uVar6 == 0xffffffff) goto LAB_1e5dcc86fcc;
      *(undefined1 *)(param_2 + 1) = 0;
    }
  } while( true );
}

