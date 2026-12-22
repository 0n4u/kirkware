/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce31c0
 * RVA: 0xE31C0
 * Ghidra symbol: FUN_1e5dcce31c0
 * Signature: undefined FUN_1e5dcce31c0(void)
 */

ulonglong FUN_1e5dcce31c0(longlong *param_1,longlong param_2,ulonglong param_3)

{
  int iVar1;
  longlong *plVar2;
  uint uVar3;
  ulonglong uVar4;
  byte *pbVar5;
  ulonglong uVar6;
  byte *pbVar7;
  ulonglong uVar8;
  undefined1 local_38 [32];
  
  uVar8 = 0;
  uVar6 = uVar8;
  if (param_3 != 0) {
    do {
      if ((int)param_1[8] == 3) {
        return uVar6;
      }
      if (param_1[3] == *param_1) {
        FUN_1e5dccd9bf0(local_38,"Cannot add one more bytes to expected data.");
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(local_38,&DAT_1e5dd2f1de0);
      }
      FUN_1e5dcc29e30(param_1 + 1,*(undefined1 *)(param_2 + uVar6));
      if (param_1[3] == *param_1) {
        iVar1 = (int)param_1[8];
        if (iVar1 == 0) {
          FUN_1e5dcce33c0(param_1);
        }
        else if (iVar1 == 1) {
          if (*(char *)((longlong)param_1 + 0x2e) == '~') {
            param_1[6] = 0;
            if ((ulonglong)param_1[4] < 0x10) {
              pbVar5 = (byte *)(param_1 + 1);
            }
            else {
              pbVar5 = (byte *)param_1[1];
            }
            pbVar7 = pbVar5 + param_1[3];
            uVar4 = uVar8;
            for (; pbVar5 != pbVar7; pbVar5 = pbVar5 + 1) {
              uVar4 = uVar4 << 8 | (ulonglong)*pbVar5;
              param_1[6] = uVar4;
            }
          }
          else if (*(char *)((longlong)param_1 + 0x2e) == '\x7f') {
            param_1[6] = 0;
            if ((ulonglong)param_1[4] < 0x10) {
              pbVar5 = (byte *)(param_1 + 1);
            }
            else {
              pbVar5 = (byte *)param_1[1];
            }
            pbVar7 = pbVar5 + param_1[3];
            uVar4 = uVar8;
            for (; pbVar5 != pbVar7; pbVar5 = pbVar5 + 1) {
              uVar4 = uVar4 << 8 | (ulonglong)*pbVar5;
              param_1[6] = uVar4;
            }
          }
          if (*(char *)((longlong)param_1 + 0x2d) == '\0') {
            *(undefined4 *)(param_1 + 8) = 3;
          }
          else {
            *param_1 = 4;
            plVar2 = param_1 + 1;
            param_1[3] = 0;
            if (0xf < (ulonglong)param_1[4]) {
              plVar2 = (longlong *)param_1[1];
            }
            *(undefined1 *)plVar2 = 0;
            FUN_1e5dcc1e9f0(param_1 + 1,4);
            *(undefined4 *)(param_1 + 8) = 2;
          }
        }
        else if (iVar1 == 2) {
          if (*(char *)((longlong)param_1 + 0x2d) != '\0') {
            *(undefined4 *)(param_1 + 7) = 0;
            if ((ulonglong)param_1[4] < 0x10) {
              pbVar5 = (byte *)(param_1 + 1);
            }
            else {
              pbVar5 = (byte *)param_1[1];
            }
            pbVar7 = pbVar5 + param_1[3];
            uVar4 = uVar8;
            for (; pbVar5 != pbVar7; pbVar5 = pbVar5 + 1) {
              uVar3 = (int)uVar4 << 8 | (uint)*pbVar5;
              uVar4 = (ulonglong)uVar3;
              *(uint *)(param_1 + 7) = uVar3;
            }
          }
          *(undefined4 *)(param_1 + 8) = 3;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_3);
  }
  return uVar6;
}

