/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce6c10
 * RVA: 0xE6C10
 * Ghidra symbol: FUN_1e5dcce6c10
 * Signature: undefined FUN_1e5dcce6c10(void)
 */

undefined8 * FUN_1e5dcce6c10(undefined8 *param_1,undefined8 *param_2)

{
  uint *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  uint local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  
  *param_1 = &PTR__scalar_deleting_destructor__1e5dd190fa0;
  puVar1 = (uint *)(param_1 + 1);
  puVar1[0] = 0;
  puVar1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0xf;
  *(undefined1 *)puVar1 = 0;
  uVar3 = FUN_1e5dcc0f400(local_68,puVar1);
  FUN_1e5dcc0f400(local_48,uVar3);
  FUN_1e5dcd0adf0(&local_88,*param_2);
  FUN_1e5dcc10ce0(uVar3);
  if (puVar1 != &local_88) {
    if (0xf < (ulonglong)param_1[4]) {
      lVar2 = *(longlong *)puVar1;
      lVar4 = lVar2;
      if ((0xfff < param_1[4] + 1) &&
         (lVar4 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar4) - 8U)) goto LAB_1e5dcce6d4d;
      thunk_FUN_1e5dcd2e250(lVar4);
    }
    *puVar1 = local_88;
    *(undefined4 *)((longlong)param_1 + 0xc) = uStack_84;
    *(undefined4 *)(param_1 + 2) = uStack_80;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_7c;
    param_1[3] = local_78;
    param_1[4] = uStack_70;
    local_88 = local_88 & 0xffffff00;
    uStack_70 = 0xf;
  }
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) &&
       (0x1f < (CONCAT44(uStack_84,local_88) - *(longlong *)(CONCAT44(uStack_84,local_88) + -8)) -
               8U)) {
LAB_1e5dcce6d4d:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  *param_1 = &PTR__scalar_deleting_destructor__1e5dd190fb0;
  return param_1;
}

