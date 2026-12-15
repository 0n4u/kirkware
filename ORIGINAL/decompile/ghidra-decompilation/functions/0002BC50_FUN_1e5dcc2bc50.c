/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2bc50
 * RVA: 0x2BC50
 * Ghidra symbol: FUN_1e5dcc2bc50
 * Signature: undefined FUN_1e5dcc2bc50(void)
 */

void FUN_1e5dcc2bc50(undefined4 param_1,undefined1 *param_2)

{
  int *piVar1;
  longlong *plVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int *piVar7;
  undefined8 local_178 [2];
  longlong local_168;
  ulonglong local_160;
  char local_158 [336];
  
  plVar2 = DAT_1e5dd3ea8a0;
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  *param_2 = 0;
  if ((((plVar2 == (longlong *)0x0) ||
       (lVar4 = (**(code **)(*plVar2 + 0x18))(plVar2,param_1), lVar4 == 0)) ||
      (DAT_1e5dd3ea8c0 == (longlong *)0x0)) ||
     (lVar5 = (**(code **)(*DAT_1e5dd3ea8c0 + 0x30))(DAT_1e5dd3ea8c0,0), lVar5 == 0))
  goto LAB_1e5dcc2bdd5;
  FUN_1e5dcc2b8f0(lVar4,local_178,lVar5);
  piVar1 = (int *)CONCAT71(local_178[0]._1_7_,(undefined1)local_178[0]);
  if (local_168 == 0) {
LAB_1e5dcc2bd87:
    if (0xf < local_160) {
      piVar7 = piVar1;
      if ((0xfff < local_160 + 1) &&
         (piVar7 = *(int **)(piVar1 + -2),
         0x1f < (ulonglong)((longlong)piVar1 + (-8 - (longlong)piVar7)))) goto LAB_1e5dcc2be5a;
      thunk_FUN_1e5dcd2e250(piVar7);
    }
    local_168 = 0;
    local_160 = 0xf;
    local_178[0]._0_1_ = 0;
LAB_1e5dcc2bdd5:
    plVar2 = DAT_1e5dd3ea8a8;
    if (DAT_1e5dd3ea8a8 != (longlong *)0x0) {
      FUN_1e5dd16b110(local_158,0,0x144);
      cVar3 = (**(code **)(*plVar2 + 0x40))(plVar2,param_1,local_158);
      if ((cVar3 != '\0') && (local_158[0] != '\0')) {
        FUN_1e5dcc2b4f0(param_2,0x80,&DAT_1e5dd24786c,local_158);
        return;
      }
    }
    FUN_1e5dcc2b4f0(param_2,0x80,"unknown");
    return;
  }
  piVar7 = (int *)local_178;
  if (0xf < local_160) {
    piVar7 = piVar1;
  }
  if (local_168 == 7) {
    iVar6 = *piVar7 + -0x6e6b6e75;
    if ((iVar6 == 0) && (iVar6 = *(ushort *)(piVar7 + 1) - 0x776f, iVar6 == 0)) {
      iVar6 = *(byte *)((longlong)piVar7 + 6) - 0x6e;
    }
    if (iVar6 == 0) goto LAB_1e5dcc2bd87;
  }
  FUN_1e5dcc2b4f0(param_2,0x80);
  if (local_160 < 0x10) {
    return;
  }
  if ((local_160 + 1 < 0x1000) ||
     ((CONCAT71(local_178[0]._1_7_,(undefined1)local_178[0]) -
      *(longlong *)(CONCAT71(local_178[0]._1_7_,(undefined1)local_178[0]) + -8)) - 8U < 0x20)) {
    thunk_FUN_1e5dcd2e250();
    return;
  }
LAB_1e5dcc2be5a:
                    /* WARNING: Subroutine does not return */
  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}

