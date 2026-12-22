/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f8240
 * RVA: 0x4F8240
 * Ghidra symbol: FUN_1e5dd0f8240
 * Signature: undefined FUN_1e5dd0f8240(void)
 */

int FUN_1e5dd0f8240(longlong param_1,int param_2,longlong param_3,longlong param_4)

{
  byte *pbVar1;
  short sVar2;
  ushort uVar3;
  short *psVar4;
  byte bVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  byte bVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  longlong lVar19;
  uint uVar20;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  int local_64;
  longlong local_60;
  ulonglong local_58;
  
  psVar4 = (short *)(param_3 + -2);
  iVar8 = -1;
  sVar2 = *psVar4;
  while (sVar2 == -1) {
    iVar8 = iVar8 + -1;
    psVar4 = psVar4 + -1;
    sVar2 = *psVar4;
  }
  iVar8 = iVar8 + 0x10;
  bVar5 = (byte)param_2;
  local_74 = 1 << (bVar5 & 0x1f);
  iVar13 = 2;
  iVar12 = param_2;
  if (iVar8 < param_2) {
    iVar12 = iVar8;
  }
  local_64 = 2;
  iVar18 = 1;
  local_70 = 1 << ((byte)iVar8 & 0x1f);
  if (param_2 <= iVar8) {
    local_70 = local_74;
  }
  local_58 = 0x80;
  uVar14 = 0x80;
  lVar19 = 0;
  do {
    uVar20 = iVar18 - 0x10;
    uVar3 = *(ushort *)(param_4 + (longlong)iVar18 * 2);
    uVar17 = (uint)uVar3;
    if (uVar3 != 0) {
      do {
        local_78 = CONCAT31(local_78._1_3_,(char)iVar18);
        uVar3 = *(ushort *)(param_3 + (longlong)(int)uVar20 * 2);
        uVar20 = (uint)uVar3;
        local_78 = CONCAT22(uVar3,(undefined2)local_78);
        puVar9 = (undefined4 *)
                 (param_1 + ((ulonglong)(byte)(&DAT_1e5dd2f9b90)[lVar19] + (longlong)local_70) * 4);
        lVar6 = (longlong)local_70;
        do {
          puVar9 = puVar9 + -(longlong)iVar13;
          lVar6 = lVar6 - iVar13;
          *puVar9 = local_78;
        } while (0 < lVar6);
        lVar19 = lVar19 + uVar14;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    iVar13 = iVar13 * 2;
    uVar14 = uVar14 >> 1;
    iVar18 = iVar18 + 1;
    iVar16 = local_70;
  } while (iVar18 <= iVar12);
  for (; local_74 != iVar16; iVar16 = iVar16 * 2) {
    FUN_1e5dd16b4d0((longlong)iVar16 * 4 + param_1,param_1);
  }
  lVar6 = 0x100;
  iVar13 = param_2 + 1;
  if (iVar13 <= iVar8) {
    lVar11 = (longlong)iVar13;
    iVar12 = iVar13 - param_2;
    psVar4 = (short *)(param_4 + lVar11 * 2);
    local_60 = param_1;
    do {
      uVar20 = param_2 + -0x10 + iVar12;
      if (*psVar4 != 0) {
        do {
          if (lVar6 == 0x100) {
            local_60 = local_60 + (longlong)iVar16 * 4;
            lVar6 = lVar11;
            iVar16 = iVar13;
            for (iVar18 = 1 << ((byte)iVar12 & 0x1f);
                (lVar6 < 0xf &&
                (iVar18 = iVar18 - (uint)*(ushort *)(param_4 + lVar6 * 2), 0 < iVar18));
                iVar18 = iVar18 * 2) {
              iVar16 = iVar16 + 1;
              lVar6 = lVar6 + 1;
            }
            bVar15 = (char)iVar16 - bVar5;
            local_78 = CONCAT31(local_78._1_3_,bVar5 + bVar15);
            iVar16 = 1 << (bVar15 & 0x1f);
            local_74 = local_74 + iVar16;
            pbVar1 = &DAT_1e5dd2f9b90 + lVar19;
            lVar19 = lVar19 + (0x80UL >> (bVar5 - 1 & 0x3f));
            local_78 = CONCAT22((short)(local_60 - param_1 >> 2) - (ushort)*pbVar1,
                                (undefined2)local_78);
            lVar6 = 0;
            *(undefined4 *)(param_1 + (ulonglong)*pbVar1 * 4) = local_78;
          }
          local_70 = CONCAT31(local_70._1_3_,(char)iVar13 - bVar5);
          uVar3 = *(ushort *)(param_3 + (longlong)(int)uVar20 * 2);
          uVar20 = (uint)uVar3;
          lVar7 = (longlong)iVar16;
          local_70 = CONCAT22(uVar3,(undefined2)local_70);
          piVar10 = (int *)(local_60 + ((ulonglong)(byte)(&DAT_1e5dd2f9b90)[lVar6] + lVar7) * 4);
          do {
            piVar10 = piVar10 + -(longlong)local_64;
            lVar7 = lVar7 - local_64;
            *piVar10 = local_70;
          } while (0 < lVar7);
          lVar6 = lVar6 + local_58;
          *psVar4 = *psVar4 + -1;
        } while (*psVar4 != 0);
      }
      local_64 = local_64 * 2;
      local_58 = local_58 >> 1;
      iVar13 = iVar13 + 1;
      lVar11 = lVar11 + 1;
      psVar4 = psVar4 + 1;
      iVar12 = iVar12 + 1;
    } while (iVar13 <= iVar8);
  }
  return local_74;
}

