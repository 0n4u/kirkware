/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf19b0
 * RVA: 0x1F19B0
 * Ghidra symbol: FUN_1e5dcdf19b0
 * Signature: undefined FUN_1e5dcdf19b0(void)
 */

undefined4 * FUN_1e5dcdf19b0(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  longlong *local_58;
  undefined4 *local_50;
  ulonglong local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  
  lVar5 = *param_1;
  lVar6 = (param_1[1] - lVar5 >> 4) * -0x3333333333333333;
  if (lVar6 == 0x333333333333333) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar7 = lVar6 + 1;
  uVar4 = (param_1[2] - lVar5 >> 4) * -0x3333333333333333;
  uVar2 = 0x333333333333333 - (uVar4 >> 1);
  if (uVar4 < uVar2 || uVar4 - uVar2 == 0) {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar2 = uVar7;
    if (uVar7 <= uVar4) {
      uVar2 = uVar4;
    }
    if (0x333333333333333 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar2 = 0x333333333333333;
  }
  puVar3 = (undefined4 *)FUN_1e5dcc108e0(uVar2 * 0x50);
  puVar9 = puVar3 + ((param_2 - lVar5) / 0x50) * 0x14;
  puVar1 = puVar9 + 0x14;
  *puVar9 = *param_3;
  local_58 = param_1;
  local_50 = puVar3;
  local_48 = uVar2;
  local_40 = puVar1;
  local_38 = puVar1;
  FUN_1e5dcc0f400(puVar9 + 2,param_3 + 2);
  FUN_1e5dcc0f400(puVar9 + 10,param_3 + 10);
  *(undefined1 *)(puVar9 + 0x12) = *(undefined1 *)(param_3 + 0x12);
  lVar5 = param_1[1];
  lVar6 = *param_1;
  puVar8 = puVar3;
  local_40 = puVar9;
  if (param_2 != lVar5) {
    FUN_1e5dcdf3a30(*param_1,param_2,puVar3);
    lVar5 = param_1[1];
    lVar6 = param_2;
    puVar8 = puVar1;
    local_40 = puVar3;
  }
  FUN_1e5dcdf3a30(lVar6,lVar5,puVar8);
  local_50 = (undefined4 *)0x0;
  FUN_1e5dcdf4140(param_1,puVar3,uVar7,uVar2);
  FUN_1e5dcdf3fe0(&local_58);
  return puVar9;
}

