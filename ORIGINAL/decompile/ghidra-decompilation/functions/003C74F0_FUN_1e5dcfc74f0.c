/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc74f0
 * RVA: 0x3C74F0
 * Ghidra symbol: FUN_1e5dcfc74f0
 * Signature: undefined FUN_1e5dcfc74f0(void)
 */

code * FUN_1e5dcfc74f0(longlong param_1,short param_2,undefined8 *param_3)

{
  short sVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined8 uVar6;
  ushort uVar7;
  short *psVar8;
  uint uVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint local_res8 [2];
  
  uVar6 = *(undefined8 *)(param_1 + 0x98);
  psVar8 = *(short **)(param_1 + 0x1e8);
  uVar9 = 0xffffffff;
  local_res8[0] = 0;
  bVar14 = false;
  uVar11 = 0xffffffff;
  uVar13 = 0xffffffff;
  uVar7 = 0;
  uVar12 = uVar11;
  uVar3 = 0xffffffff;
  if (*(ushort *)(param_1 + 0x1d0) != 0) {
    do {
      uVar9 = uVar3;
      if ((psVar8[3] == param_2) && (psVar8[4] != 0)) {
        sVar1 = *psVar8;
        if (sVar1 == 0) {
LAB_1e5dcfc75d0:
          uVar13 = (uint)uVar7;
        }
        else if (sVar1 == 1) {
          if (psVar8[2] == 0) {
            uVar11 = (uint)uVar7;
          }
          else if (psVar8[1] == 0) {
            uVar9 = (uint)uVar7;
          }
        }
        else {
          if (sVar1 == 2) goto LAB_1e5dcfc75d0;
          if (((sVar1 == 3) && ((uVar12 == 0xffffffff || ((psVar8[2] & 0x3ffU) == 9)))) &&
             ((sVar1 = psVar8[1], sVar1 == 0 || ((sVar1 == 1 || (sVar1 == 10)))))) {
            uVar12 = (uint)uVar7;
            bVar14 = (psVar8[2] & 0x3ffU) == 9;
          }
        }
      }
      uVar7 = uVar7 + 1;
      psVar8 = psVar8 + 0xc;
      uVar3 = uVar9;
    } while (uVar7 < *(ushort *)(param_1 + 0x1d0));
  }
  pcVar5 = (code *)0x0;
  if ((int)uVar11 < 0) {
    uVar11 = uVar9;
  }
  pcVar10 = pcVar5;
  if ((int)uVar12 < 0) {
    if (-1 < (int)uVar11) goto LAB_1e5dcfc762d;
    if (-1 < (int)uVar13) {
      psVar8 = (short *)(*(longlong *)(param_1 + 0x1e8) + (longlong)(int)uVar13 * 0x18);
      goto LAB_1e5dcfc765f;
    }
  }
  else if (((int)uVar11 < 0) || (bVar14)) {
    psVar8 = (short *)(*(longlong *)(param_1 + 0x1e8) + (longlong)(int)uVar12 * 0x18);
    sVar1 = *(short *)(*(longlong *)(param_1 + 0x1e8) + 2 + (longlong)(int)uVar12 * 0x18);
    if ((sVar1 == 0) || ((sVar1 == 1 || (sVar1 == 10)))) {
LAB_1e5dcfc765f:
      pcVar10 = FUN_1e5dcfd2170;
    }
  }
  else {
LAB_1e5dcfc762d:
    psVar8 = (short *)(*(longlong *)(param_1 + 0x1e8) + (longlong)(int)uVar11 * 0x18);
    pcVar10 = FUN_1e5dcfd20c0;
  }
  if ((psVar8 == (short *)0x0) || (pcVar10 == (code *)0x0)) {
LAB_1e5dcfc7710:
    *param_3 = 0;
  }
  else {
    if (*(longlong *)(psVar8 + 8) == 0) {
      uVar2 = *(undefined8 *)(param_1 + 0x200);
      uVar4 = FUN_1e5dcf7cd80(uVar6,1,0,psVar8[4],0,local_res8);
      *(undefined8 *)(psVar8 + 8) = uVar4;
      if (((local_res8[0] != 0) ||
          (local_res8[0] = FUN_1e5dcf7aad0(uVar2,*(undefined4 *)(psVar8 + 6)), local_res8[0] != 0))
         || (local_res8[0] = FUN_1e5dcf7a320(uVar2,*(undefined8 *)(psVar8 + 8),psVar8[4]),
            local_res8[0] != 0)) {
        FUN_1e5dcf7cd10(uVar6,*(undefined8 *)(psVar8 + 8));
        psVar8[8] = 0;
        psVar8[9] = 0;
        psVar8[10] = 0;
        psVar8[0xb] = 0;
        psVar8[4] = 0;
        pcVar5 = (code *)(ulonglong)local_res8[0];
        goto LAB_1e5dcfc7710;
      }
    }
    uVar6 = (*pcVar10)(psVar8,uVar6);
    *param_3 = uVar6;
    pcVar5 = (code *)(ulonglong)local_res8[0];
  }
  return pcVar5;
}

