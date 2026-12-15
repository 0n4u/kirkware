/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce14830
 * RVA: 0x214830
 * Ghidra symbol: FUN_1e5dce14830
 * Signature: undefined FUN_1e5dce14830(void)
 */

void FUN_1e5dce14830(longlong param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  undefined1 auVar10 [16];
  
  if (*(short *)((longlong)param_2 + 0xe1e) != 0) {
    sVar1 = (short)param_2[0x388];
    auVar10 = *(undefined1 (*) [16])
               (param_2 + (longlong)*(short *)((longlong)param_2 + 0xe1e) * 4 + 4);
    uVar9 = auVar10._0_8_;
    iVar6 = auVar10._8_4_;
    param_2[(longlong)sVar1 * 4 + 7] = -1;
    param_2[(longlong)sVar1 * 4 + 5] = iVar6;
    param_2[(longlong)sVar1 * 4 + 6] = auVar10._4_4_;
    iVar8 = auVar10._0_4_;
    param_2[(longlong)sVar1 * 4 + 4] = iVar8;
    if (iVar6 != 0) {
      if (param_2[0x389] + iVar6 < 999) {
        iVar4 = param_2[0x38a];
        if (iVar4 < param_2[0x389] + iVar6) {
          do {
            if ((short)param_2[0x388] == 99) {
              return;
            }
            if ((short)param_2[0x388] < 99) {
              if (-1 < param_2[0x193]) {
                iVar2 = param_2[0x191];
                iVar4 = iVar4 + iVar2;
                param_2[0x38a] = iVar4;
                FUN_1e5dd16b4d0((longlong)param_2 + ((longlong)iVar4 + 0x328) * 2,
                                (longlong)param_2 +
                                (((longlong)iVar4 - (longlong)iVar2) + 0x328) * 2,
                                (longlong)(999 - iVar4) * 2);
                lVar5 = (longlong)(short)param_2[0x388];
                if (lVar5 < 0x62) {
                  piVar3 = param_2 + lVar5 * 4 + 0xb;
                  lVar5 = 0x62 - lVar5;
                  do {
                    if (-1 < *piVar3) {
                      *piVar3 = *piVar3 + iVar2;
                    }
                    piVar3 = piVar3 + 4;
                    lVar5 = lVar5 + -1;
                  } while (lVar5 != 0);
                }
              }
              FUN_1e5dd16b4d0(param_2 + (longlong)(short)param_2[0x388] * 4 + 0xc);
              *(short *)(param_2 + 0x388) = (short)param_2[0x388] + 1;
            }
            iVar4 = param_2[0x38a];
          } while (iVar4 < param_2[0x389] + iVar6);
        }
        iVar2 = param_2[0x388];
        iVar7 = 0;
        param_2[(longlong)(short)iVar2 * 4 + 7] = iVar4 - iVar6;
        param_2[0x38a] = param_2[0x38a] - iVar6;
        if (0 < iVar6) {
          lVar5 = (longlong)iVar8 * 2;
          do {
            iVar4 = param_2[(longlong)(short)iVar2 * 4 + 7] + iVar7;
            iVar7 = iVar7 + 1;
            *(undefined2 *)((longlong)param_2 + (longlong)iVar4 * 2 + 0x650) =
                 *(undefined2 *)(lVar5 + *(longlong *)(param_1 + 0x20));
            lVar5 = lVar5 + 2;
          } while (iVar7 < iVar6);
        }
      }
      else {
        param_2[(longlong)sVar1 * 4 + 5] = 0;
      }
      FUN_1e5dce13130(param_1,uVar9 & 0xffffffff,iVar6);
    }
    iVar6 = auVar10._4_4_;
    if (iVar6 != 0) {
      FUN_1e5dce13200(param_1,uVar9 & 0xffffffff,
                      (longlong)param_2 + ((longlong)auVar10._12_4_ + 0x328) * 2,iVar6);
      param_2[0x389] = param_2[0x389] - iVar6;
    }
    *param_2 = iVar8 + iVar6;
    *(short *)((longlong)param_2 + 0xe1e) = *(short *)((longlong)param_2 + 0xe1e) + -1;
    *(short *)(param_2 + 0x388) = (short)param_2[0x388] + -1;
  }
  return;
}

