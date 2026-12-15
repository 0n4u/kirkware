/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd095400
 * RVA: 0x495400
 * Ghidra symbol: FUN_1e5dd095400
 * Signature: undefined FUN_1e5dd095400(void)
 */

void FUN_1e5dd095400(ushort *param_1,uint param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  ushort *puVar14;
  uint *puVar15;
  ulonglong local_res8;
  
  param_1[0] = 0x400;
  param_1[1] = 0x400;
  local_res8 = (ulonglong)param_2;
  if (param_2 != 0) {
    puVar7 = param_1 + 4;
    uVar8 = local_res8;
    do {
      puVar7[-2] = 0x400;
      puVar7[-1] = 0x400;
      puVar7[0] = 0x400;
      puVar7[1] = 0x400;
      puVar7[2] = 0x400;
      puVar7[3] = 0x400;
      puVar7[4] = 0x400;
      puVar7[5] = 0x400;
      puVar7[0x7e] = 0x400;
      puVar7[0x7f] = 0x400;
      puVar7[0x80] = 0x400;
      puVar7[0x81] = 0x400;
      puVar7[0x82] = 0x400;
      puVar7[0x83] = 0x400;
      puVar7[0x84] = 0x400;
      puVar7[0x85] = 0x400;
      puVar7 = puVar7 + 8;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  puVar7 = param_1 + 0x102;
  for (lVar9 = 0x100; lVar9 != 0; lVar9 = lVar9 + -1) {
    *puVar7 = 0x400;
    puVar7 = puVar7 + 1;
  }
  if ((param_3 == '\0') && (param_2 != 0)) {
    lVar9 = 0;
    puVar15 = (uint *)(param_1 + 0x2404);
    puVar7 = param_1 + 0x202;
    do {
      uVar5 = *(uint *)(param_1 + 0x2402);
      *puVar15 = uVar5;
      bVar1 = (&DAT_1e5dd1cfdc0)[((ulonglong)*param_1 ^ 0x7f0) >> 4];
      bVar2 = (&DAT_1e5dd1cfdc0)[*param_1 >> 4];
      bVar3 = (&DAT_1e5dd1cfdc0)[param_1[1] >> 4];
      uVar8 = 0;
      bVar4 = (&DAT_1e5dd1cfdc0)[((ulonglong)param_1[1] ^ 0x7f0) >> 4];
      puVar14 = puVar7;
      if (uVar5 != 0) {
        do {
          uVar6 = (uint)uVar8;
          if (7 < uVar6) {
            if (uVar6 < uVar5) {
              puVar14 = puVar7 + uVar8 * 2;
              goto LAB_1e5dd095601;
            }
            break;
          }
          iVar13 = 0;
          uVar10 = uVar6 + 8;
          do {
            uVar12 = uVar10 >> 1;
            iVar13 = iVar13 + (uint)(byte)(&DAT_1e5dd1cfdc0)
                                          [(ulonglong)(param_1[(ulonglong)uVar12 + lVar9 + 2] >> 4)
                                           ^ (ulonglong)(-(uVar10 & 1) >> 4 & 0x7f)];
            uVar10 = uVar12;
          } while (uVar12 != 1);
          uVar8 = (ulonglong)(uVar6 + 1);
          *(uint *)puVar14 = (uint)bVar2 + iVar13;
          puVar14 = puVar14 + 2;
        } while (uVar6 + 1 < uVar5);
      }
LAB_1e5dd0955af:
      puVar15 = puVar15 + 1;
      puVar7 = puVar7 + 0x220;
      lVar9 = lVar9 + 8;
      local_res8 = local_res8 - 1;
    } while (local_res8 != 0);
  }
  return;
LAB_1e5dd095601:
  uVar6 = (uint)uVar8;
  if (uVar6 < 0x10) goto code_r0x01e5dd095606;
  puVar14 = puVar7 + uVar8 * 2;
  do {
    iVar13 = 0;
    uVar11 = (ulonglong)((int)uVar8 + 0xf0);
    do {
      uVar6 = (uint)uVar11;
      uVar10 = uVar6 >> 1;
      uVar11 = (ulonglong)uVar10;
      iVar13 = iVar13 + (uint)(byte)(&DAT_1e5dd1cfdc0)
                                    [(ulonglong)(param_1[uVar11 + 0x102] >> 4) ^
                                     (ulonglong)(-(uVar6 & 1) >> 4 & 0x7f)];
    } while (uVar10 != 1);
    uVar6 = (int)uVar8 + 1;
    uVar8 = (ulonglong)uVar6;
    *(uint *)puVar14 = iVar13 + (uint)bVar4 + (uint)bVar1;
    puVar14 = puVar14 + 2;
  } while (uVar6 < uVar5);
  goto LAB_1e5dd0955af;
code_r0x01e5dd095606:
  iVar13 = 0;
  uVar10 = uVar6;
  do {
    uVar12 = uVar10 >> 1;
    iVar13 = iVar13 + (uint)(byte)(&DAT_1e5dd1cfdc0)
                                  [(ulonglong)(param_1[(ulonglong)uVar12 + lVar9 + 0x82] >> 4) ^
                                   (ulonglong)(-(uVar10 & 1) >> 4 & 0x7f)];
    uVar10 = uVar12;
  } while (uVar12 != 1);
  uVar8 = (ulonglong)(uVar6 + 1);
  *(uint *)puVar14 = iVar13 + (uint)bVar3 + (uint)bVar1;
  puVar14 = puVar14 + 2;
  if (uVar5 <= uVar6 + 1) goto LAB_1e5dd0955af;
  goto LAB_1e5dd095601;
}

