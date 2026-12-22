/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11c1b0
 * RVA: 0x51C1B0
 * Ghidra symbol: FUN_1e5dd11c1b0
 * Signature: undefined FUN_1e5dd11c1b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd11c1b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 *param_6,undefined8 param_7,undefined8 param_8,
                   byte *param_9)

{
  ulonglong uVar1;
  longlong lVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  byte *pbVar10;
  ulonglong uVar11;
  byte *pbVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined1 auStack_4d8 [32];
  byte *local_4b8;
  undefined8 *local_4a8;
  undefined8 local_4a0;
  undefined1 local_498 [64];
  byte local_458 [1024];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_4d8;
  local_4a8 = param_6;
  local_4a0 = param_8;
  if ((*(int *)(param_1 + 0xe0) == 1) && (uVar1 = *(ulonglong *)(param_1 + 8), uVar1 - 0x10 < 0x3f1)
     ) {
    uVar6 = FUN_1e5dd101e70(*(undefined4 *)(param_1 + 0xe4));
    bVar3 = FUN_1e5dd101b90(uVar6);
    if ((bVar3 != 0) && ((uint)bVar3 + (uint)bVar3 + 2 <= uVar1)) {
      local_4b8 = local_458;
      iVar4 = FUN_1e5dd11bb40(param_1,param_2,param_3,param_7);
      if (iVar4 == 0) {
        uVar14 = (ulonglong)(uint)bVar3;
        local_4b8 = (byte *)CONCAT44(local_4b8._4_4_,*(undefined4 *)(param_1 + 0xe4));
        pbVar10 = local_458 + uVar14 + 1;
        iVar4 = FUN_1e5dd11ce00(local_458 + 1,uVar14,pbVar10,(uVar1 - bVar3) + -1);
        if (iVar4 == 0) {
          local_4b8 = (byte *)CONCAT44(local_4b8._4_4_,*(undefined4 *)(param_1 + 0xe4));
          iVar4 = FUN_1e5dd11ce00(pbVar10,(uVar1 - bVar3) + -1,local_458 + 1,(uint)bVar3);
          if (iVar4 == 0) {
            lVar7 = FUN_1e5dd101e70(*(undefined4 *)(param_1 + 0xe4));
            if (lVar7 == 0) {
              iVar4 = -0x4080;
            }
            else {
              iVar4 = FUN_1e5dd101710(lVar7,param_4,param_5,local_498);
              if (iVar4 == 0) {
                uVar9 = DAT_1e5dd3e8ab8 ^ local_458[0];
                iVar5 = FUN_1e5dd115540(local_498,pbVar10,uVar14);
                uVar11 = ~DAT_1e5dd3e8ab8;
                uVar8 = 0;
                iVar4 = 0;
                lVar7 = uVar1 - ((uint)bVar3 + (uint)bVar3);
                uVar13 = uVar8;
                if (lVar7 != 2) {
                  do {
                    lVar2 = uVar8 + uVar14;
                    uVar8 = uVar8 + 1;
                    uVar11 = uVar11 & 0xffffffffffffffffU -
                                      ((longlong)
                                       (-((DAT_1e5dd3e8ab8 ^ pbVar10[lVar2]) >> 1) |
                                       -(DAT_1e5dd3e8ab8 ^ pbVar10[lVar2])) >> 0x3f);
                    uVar13 = uVar13 + ((uint)uVar11 & 1);
                  } while (uVar8 < lVar7 - 2U);
                }
                pbVar10 = pbVar10 + uVar13 + uVar14;
                if ((longlong)
                    (-((DAT_1e5dd3e8ab8 ^ (longlong)iVar5) >> 1) |
                     -(DAT_1e5dd3e8ab8 ^ (longlong)iVar5) | -(uVar9 >> 1) | -uVar9 |
                    -((DAT_1e5dd3e8ab8 ^ *pbVar10) >> 1) | -(DAT_1e5dd3e8ab8 ^ *pbVar10 ^ 1)) >>
                    0x3f == DAT_1e5dd3e8ab8) {
                  pbVar12 = local_458 + (uVar1 - (longlong)(pbVar10 + 1));
                  if (param_9 < pbVar12) {
                    iVar4 = -0x4400;
                  }
                  else {
                    *local_4a8 = pbVar12;
                    if (pbVar12 != (byte *)0x0) {
                      FUN_1e5dd16b4d0(local_4a0,pbVar10 + 1);
                    }
                  }
                }
                else {
                  iVar4 = -0x4100;
                }
              }
            }
          }
        }
      }
      FUN_1e5dd1016b0(local_458,0x400);
      FUN_1e5dd1016b0(local_498,0x40);
      return iVar4;
    }
  }
  return -0x4080;
}

