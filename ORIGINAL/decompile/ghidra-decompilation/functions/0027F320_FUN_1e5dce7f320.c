/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7f320
 * RVA: 0x27F320
 * Ghidra symbol: FUN_1e5dce7f320
 * Signature: undefined FUN_1e5dce7f320(void)
 */

undefined4 * FUN_1e5dce7f320(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  longlong *local_58;
  undefined8 local_50;
  ulonglong local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  
  lVar11 = *param_1;
  lVar5 = (param_2 - lVar11) / 0x28;
  lVar10 = (param_1[1] - lVar11) / 0x28;
  if (lVar10 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar10 + 1;
  uVar4 = (param_1[2] - lVar11) / 0x28;
  if (0x666666666666666 - (uVar4 >> 1) < uVar4) {
    uVar12 = 0x666666666666666;
  }
  else {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar12 = uVar1;
    if (uVar1 <= uVar4) {
      uVar12 = uVar4;
    }
    if (0x666666666666666 < uVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  puVar9 = (undefined4 *)FUN_1e5dcc108e0(uVar12 * 0x28);
  *(undefined8 *)(puVar9 + lVar5 * 10) = 0;
  *(undefined8 *)((longlong)(puVar9 + lVar5 * 10) + 8) = 0;
  *(undefined8 *)(puVar9 + lVar5 * 10 + 4) = 0;
  puVar3 = puVar9 + lVar5 * 10;
  *(undefined8 *)(puVar3 + 6) = 0;
  puVar2 = puVar3 + 10;
  uVar6 = param_3[1];
  uVar7 = param_3[2];
  uVar8 = param_3[3];
  *puVar3 = *param_3;
  puVar3[1] = uVar6;
  puVar3[2] = uVar7;
  puVar3[3] = uVar8;
  uVar6 = param_3[5];
  uVar7 = param_3[6];
  uVar8 = param_3[7];
  puVar3[4] = param_3[4];
  puVar3[5] = uVar6;
  puVar3[6] = uVar7;
  puVar3[7] = uVar8;
  *(undefined1 *)param_3 = 0;
  *(undefined8 *)(param_3 + 4) = 0;
  *(undefined8 *)(param_3 + 6) = 0xf;
  puVar3[8] = param_3[8];
  lVar11 = param_1[1];
  lVar10 = *param_1;
  puVar13 = puVar9;
  local_58 = param_1;
  local_48 = uVar12;
  local_40 = puVar3;
  local_38 = puVar2;
  if (param_2 != lVar11) {
    FUN_1e5dcdf3b40(*param_1,param_2,puVar9);
    lVar11 = param_1[1];
    lVar10 = param_2;
    puVar13 = puVar2;
    local_40 = puVar9;
  }
  FUN_1e5dcdf3b40(lVar10,lVar11,puVar13);
  local_50 = 0;
  FUN_1e5dce7f650(param_1,puVar9,uVar1,uVar12);
  FUN_1e5dce7f5b0(&local_58);
  return puVar3;
}

