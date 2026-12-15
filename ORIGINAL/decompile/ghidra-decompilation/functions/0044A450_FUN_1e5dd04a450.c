/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04a450
 * RVA: 0x44A450
 * Ghidra symbol: FUN_1e5dd04a450
 * Signature: undefined FUN_1e5dd04a450(void)
 */

void FUN_1e5dd04a450(undefined8 param_1,uint *param_2,longlong param_3,longlong param_4,
                    longlong param_5,int param_6)

{
  byte bVar1;
  uint uVar2;
  undefined1 uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulonglong uVar11;
  bool bVar12;
  
  uVar2 = *param_2;
  uVar11 = (ulonglong)uVar2;
  if ((char)param_2[4] == '\x03') {
    bVar1 = *(byte *)((longlong)param_2 + 0x11);
    if (bVar1 < 8) {
      if (bVar1 == 1) {
        iVar6 = 7 - (uVar2 - 1 & 7);
        pbVar9 = (byte *)(param_3 + -1 + uVar11);
        uVar8 = uVar11;
        pbVar10 = (byte *)((ulonglong)(uVar2 - 1 >> 3) + param_3);
        if (uVar2 != 0) {
          do {
            iVar5 = iVar6 + 1;
            *pbVar9 = *pbVar10 >> ((byte)iVar6 & 0x1f) & 1;
            pbVar4 = pbVar10 + -1;
            if (iVar6 != 7) {
              pbVar4 = pbVar10;
            }
            bVar12 = iVar6 != 7;
            iVar6 = 0;
            if (bVar12) {
              iVar6 = iVar5;
            }
            uVar8 = uVar8 - 1;
            pbVar9 = pbVar9 + -1;
            pbVar10 = pbVar4;
          } while (uVar8 != 0);
        }
      }
      else if (bVar1 == 2) {
        pbVar9 = (byte *)((ulonglong)(uVar2 - 1 >> 2) + param_3);
        iVar6 = (uVar2 - 1 & 3) * -2 + 6;
        pbVar10 = (byte *)(param_3 + -1 + uVar11);
        uVar8 = uVar11;
        if (uVar2 != 0) {
          do {
            iVar5 = iVar6 + 2;
            *pbVar10 = *pbVar9 >> ((byte)iVar6 & 0x1f) & 3;
            pbVar4 = pbVar9 + -1;
            if (iVar6 != 6) {
              pbVar4 = pbVar9;
            }
            bVar12 = iVar6 != 6;
            iVar6 = 0;
            if (bVar12) {
              iVar6 = iVar5;
            }
            uVar8 = uVar8 - 1;
            pbVar9 = pbVar4;
            pbVar10 = pbVar10 + -1;
          } while (uVar8 != 0);
        }
      }
      else if (bVar1 == 4) {
        pbVar9 = (byte *)((ulonglong)(uVar2 - 1 >> 1) + param_3);
        pbVar10 = (byte *)(param_3 + -1 + uVar11);
        uVar8 = (ulonglong)uVar2;
        iVar6 = (uVar2 & 1) * 4;
        if (uVar2 != 0) {
          do {
            iVar5 = iVar6 + 4;
            *pbVar10 = *pbVar9 >> ((byte)iVar6 & 0x1f) & 0xf;
            pbVar4 = pbVar9 + -1;
            if (iVar6 != 4) {
              pbVar4 = pbVar9;
            }
            bVar12 = iVar6 != 4;
            iVar6 = 0;
            if (bVar12) {
              iVar6 = iVar5;
            }
            uVar8 = uVar8 - 1;
            pbVar9 = pbVar4;
            pbVar10 = pbVar10 + -1;
          } while (uVar8 != 0);
        }
      }
      *(undefined1 *)((longlong)param_2 + 0x11) = 8;
      *(undefined1 *)((longlong)param_2 + 0x13) = 8;
      *(ulonglong *)(param_2 + 2) = uVar11;
    }
    else if (bVar1 != 8) {
      return;
    }
    pbVar9 = (byte *)(param_3 + -1 + uVar11);
    if (param_6 < 1) {
      puVar7 = (undefined1 *)(param_3 + -1 + (ulonglong)(uVar2 * 3));
      if (uVar2 != 0) {
        do {
          *puVar7 = *(undefined1 *)((ulonglong)*pbVar9 * 3 + 2 + param_4);
          puVar7[-1] = *(undefined1 *)((ulonglong)*pbVar9 * 3 + 1 + param_4);
          puVar7[-2] = *(undefined1 *)(param_4 + (ulonglong)*pbVar9 * 3);
          uVar11 = uVar11 - 1;
          puVar7 = puVar7 + -3;
          pbVar9 = pbVar9 + -1;
        } while (uVar11 != 0);
      }
      *(undefined1 *)((longlong)param_2 + 0x11) = 8;
      *(undefined2 *)((longlong)param_2 + 0x12) = 0x1803;
      *(ulonglong *)(param_2 + 2) = (ulonglong)(uVar2 * 3);
      *(undefined1 *)(param_2 + 4) = 2;
    }
    else {
      puVar7 = (undefined1 *)(param_3 + -1 + uVar11 * 4);
      if (uVar2 != 0) {
        do {
          if ((int)(uint)*pbVar9 < param_6) {
            uVar3 = *(undefined1 *)((ulonglong)*pbVar9 + param_5);
          }
          else {
            uVar3 = 0xff;
          }
          *puVar7 = uVar3;
          puVar7[-1] = *(undefined1 *)((ulonglong)*pbVar9 * 3 + 2 + param_4);
          puVar7[-2] = *(undefined1 *)((ulonglong)*pbVar9 * 3 + 1 + param_4);
          bVar1 = *pbVar9;
          pbVar9 = pbVar9 + -1;
          puVar7[-3] = *(undefined1 *)(param_4 + (ulonglong)bVar1 * 3);
          puVar7 = puVar7 + -4;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      param_2[4] = 0x20040806;
      *(ulonglong *)(param_2 + 2) = (ulonglong)(uVar2 * 4);
    }
  }
  return;
}

