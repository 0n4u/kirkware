/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd23da0
 * RVA: 0x123DA0
 * Ghidra symbol: FUN_1e5dcd23da0
 * Signature: undefined FUN_1e5dcd23da0(void)
 */

undefined8 FUN_1e5dcd23da0(undefined8 param_1,undefined8 param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong local_c0;
  longlong lStack_b8;
  ulonglong local_b0;
  ulonglong uStack_a8;
  longlong local_a0 [3];
  ulonglong local_88;
  longlong *local_80;
  longlong *local_78;
  undefined1 local_68 [40];
  
  plVar5 = (longlong *)FUN_1e5dcc0f400(local_a0);
  if ((ulonglong)plVar5[3] < 0x10) {
    plVar6 = (longlong *)(plVar5[2] + (longlong)plVar5);
    plVar7 = plVar5;
  }
  else {
    plVar6 = (longlong *)(*plVar5 + plVar5[2]);
    plVar7 = (longlong *)*plVar5;
  }
  for (; plVar7 != plVar6; plVar7 = (longlong *)((longlong)plVar7 + 1)) {
    if ((char)*plVar7 == '\\') {
      *(char *)plVar7 = '/';
    }
  }
  local_c0 = *plVar5;
  lStack_b8 = plVar5[1];
  local_b0 = plVar5[2];
  uStack_a8 = plVar5[3];
  plVar5[2] = 0;
  plVar5[3] = 0xf;
  *(char *)plVar5 = '\0';
  FUN_1e5dcc1eb30(param_2,&local_c0);
  if (0xf < uStack_a8) {
    if ((0xfff < uStack_a8 + 1) && (0x1f < (local_c0 - *(longlong *)(local_c0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcc7fe20(&local_80,param_2);
  plVar5 = local_80;
  do {
    if (plVar5 == local_78) {
      FUN_1e5dcc7ff40(param_1,&local_80);
      lStack_b8 = 0;
      local_b0 = 4;
      uStack_a8 = 0xf;
      local_c0 = 0x61756c2e;
      uVar8 = FUN_1e5dcc0f400(local_68,param_1);
      uVar8 = FUN_1e5dcc7f0e0(local_a0,uVar8);
      FUN_1e5dcc1eb30(param_1,uVar8);
      if (0xf < local_88) {
        if ((0xfff < local_88 + 1) && (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      FUN_1e5dcc2a450(&local_80);
      FUN_1e5dcc10ce0(param_2);
      return param_1;
    }
    local_c0 = 0;
    lStack_b8 = 0;
    local_b0 = 0;
    uStack_a8 = 0;
    uVar1 = plVar5[2];
    plVar7 = plVar5;
    if (0xf < (ulonglong)plVar5[3]) {
      plVar7 = (longlong *)*plVar5;
    }
    if (0x7fffffffffffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar1 < 0x10) {
      uStack_a8 = 0xf;
      local_c0 = *plVar7;
      lStack_b8 = plVar7[1];
      local_b0 = uVar1;
    }
    else {
      uVar10 = uVar1 | 0xf;
      if (uVar10 < 0x8000000000000000) {
        if (uVar10 < 0x16) {
          uVar10 = 0x16;
        }
      }
      else {
        uVar10 = 0x7fffffffffffffff;
      }
      local_c0 = FUN_1e5dcc108e0(uVar10 + 1);
      local_b0 = uVar1;
      uStack_a8 = uVar10;
      FUN_1e5dd16b4d0(local_c0,plVar7);
    }
    plVar7 = (longlong *)FUN_1e5dcc80140(local_a0,&local_c0);
    if (plVar5 != plVar7) {
      if (0xf < (ulonglong)plVar5[3]) {
        lVar2 = *plVar5;
        lVar9 = lVar2;
        if ((0xfff < plVar5[3] + 1U) &&
           (lVar9 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar9) - 8U)) goto LAB_1e5dcd240e5;
        thunk_FUN_1e5dcd2e250(lVar9);
      }
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      uVar3 = *(undefined4 *)((longlong)plVar7 + 4);
      lVar2 = plVar7[1];
      uVar4 = *(undefined4 *)((longlong)plVar7 + 0xc);
      *(int *)plVar5 = (int)*plVar7;
      *(undefined4 *)((longlong)plVar5 + 4) = uVar3;
      *(int *)(plVar5 + 1) = (int)lVar2;
      *(undefined4 *)((longlong)plVar5 + 0xc) = uVar4;
      lVar2 = plVar7[3];
      plVar5[2] = plVar7[2];
      plVar5[3] = lVar2;
      plVar7[2] = 0;
      plVar7[3] = 0xf;
      *(undefined1 *)plVar7 = 0;
    }
    if (0xf < local_88) {
      if ((0xfff < local_88 + 1) && (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
LAB_1e5dcd240e5:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    plVar5 = plVar5 + 4;
  } while( true );
}

