/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf851a0
 * RVA: 0x3851A0
 * Ghidra symbol: FUN_1e5dcf851a0
 * Signature: undefined FUN_1e5dcf851a0(void)
 */

void FUN_1e5dcf851a0(longlong param_1,int param_2,longlong param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  longlong lVar13;
  int iVar14;
  
  pbVar8 = (byte *)0x0;
  lVar13 = (longlong)param_4 * 0x898 + param_1;
  pbVar6 = *(byte **)(lVar13 + 0x40);
  if (pbVar6 != (byte *)0x0) {
    pbVar8 = pbVar6 + (ulonglong)*(uint *)(lVar13 + 0x38) * 0x48;
  }
  if (param_2 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(param_3 + (ulonglong)(param_2 - 1) * 0xc);
  }
  iVar4 = *(int *)(*(longlong *)(param_1 + 0x1170) + 0x38);
  iVar14 = iVar4 * 8;
  iVar14 = (int)((iVar14 >> 0x1f & 0x7ffU) + iVar14) >> 0xb;
  if (iVar14 == 0) {
    iVar14 = 1;
  }
  iVar4 = iVar4 * 6000;
  iVar4 = (iVar4 >> 0x1f & 0x7ffU) + iVar4;
  if (pbVar6 < pbVar8) {
    pbVar11 = pbVar6 + 1;
    do {
      uVar12 = (uint)(char)*pbVar11;
      if (uVar12 == *(uint *)(lVar13 + 0x58)) {
        pbVar10 = pbVar6 + 2;
        do {
          uVar9 = uVar12 & 0xff;
          if ((int)(char)pbVar10[-1] + (int)(char)uVar12 == 0) {
            if ((int)*(short *)(pbVar11 + 1) < (int)*(short *)pbVar10) {
              iVar2 = (int)*(short *)(pbVar10 + 6);
              if ((int)*(short *)(pbVar11 + 7) <= (int)*(short *)(pbVar10 + 6)) {
                iVar2 = (int)*(short *)(pbVar11 + 7);
              }
              iVar3 = (int)*(short *)(pbVar10 + 4);
              if ((int)*(short *)(pbVar10 + 4) <= (int)*(short *)(pbVar11 + 5)) {
                iVar3 = (int)*(short *)(pbVar11 + 5);
              }
              uVar9 = uVar12 & 0xff;
              if (iVar14 <= iVar2 - iVar3) {
                iVar5 = (int)*(short *)pbVar10 - (int)*(short *)(pbVar11 + 1);
                if (iVar7 != 0) {
                  iVar5 = (iVar5 * 0x400) / iVar7 + -0x400;
                  if (iVar5 < 0x2711) {
                    if (iVar5 < 1) {
                      iVar5 = 0;
                    }
                    else {
                      iVar5 = (iVar5 * iVar5) / 3000;
                    }
                  }
                  else {
                    iVar5 = 32000;
                  }
                  uVar9 = (uint)*pbVar11;
                }
                iVar5 = (int)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 0xb) / (longlong)(iVar2 - iVar3)) +
                        iVar5;
                if (iVar5 < *(int *)(pbVar11 + 0x2f)) {
                  uVar9 = (uint)*pbVar11;
                  *(byte **)(pbVar11 + 0x1f) = pbVar10 + -2;
                  *(int *)(pbVar11 + 0x2f) = iVar5;
                }
                if (iVar5 < *(int *)(pbVar10 + 0x2e)) {
                  *(int *)(pbVar10 + 0x2e) = iVar5;
                  *(byte **)(pbVar10 + 0x1e) = pbVar11 + -1;
                  uVar9 = (uint)*pbVar11;
                }
              }
            }
          }
          uVar12 = uVar9;
          pbVar1 = pbVar10 + 0x46;
          pbVar10 = pbVar10 + 0x48;
        } while (pbVar1 < pbVar8);
      }
      pbVar10 = pbVar11 + 0x47;
      pbVar11 = pbVar11 + 0x48;
    } while (pbVar10 < pbVar8);
    pbVar6 = pbVar6 + 0x20;
    do {
      lVar13 = *(longlong *)pbVar6;
      if ((lVar13 != 0) && (*(byte **)(lVar13 + 0x20) != pbVar6 + -0x20)) {
        pbVar6[0] = 0;
        pbVar6[1] = 0;
        pbVar6[2] = 0;
        pbVar6[3] = 0;
        pbVar6[4] = 0;
        pbVar6[5] = 0;
        pbVar6[6] = 0;
        pbVar6[7] = 0;
        *(undefined8 *)(pbVar6 + 8) = *(undefined8 *)(lVar13 + 0x20);
      }
      pbVar11 = pbVar6 + 0x28;
      pbVar6 = pbVar6 + 0x48;
    } while (pbVar11 < pbVar8);
  }
  return;
}

