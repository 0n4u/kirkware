/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0e3f0
 * RVA: 0x10E3F0
 * Ghidra symbol: FUN_1e5dcd0e3f0
 * Signature: undefined FUN_1e5dcd0e3f0(void)
 */

void FUN_1e5dcd0e3f0(undefined8 param_1,undefined8 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 uVar17;
  undefined8 *local_18;
  undefined8 local_10;
  
  uVar1 = *param_4;
  uVar2 = param_4[1];
  uVar3 = param_4[2];
  uVar4 = param_4[3];
  uVar5 = param_4[4];
  uVar6 = param_4[5];
  uVar7 = param_4[6];
  uVar8 = param_4[7];
  *(undefined8 *)(param_4 + 6) = 0xf;
  *(undefined1 *)param_4 = 0;
  *(undefined8 *)(param_4 + 4) = 0;
  uVar9 = *param_3;
  uVar10 = param_3[1];
  uVar11 = param_3[2];
  uVar12 = param_3[3];
  uVar13 = param_3[4];
  uVar14 = param_3[5];
  uVar15 = param_3[6];
  uVar16 = param_3[7];
  *(undefined1 *)param_3 = 0;
  *(undefined8 *)(param_3 + 4) = 0;
  *(undefined8 *)(param_3 + 6) = 0xf;
  *(undefined4 *)param_2 = uVar9;
  *(undefined4 *)((longlong)param_2 + 4) = uVar10;
  *(undefined4 *)(param_2 + 1) = uVar11;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar12;
  *(undefined4 *)(param_2 + 2) = uVar13;
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar14;
  *(undefined4 *)(param_2 + 3) = uVar15;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar16;
  *(undefined4 *)(param_2 + 4) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0x24) = uVar2;
  *(undefined4 *)(param_2 + 5) = uVar3;
  *(undefined4 *)((longlong)param_2 + 0x2c) = uVar4;
  *(undefined4 *)(param_2 + 6) = uVar5;
  *(undefined4 *)((longlong)param_2 + 0x34) = uVar6;
  *(undefined4 *)(param_2 + 7) = uVar7;
  *(undefined4 *)((longlong)param_2 + 0x3c) = uVar8;
  local_18 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    local_18 = (undefined8 *)*param_2;
  }
  local_10 = param_2[2];
  uVar17 = FUN_1e5dccd9d90(&local_18);
  *(undefined1 *)(param_2 + 8) = uVar17;
  return;
}

