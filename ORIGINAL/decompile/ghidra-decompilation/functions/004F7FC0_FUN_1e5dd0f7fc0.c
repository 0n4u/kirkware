/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f7fc0
 * RVA: 0x4F7FC0
 * Ghidra symbol: FUN_1e5dd0f7fc0
 * Signature: undefined FUN_1e5dd0f7fc0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd0f7fc0(uint *param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  uint *puVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  ushort *puVar10;
  undefined4 local_b8;
  int local_b0 [4];
  int local_a0;
  int local_9c;
  int local_98 [20];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)&local_b8;
  local_b0[0] = 0x11;
  puVar10 = (ushort *)(param_3 + 2);
  local_b0[2] = (uint)*(ushort *)(param_3 + 4) + (*puVar10 - 1);
  local_b0[3] = (uint)*(ushort *)(param_3 + 6) + local_b0[2];
  iVar7 = 0x12;
  local_a0 = (uint)*(ushort *)(param_3 + 8) + local_b0[3];
  local_b0[1] = *puVar10 - 1;
  local_9c = (uint)*(ushort *)(param_3 + 10) + local_a0;
  lVar9 = 0x12;
  do {
    bVar1 = *(byte *)(param_2 + -1 + lVar9);
    iVar6 = local_b0[bVar1];
    local_98[iVar6] = iVar7 + -1;
    local_b0[bVar1] = iVar6 + -1;
    bVar1 = *(byte *)(lVar9 + -2 + param_2);
    iVar6 = local_b0[bVar1];
    local_98[iVar6] = iVar7 + -2;
    local_b0[bVar1] = iVar6 + -1;
    bVar1 = *(byte *)(lVar9 + -3 + param_2);
    iVar6 = local_b0[bVar1];
    local_98[iVar6] = iVar7 + -3;
    local_b0[bVar1] = iVar6 + -1;
    bVar1 = *(byte *)(lVar9 + -4 + param_2);
    iVar6 = local_b0[bVar1];
    local_98[iVar6] = iVar7 + -4;
    local_b0[bVar1] = iVar6 + -1;
    bVar1 = *(byte *)(lVar9 + -5 + param_2);
    iVar6 = local_b0[bVar1];
    local_98[iVar6] = iVar7 + -5;
    local_b0[bVar1] = iVar6 + -1;
    iVar7 = iVar7 + -6;
    bVar1 = *(byte *)(lVar9 + -6 + param_2);
    iVar6 = local_b0[bVar1];
    local_98[iVar6] = iVar7;
    local_b0[bVar1] = iVar6 + -1;
    lVar9 = lVar9 + -6;
  } while (iVar7 != 0);
  if (local_b0[0] == 0) {
    local_b8 = CONCAT22((undefined2)local_98[0],(undefined2)local_b8);
    local_b8 = local_b8 & 0xffffff00;
    *param_1 = local_b8;
    param_1[1] = local_b8;
    param_1[2] = local_b8;
    param_1[3] = local_b8;
    param_1[4] = local_b8;
    param_1[5] = local_b8;
    param_1[6] = local_b8;
    param_1[7] = local_b8;
    param_1[8] = local_b8;
    param_1[9] = local_b8;
    param_1[10] = local_b8;
    param_1[0xb] = local_b8;
    param_1[0xc] = local_b8;
    param_1[0xd] = local_b8;
    param_1[0xe] = local_b8;
    param_1[0xf] = local_b8;
    param_1[0x10] = local_b8;
    param_1[0x11] = local_b8;
    param_1[0x12] = local_b8;
    param_1[0x13] = local_b8;
    param_1[0x14] = local_b8;
    param_1[0x15] = local_b8;
    param_1[0x16] = local_b8;
    param_1[0x17] = local_b8;
    param_1[0x18] = local_b8;
    param_1[0x19] = local_b8;
    param_1[0x1a] = local_b8;
    param_1[0x1b] = local_b8;
    param_1[0x1c] = local_b8;
    param_1[0x1d] = local_b8;
    param_1[0x1e] = local_b8;
    param_1[0x1f] = local_b8;
  }
  else {
    lVar8 = 0;
    uVar5 = 0x80;
    iVar6 = 1;
    iVar7 = 2;
    lVar9 = lVar8;
    do {
      uVar4 = (uint)*puVar10;
      if (*puVar10 != 0) {
        do {
          local_b8 = CONCAT22((short)local_98[lVar9],(undefined2)local_b8);
          lVar9 = lVar9 + 1;
          lVar3 = 0x20;
          local_b8 = CONCAT31(local_b8._1_3_,(char)iVar6);
          puVar2 = param_1 + (ulonglong)(byte)(&DAT_1e5dd2f9b90)[lVar8] + 0x20;
          do {
            puVar2 = puVar2 + -(longlong)iVar7;
            lVar3 = lVar3 - iVar7;
            *puVar2 = local_b8;
          } while (0 < lVar3);
          lVar8 = lVar8 + uVar5;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      iVar7 = iVar7 * 2;
      uVar5 = uVar5 >> 1;
      iVar6 = iVar6 + 1;
      puVar10 = puVar10 + 1;
    } while (iVar6 < 6);
  }
  return;
}

