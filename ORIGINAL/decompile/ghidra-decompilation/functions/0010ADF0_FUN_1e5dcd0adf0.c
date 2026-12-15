/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0adf0
 * RVA: 0x10ADF0
 * Ghidra symbol: FUN_1e5dcd0adf0
 * Signature: undefined FUN_1e5dcd0adf0(void)
 */

longlong * FUN_1e5dcd0adf0(longlong *param_1,undefined8 *param_2,undefined8 *param_3,uint *param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  longlong lVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  uint local_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  do {
    if (param_2 == param_3) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      lVar1 = *(longlong *)(param_4 + 2);
      *param_1 = *(longlong *)param_4;
      param_1[1] = lVar1;
      lVar1 = *(longlong *)(param_4 + 6);
      param_1[2] = *(longlong *)(param_4 + 4);
      param_1[3] = lVar1;
      *(undefined1 *)param_4 = 0;
      param_4[6] = 0xf;
      param_4[7] = 0;
      param_4[4] = 0;
      param_4[5] = 0;
      param_4[6] = 0xf;
      param_4[7] = 0;
      *(undefined1 *)param_4 = 0;
      return param_1;
    }
    puVar12 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar12 = (undefined8 *)*param_2;
    }
    puVar10 = (uint *)FUN_1e5dcc2a7f0(param_4,puVar12);
    uVar2 = *puVar10;
    uVar3 = puVar10[1];
    uVar4 = puVar10[2];
    uVar5 = puVar10[3];
    uVar6 = puVar10[4];
    uVar7 = puVar10[5];
    uVar8 = (uint)*(ulonglong *)(puVar10 + 6);
    uVar9 = puVar10[7];
    uVar13 = *(ulonglong *)(puVar10 + 6);
    *(undefined1 *)puVar10 = 0;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar10[6] = 0xf;
    puVar10[7] = 0;
    local_40 = uVar2;
    uStack_3c = uVar3;
    uStack_38 = uVar4;
    uStack_34 = uVar5;
    local_30 = uVar6;
    uStack_2c = uVar7;
    uStack_28 = uVar8;
    uStack_24 = uVar9;
    if (param_4 != &local_40) {
      if (0xf < *(ulonglong *)(param_4 + 6)) {
        lVar1 = *(longlong *)param_4;
        lVar11 = lVar1;
        if ((0xfff < *(longlong *)(param_4 + 6) + 1U) &&
           (lVar11 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar11) - 8U)) goto LAB_1e5dcd0af69;
        thunk_FUN_1e5dcd2e250(lVar11);
      }
      param_4[6] = 0xf;
      param_4[7] = 0;
      *(undefined1 *)param_4 = 0;
      *param_4 = uVar2;
      param_4[1] = uVar3;
      param_4[2] = uVar4;
      param_4[3] = uVar5;
      param_4[4] = uVar6;
      param_4[5] = uVar7;
      param_4[6] = uVar8;
      param_4[7] = uVar9;
      uVar13 = 0xf;
      local_40 = local_40 & 0xffffff00;
    }
    if (0xf < uVar13) {
      if ((0xfff < uVar13 + 1) &&
         (0x1f < (CONCAT44(uStack_3c,local_40) - *(longlong *)(CONCAT44(uStack_3c,local_40) + -8)) -
                 8U)) {
LAB_1e5dcd0af69:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    param_2 = param_2 + 4;
  } while( true );
}

