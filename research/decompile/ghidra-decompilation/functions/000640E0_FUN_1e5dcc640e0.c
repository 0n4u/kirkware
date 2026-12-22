/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc640e0
 * RVA: 0x640E0
 * Ghidra symbol: FUN_1e5dcc640e0
 * Signature: undefined FUN_1e5dcc640e0(void)
 */

undefined8 * FUN_1e5dcc640e0(undefined8 *param_1,undefined4 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong *puVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 ****ppppuVar9;
  longlong *plVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined1 uVar13;
  ulonglong local_188;
  ulonglong uStack_180;
  ulonglong local_178;
  ulonglong uStack_170;
  undefined8 ***local_168;
  longlong lStack_160;
  longlong local_158;
  ulonglong uStack_150;
  longlong local_148 [3];
  ulonglong local_130;
  undefined1 local_128 [8];
  undefined1 local_120 [232];
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_1e5dd262a78;
  plVar10 = param_1 + 3;
  *plVar10 = 0;
  param_1[4] = 0;
  param_1[5] = 7;
  param_1[6] = 0xf;
  *(undefined4 *)plVar10 = 0x696c7a62;
  *(undefined2 *)((longlong)param_1 + 0x1c) = 0x3a62;
  *(undefined1 *)((longlong)param_1 + 0x1e) = 0x20;
  *(undefined1 *)((longlong)param_1 + 0x1f) = 0;
  switch(param_2) {
  case 0xfffffff7:
    FUN_1e5dcc2a7f0(plVar10,"BZ_CONFIG_ERROR: ",0x11);
    break;
  case 0xfffffff8:
    FUN_1e5dcc2a7f0(plVar10,"BZ_OUTBUFF_FULL: ",0x11);
    break;
  case 0xfffffff9:
    FUN_1e5dcc2a7f0(plVar10,"BZ_UNEXPECTED_EOF: ",0x13);
    break;
  case 0xfffffffa:
    FUN_1e5dcc2a7f0(plVar10,"BZ_IO_ERROR: ",0xd);
    break;
  case 0xfffffffb:
    FUN_1e5dcc2a7f0(plVar10,"BZ_DATA_ERROR_MAGIC: ",0x15);
    break;
  case 0xfffffffc:
    FUN_1e5dcc2a7f0(plVar10,"BZ_DATA_ERROR: ",0xf);
    break;
  case 0xfffffffd:
    FUN_1e5dcc2a7f0(plVar10,"BZ_MEM_ERROR: ",0xe);
    break;
  case 0xfffffffe:
    FUN_1e5dcc2a7f0(plVar10,"BZ_PARAM_ERROR: ",0x10);
    break;
  case 0xffffffff:
    FUN_1e5dcc2a7f0(plVar10,"BZ_SEQUENCE_ERROR: ",0x13);
    break;
  default:
    FUN_1e5dcc36ce0(local_128);
    FUN_1e5dcc37340(local_128,param_2);
    FUN_1e5dcc39a80(local_120,local_148);
    puVar5 = (ulonglong *)FUN_1e5dcc20e50(local_148,0,&DAT_1e5dd262254);
    local_188 = *puVar5;
    uStack_180 = puVar5[1];
    local_178 = puVar5[2];
    uStack_170 = puVar5[3];
    puVar5[3] = 0xf;
    *(undefined1 *)puVar5 = 0;
    puVar5[2] = 0;
    plVar6 = (longlong *)FUN_1e5dcc2a7f0(&local_188,&DAT_1e5dd2623ac,3);
    local_168 = (undefined8 ***)*plVar6;
    lStack_160 = plVar6[1];
    local_158 = plVar6[2];
    uStack_150 = plVar6[3];
    *(undefined1 *)plVar6 = 0;
    plVar6[2] = 0;
    plVar6[3] = 0xf;
    ppppuVar9 = &local_168;
    if (0xf < uStack_150) {
      ppppuVar9 = (undefined8 ****)local_168;
    }
    FUN_1e5dcc2a7f0(plVar10,ppppuVar9);
    if (0xf < uStack_150) {
      if ((0xfff < uStack_150 + 1) &&
         (0x1f < (ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < uStack_170) {
      if ((0xfff < uStack_170 + 1) && (0x1f < (local_188 - *(longlong *)(local_188 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_178 = 0;
    uStack_170 = 0xf;
    local_188 = local_188 & 0xffffffffffffff00;
    if (0xf < local_130) {
      if ((0xfff < local_130 + 1) && (0x1f < (local_148[0] - *(longlong *)(local_148[0] + -8)) - 8U)
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    FUN_1e5dcc30000(local_128);
  }
  uVar2 = param_1[5];
  uVar3 = param_1[6];
  uVar13 = (undefined1)param_2;
  if (uVar2 < uVar3) {
    param_1[5] = uVar2 + 1;
    if (0xf < uVar3) {
      plVar10 = (longlong *)*plVar10;
    }
    *(undefined1 *)((longlong)plVar10 + uVar2) = uVar13;
    *(undefined1 *)((longlong)plVar10 + uVar2 + 1) = 0;
  }
  else {
    if (uVar2 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    uVar8 = uVar2 + 1 | 0xf;
    uVar11 = 0x7fffffffffffffff;
    if (((uVar8 < 0x8000000000000000) && (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1))) &&
       (uVar1 = (uVar3 >> 1) + uVar3, uVar11 = uVar8, uVar8 < uVar1)) {
      uVar11 = uVar1;
    }
    lVar7 = FUN_1e5dcc108e0(uVar11 + 1);
    param_1[5] = uVar2 + 1;
    param_1[6] = uVar11;
    if (uVar3 < 0x10) {
      FUN_1e5dd16b4d0(lVar7,plVar10);
      *(undefined1 *)(uVar2 + lVar7) = uVar13;
      *(undefined1 *)(uVar2 + 1 + lVar7) = 0;
    }
    else {
      lVar4 = *plVar10;
      FUN_1e5dd16b4d0(lVar7,lVar4);
      *(undefined1 *)(uVar2 + lVar7) = uVar13;
      *(undefined1 *)(uVar2 + 1 + lVar7) = 0;
      lVar12 = lVar4;
      if ((0xfff < uVar3 + 1) && (lVar12 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar12) - 8U))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar12);
    }
    *plVar10 = lVar7;
  }
  return param_1;
}

