/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0933e0
 * RVA: 0x4933E0
 * Ghidra symbol: FUN_1e5dd0933e0
 * Signature: undefined FUN_1e5dd0933e0(void)
 */

ulonglong FUN_1e5dd0933e0(uint *param_1,int param_2,char param_3,longlong param_4,ulonglong param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  
  uVar8 = *param_1;
  if (4 < param_5) {
    uVar7 = 0;
    uVar5 = param_2 - 5;
    if (param_2 - param_1[1] < 6) {
      uVar5 = param_1[1];
    }
    do {
      if ((byte)(*(char *)(uVar7 + param_4) + 0x18U) < 2) {
        iVar6 = (int)uVar7;
        iVar2 = iVar6 - uVar5;
        uVar5 = iVar6 + param_2;
        uVar3 = iVar2 + param_2;
        uVar4 = (ulonglong)uVar3;
        if (uVar3 < 6) {
          if (uVar3 != 0) {
            do {
              uVar8 = (uVar8 & 0x77) * 2;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
        else {
          uVar8 = 0;
        }
        cVar1 = *(char *)(uVar7 + 4 + param_4);
        if ((((cVar1 + 1U & 0xfe) == 0) && (uVar8 >> 1 < 5)) && (uVar8 >> 1 != 3)) {
          uVar3 = CONCAT31(CONCAT21(CONCAT11(cVar1,*(undefined1 *)(uVar7 + 3 + param_4)),
                                    *(undefined1 *)(uVar7 + 2 + param_4)),
                           *(undefined1 *)(uVar7 + 1 + param_4));
          while( true ) {
            if (param_3 == '\0') {
              uVar3 = ((uVar3 - iVar6) - param_2) - 5;
            }
            else {
              uVar3 = uVar3 + 5 + iVar6 + param_2;
            }
            if ((uVar8 == 0) ||
               (cVar1 = (char)((&DAT_1e5dd1cbd20)[uVar8 >> 1] << 3),
               ((char)(uVar3 >> (0x18U - cVar1 & 0x1f)) + 1U & 0xfe) != 0)) break;
            uVar3 = (1 << (0x20U - cVar1 & 0x1f)) - 1U ^ uVar3;
          }
          *(char *)(uVar7 + 1 + param_4) = (char)uVar3;
          *(byte *)(uVar7 + 4 + param_4) = -((byte)(uVar3 >> 0x18) & 1);
          *(char *)(uVar7 + 3 + param_4) = (char)(uVar3 >> 0x10);
          *(char *)(uVar7 + 2 + param_4) = (char)(uVar3 >> 8);
          uVar7 = uVar7 + 5;
          uVar3 = 0;
        }
        else {
          uVar7 = uVar7 + 1;
          uVar3 = uVar8 | 1;
          if ((cVar1 + 1U & 0xfe) == 0) {
            uVar3 = uVar8 | 0x11;
          }
        }
      }
      else {
        uVar7 = uVar7 + 1;
        uVar3 = uVar8;
      }
      uVar8 = uVar3;
    } while (uVar7 <= param_5 - 5);
    param_1[1] = uVar5;
    *param_1 = uVar8;
    return uVar7;
  }
  return 0;
}

