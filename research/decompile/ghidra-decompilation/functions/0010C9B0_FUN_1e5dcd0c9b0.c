/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0c9b0
 * RVA: 0x10C9B0
 * Ghidra symbol: FUN_1e5dcd0c9b0
 * Signature: undefined FUN_1e5dcd0c9b0(void)
 */

void FUN_1e5dcd0c9b0(longlong param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  ulonglong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined2 local_res8 [4];
  longlong local_48;
  undefined2 *puStack_40;
  undefined8 local_38;
  undefined8 local_30;
  
  plVar1 = (longlong *)(param_1 + 0x1c8);
  local_48 = 1;
  uVar12 = 0;
  puVar7 = (undefined1 *)(param_1 + 0x1d0);
  *(undefined4 *)(param_1 + 0x208) = 0;
  puStack_40 = (undefined2 *)0x0;
  local_38 = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 1;
  *(undefined4 *)(param_1 + 500) = 0;
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  *(undefined8 *)(param_1 + 0x200) = 0;
  *plVar1 = 2;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0x1e8)) {
    puVar7 = *(undefined1 **)(param_1 + 0x1d0);
  }
  *puVar7 = 0;
  FUN_1e5dcc1e9f0(param_1 + 0x1d0,2);
  puVar6 = (undefined8 *)(param_1 + 0x238);
  *(undefined8 *)(param_1 + 0x248) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0x250)) {
    puVar6 = (undefined8 *)*puVar6;
  }
  *(undefined1 *)puVar6 = 0;
  uVar2 = *(ulonglong *)(param_1 + 0x230);
  if (uVar2 != 0) {
    lVar3 = *(longlong *)(param_1 + 0x228);
    lVar4 = *(longlong *)(param_1 + 0x210);
    uVar13 = uVar12;
    if (uVar2 != 0) {
      do {
        if (*(int *)(param_1 + 0x208) == 3) break;
        if (*(longlong *)(param_1 + 0x1e0) == *plVar1) {
          FUN_1e5dccd9bf0(&local_48,"Cannot add one more bytes to expected data.");
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0be040(&local_48,&DAT_1e5dd2f1de0);
        }
        FUN_1e5dcc29e30(param_1 + 0x1d0,*(undefined1 *)(uVar13 + lVar3 + lVar4));
        if (*(longlong *)(param_1 + 0x1e0) == *plVar1) {
          iVar5 = *(int *)(param_1 + 0x208);
          if (iVar5 == 0) {
            FUN_1e5dcce33c0(plVar1);
          }
          else if (iVar5 == 1) {
            if (*(char *)(param_1 + 0x1f6) == '~') {
              *(undefined8 *)(param_1 + 0x1f8) = 0;
              if (*(ulonglong *)(param_1 + 0x1e8) < 0x10) {
                pbVar10 = (byte *)(param_1 + 0x1d0);
              }
              else {
                pbVar10 = *(byte **)(param_1 + 0x1d0);
              }
              pbVar11 = pbVar10 + *(longlong *)(param_1 + 0x1e0);
              uVar9 = uVar12;
              for (; pbVar10 != pbVar11; pbVar10 = pbVar10 + 1) {
                uVar9 = uVar9 << 8 | (ulonglong)*pbVar10;
                *(ulonglong *)(param_1 + 0x1f8) = uVar9;
              }
            }
            else if (*(char *)(param_1 + 0x1f6) == '\x7f') {
              *(undefined8 *)(param_1 + 0x1f8) = 0;
              if (*(ulonglong *)(param_1 + 0x1e8) < 0x10) {
                pbVar10 = (byte *)(param_1 + 0x1d0);
              }
              else {
                pbVar10 = *(byte **)(param_1 + 0x1d0);
              }
              pbVar11 = pbVar10 + *(longlong *)(param_1 + 0x1e0);
              uVar9 = uVar12;
              for (; pbVar10 != pbVar11; pbVar10 = pbVar10 + 1) {
                uVar9 = uVar9 << 8 | (ulonglong)*pbVar10;
                *(ulonglong *)(param_1 + 0x1f8) = uVar9;
              }
            }
            if (*(char *)(param_1 + 0x1f5) == '\0') {
              *(undefined4 *)(param_1 + 0x208) = 3;
            }
            else {
              *plVar1 = 4;
              puVar7 = (undefined1 *)(param_1 + 0x1d0);
              *(undefined8 *)(param_1 + 0x1e0) = 0;
              if (0xf < *(ulonglong *)(param_1 + 0x1e8)) {
                puVar7 = *(undefined1 **)(param_1 + 0x1d0);
              }
              *puVar7 = 0;
              FUN_1e5dcc1e9f0(param_1 + 0x1d0,4);
              *(undefined4 *)(param_1 + 0x208) = 2;
            }
          }
          else if (iVar5 == 2) {
            if (*(char *)(param_1 + 0x1f5) != '\0') {
              *(undefined4 *)(param_1 + 0x200) = 0;
              if (*(ulonglong *)(param_1 + 0x1e8) < 0x10) {
                pbVar10 = (byte *)(param_1 + 0x1d0);
              }
              else {
                pbVar10 = *(byte **)(param_1 + 0x1d0);
              }
              pbVar11 = pbVar10 + *(longlong *)(param_1 + 0x1e0);
              uVar9 = uVar12;
              for (; pbVar10 != pbVar11; pbVar10 = pbVar10 + 1) {
                uVar8 = (int)uVar9 << 8 | (uint)*pbVar10;
                uVar9 = (ulonglong)uVar8;
                *(uint *)(param_1 + 0x200) = uVar8;
              }
            }
            *(undefined4 *)(param_1 + 0x208) = 3;
          }
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar2);
    }
    *(longlong *)(param_1 + 0x230) = *(longlong *)(param_1 + 0x230) - uVar13;
    *(longlong *)(param_1 + 0x228) = *(longlong *)(param_1 + 0x228) + uVar13;
    if (*(int *)(param_1 + 0x208) == 3) {
      iVar5 = FUN_1e5dcce3cd0(param_1 + 600,param_1 + 0x1f0);
      if (iVar5 == 1) {
        FUN_1e5dcd14490(param_1,param_1 + 0x1f0);
        return;
      }
      if (*(int *)(param_1 + 0x3cc) == 0) {
        if (*(char *)(param_1 + 0x3d1) != '\0') {
          *(undefined1 *)(param_1 + 0x3d1) = 0;
          puStack_40 = (undefined2 *)0x0;
          local_48 = 0;
          local_38 = 0;
          local_30 = 0xf;
          FUN_1e5dcd0f880(param_1,0x3ea,&local_48);
        }
        puStack_40 = local_res8;
        local_res8[0] = 0x3ea;
        if (*(char *)(param_1 + 0x3d0) == '\0') {
          return;
        }
        *(undefined1 *)(param_1 + 0x3d0) = 0;
        local_48 = param_1;
        FUN_1e5dcd0f400(&local_48);
        return;
      }
      if (*(int *)(param_1 + 0x3cc) != 1) {
        return;
      }
      FUN_1e5dcd0cd10(param_1);
      return;
    }
  }
  FUN_1e5dcd0f6a0(param_1);
  return;
}

