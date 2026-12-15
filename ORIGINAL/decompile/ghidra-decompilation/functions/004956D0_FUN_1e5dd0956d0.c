/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0956d0
 * RVA: 0x4956D0
 * Ghidra symbol: FUN_1e5dd0956d0
 * Signature: undefined FUN_1e5dd0956d0(void)
 */

void FUN_1e5dd0956d0(ushort *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  ushort *puVar8;
  ushort *puVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  
  uVar5 = *(uint *)(param_1 + 0x2402);
  uVar7 = (ulonglong)param_2;
  *(uint *)(param_1 + uVar7 * 2 + 0x2404) = uVar5;
  bVar1 = (&DAT_1e5dd1cfdc0)[*param_1 >> 4];
  bVar2 = (&DAT_1e5dd1cfdc0)[((ulonglong)*param_1 ^ 0x7f0) >> 4];
  bVar3 = (&DAT_1e5dd1cfdc0)[param_1[1] >> 4];
  bVar4 = (&DAT_1e5dd1cfdc0)[((ulonglong)param_1[1] ^ 0x7f0) >> 4];
  uVar11 = 0;
  puVar8 = param_1 + uVar7 * 0x220 + 0x202;
  puVar9 = puVar8;
  if (uVar5 == 0) {
    return;
  }
  do {
    uVar12 = (uint)uVar11;
    if (7 < uVar12) {
      if (uVar5 <= uVar12) {
        return;
      }
      puVar9 = puVar8 + uVar11 * 2;
      do {
        uVar12 = (uint)uVar11;
        if (0xf < uVar12) {
          puVar8 = puVar8 + uVar11 * 2;
          do {
            iVar13 = 0;
            uVar7 = (ulonglong)((int)uVar11 + 0xf0);
            do {
              uVar12 = (uint)uVar7;
              uVar6 = uVar12 >> 1;
              uVar7 = (ulonglong)uVar6;
              iVar13 = iVar13 + (uint)(byte)(&DAT_1e5dd1cfdc0)
                                            [(ulonglong)(param_1[uVar7 + 0x102] >> 4) ^
                                             (ulonglong)(-(uVar12 & 1) >> 4 & 0x7f)];
            } while (uVar6 != 1);
            uVar12 = (int)uVar11 + 1;
            uVar11 = (ulonglong)uVar12;
            *(uint *)puVar8 = iVar13 + (uint)bVar4 + (uint)bVar2;
            puVar8 = puVar8 + 2;
          } while (uVar12 < uVar5);
          return;
        }
        iVar13 = 0;
        do {
          uVar6 = (uint)uVar11;
          uVar10 = uVar6 >> 1;
          uVar11 = (ulonglong)uVar10;
          iVar13 = iVar13 + (uint)(byte)(&DAT_1e5dd1cfdc0)
                                        [(ulonglong)(param_1[uVar11 + uVar7 * 8 + 0x82] >> 4) ^
                                         (ulonglong)(-(uVar6 & 1) >> 4 & 0x7f)];
        } while (uVar10 != 1);
        uVar12 = uVar12 + 1;
        uVar11 = (ulonglong)uVar12;
        *(uint *)puVar9 = iVar13 + (uint)bVar3 + (uint)bVar2;
        puVar9 = puVar9 + 2;
      } while (uVar12 < uVar5);
      return;
    }
    iVar13 = 0;
    uVar6 = uVar12 + 8;
    do {
      uVar10 = uVar6 >> 1;
      iVar13 = iVar13 + (uint)(byte)(&DAT_1e5dd1cfdc0)
                                    [(ulonglong)(param_1[(ulonglong)uVar10 + uVar7 * 8 + 2] >> 4) ^
                                     (ulonglong)(-(uVar6 & 1) >> 4 & 0x7f)];
      uVar6 = uVar10;
    } while (uVar10 != 1);
    uVar11 = (ulonglong)(uVar12 + 1);
    *(uint *)puVar9 = (uint)bVar1 + iVar13;
    puVar9 = puVar9 + 2;
  } while (uVar12 + 1 < uVar5);
  return;
}

