/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd093700
 * RVA: 0x493700
 * Ghidra symbol: FUN_1e5dd093700
 * Signature: undefined FUN_1e5dd093700(void)
 */

longlong FUN_1e5dd093700(undefined8 param_1,int param_2,char param_3,longlong param_4,
                        ulonglong param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  ulonglong uVar5;
  byte *pbVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  
  lVar10 = 0;
  lVar11 = lVar10;
  if (0xf < param_5) {
    do {
      lVar11 = lVar10 + 0x10;
      uVar7 = 5;
      uVar8 = 0;
      uVar1 = *(uint *)(&DAT_1e5dd1cbd40 + (ulonglong)(*(byte *)(param_4 + lVar10) & 0x1f) * 4);
      do {
        if ((uVar1 >> ((byte)uVar8 & 0x1f) & 1) != 0) {
          bVar4 = (byte)uVar7 & 7;
          pbVar6 = (byte *)((uVar7 >> 3) + lVar10 + param_4);
          uVar5 = ((((ulonglong)*(ushort *)(pbVar6 + 4) * 0x100 + (ulonglong)pbVar6[3]) * 0x100 +
                   (ulonglong)pbVar6[2]) * 0x100 + (ulonglong)pbVar6[1]) * 0x100 +
                  (ulonglong)*pbVar6;
          uVar9 = uVar5 >> bVar4;
          if ((((byte)(uVar9 >> 0x25) & 0xf) == 5) && ((uVar9 & 0xe00) == 0)) {
            iVar2 = ((uint)(uVar9 >> 0x10) & 0x100000 | (uint)(uVar9 >> 0xd) & 0xfffff) * 0x10;
            if (param_3 == '\0') {
              uVar3 = (iVar2 - (int)lVar10) - param_2;
            }
            else {
              uVar3 = iVar2 + (int)lVar10 + param_2;
            }
            uVar9 = (((ulonglong)(uVar3 >> 4 & 0x100000) << 3 | (ulonglong)(uVar3 >> 4 & 0xfffff))
                     << 0xd | uVar9 & 0xffffffee00001fff) << bVar4;
            uVar5 = uVar9 | (1 << bVar4) - 1 & uVar5;
            *pbVar6 = (byte)uVar5;
            pbVar6[1] = (byte)(uVar5 >> 8);
            pbVar6[2] = (byte)(uVar5 >> 0x10);
            pbVar6[3] = (byte)(uVar5 >> 0x18);
            pbVar6[4] = (byte)(uVar9 >> 0x20);
            pbVar6[5] = (byte)(uVar9 >> 0x28);
          }
        }
        uVar8 = uVar8 + 1;
        uVar7 = (ulonglong)((int)uVar7 + 0x29);
      } while (uVar8 < 3);
      uVar7 = lVar10 + 0x20;
      lVar10 = lVar11;
    } while (uVar7 <= param_5);
  }
  return lVar11;
}

