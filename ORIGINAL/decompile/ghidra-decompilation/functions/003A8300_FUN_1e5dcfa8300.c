/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa8300
 * RVA: 0x3A8300
 * Ghidra symbol: FUN_1e5dcfa8300
 * Signature: undefined FUN_1e5dcfa8300(void)
 */

void FUN_1e5dcfa8300(byte *param_1,byte *param_2,uint param_3,uint *param_4,uint param_5,
                    uint *param_6,uint *param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  
  uVar4 = *param_4;
  uVar1 = uVar4 & 1;
  uVar7 = (uint)((byte)uVar4 & 1);
  uVar8 = uVar7 + 5;
  if ((uVar4 & 2) == 0) {
    uVar8 = uVar7 + 4;
  }
  uVar7 = uVar8 + 1;
  if ((uVar4 & 4) == 0) {
    uVar7 = uVar8;
  }
  if ((uVar4 & 0x40) == 0) {
    uVar8 = 0xffffffff;
    *param_4 = uVar4 | 0x80;
    pbVar9 = param_1;
    if (param_2 < param_1 + uVar7 * param_3) {
LAB_1e5dcfa8399:
      *param_4 = uVar4 & 0xffffff7f;
    }
    else {
      for (; pbVar9 < param_1 + uVar7 * param_3; pbVar9 = pbVar9 + uVar7) {
        uVar3 = (uint)*pbVar9;
        if ((uVar4 & 1) != 0) {
          uVar3 = (uint)CONCAT11(*pbVar9,pbVar9[1]);
        }
        if ((int)uVar3 <= (int)uVar8) goto LAB_1e5dcfa8399;
        uVar8 = uVar3;
      }
    }
    *param_4 = *param_4 | 0x40;
    uVar4 = *param_4;
  }
  if ((char)uVar4 < '\0') {
    uVar8 = 0;
    uVar4 = param_3 >> 1;
    if (param_3 != 0) {
      lVar6 = 2;
      do {
        pbVar9 = param_1 + uVar7 * uVar4;
        if (uVar1 == 0) {
          uVar3 = (uint)*pbVar9;
          lVar5 = 1;
        }
        else {
          uVar3 = (uint)CONCAT11(*pbVar9,pbVar9[1]);
          lVar5 = 2;
        }
        pbVar9 = pbVar9 + lVar5;
        uVar2 = uVar4;
        if (uVar3 <= param_5) {
          if (param_5 <= uVar3) {
            if ((*param_4 & 2) == 0) {
              uVar4 = (uint)*pbVar9;
              lVar6 = 1;
            }
            else {
              uVar4 = (uint)CONCAT11(*pbVar9,pbVar9[1]);
            }
            pbVar9 = pbVar9 + lVar6;
            *param_7 = uVar4;
            uVar4 = (uint)CONCAT11(*pbVar9,pbVar9[1]);
            if ((*param_4 & 4) != 0) {
              uVar4 = (uint)CONCAT21(CONCAT11(*pbVar9,pbVar9[1]),pbVar9[2]);
            }
            *param_6 = uVar4;
            return;
          }
          uVar8 = uVar4 + 1;
          uVar2 = param_3;
        }
        param_3 = uVar2;
        uVar4 = uVar4 + (param_5 - uVar3);
        if ((param_3 <= uVar4) || (uVar4 < uVar8)) {
          uVar4 = (param_3 - uVar8 >> 1) + uVar8;
        }
      } while (uVar8 < param_3);
    }
  }
  *param_7 = 0;
  *param_6 = 0;
  return;
}

