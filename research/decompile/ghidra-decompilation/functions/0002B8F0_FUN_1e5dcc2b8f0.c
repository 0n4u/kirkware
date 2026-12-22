/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2b8f0
 * RVA: 0x2B8F0
 * Ghidra symbol: FUN_1e5dcc2b8f0
 * Signature: undefined FUN_1e5dcc2b8f0(void)
 */

longlong * FUN_1e5dcc2b8f0(longlong *param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  char cVar2;
  undefined4 uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong local_188;
  longlong lStack_180;
  longlong local_178;
  ulonglong uStack_170;
  char local_158 [336];
  
  if (param_3 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 7;
    param_2[3] = 0xf;
    *(undefined4 *)param_2 = 0x6e6b6e75;
    *(undefined2 *)((longlong)param_2 + 4) = 0x776f;
    *(undefined1 *)((longlong)param_2 + 6) = 0x6e;
    *(undefined1 *)((longlong)param_2 + 7) = 0;
    return param_2;
  }
  lStack_180 = 0;
  local_178 = 7;
  uStack_170 = 0xf;
  local_188 = 0x6e776f6e6b6e75;
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x20))();
  if (plVar4 == (longlong *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = (**(code **)(*plVar4 + 0x48))(plVar4);
  }
  cVar2 = FUN_1e5dcc2b510(param_3,uVar3,&local_188);
  if (cVar2 != '\0') {
    *param_2 = local_188;
    param_2[1] = lStack_180;
    param_2[2] = local_178;
    param_2[3] = uStack_170;
    return param_2;
  }
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x20))(param_1);
  if (plVar4 == (longlong *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = (**(code **)(*plVar4 + 0x48))(plVar4);
  }
  cVar2 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x40))(DAT_1e5dd3ea8a8,uVar3);
  *param_2 = 0;
  param_2[1] = 0;
  if (cVar2 == '\0') {
    param_2[2] = 7;
    param_2[3] = 0xf;
    *(undefined4 *)param_2 = 0x6e6b6e75;
    *(undefined2 *)((longlong)param_2 + 4) = 0x776f;
    *(undefined1 *)((longlong)param_2 + 6) = 0x6e;
    *(undefined1 *)((longlong)param_2 + 7) = 0;
    if (uStack_170 < 0x10) {
      return param_2;
    }
    if (uStack_170 + 1 < 0x1000) goto LAB_1e5dcc2ba77;
    lVar5 = local_188 - *(longlong *)(local_188 + -8);
  }
  else {
    param_2[2] = 0;
    param_2[3] = 0;
    lVar5 = -1;
    do {
      lVar1 = lVar5 + 1;
      lVar5 = lVar5 + 1;
    } while (local_158[lVar1] != '\0');
    FUN_1e5dcc0ca90(param_2,local_158);
    if (uStack_170 < 0x10) {
      return param_2;
    }
    if (uStack_170 + 1 < 0x1000) goto LAB_1e5dcc2ba77;
    lVar5 = local_188 - *(longlong *)(local_188 + -8);
  }
  if (0x1f < lVar5 - 8U) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_1e5dcc2ba77:
  thunk_FUN_1e5dcd2e250();
  return param_2;
}

