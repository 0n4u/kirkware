/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfcb610
 * RVA: 0x3CB610
 * Ghidra symbol: FUN_1e5dcfcb610
 * Signature: undefined FUN_1e5dcfcb610(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcfcb610(longlong param_1,longlong param_2,short *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  short sVar3;
  ushort uVar4;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_88 [32];
  uint local_68 [2];
  short *local_60;
  int local_58 [2];
  uint local_50;
  uint local_4c;
  ulonglong local_48;
  uint uVar5;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  uVar6 = 0;
  iVar7 = *(int *)(param_1 + 0xc) + 0xc;
  sVar3 = 0;
  local_60 = param_3;
  uVar2 = FUN_1e5dcf7aad0(param_2,iVar7);
  if ((int)uVar2 == 0) {
    uVar9 = uVar6;
    uVar8 = uVar6;
    if (*(short *)(param_1 + 4) != 0) {
      local_68[0] = 0;
      uVar5 = uVar6;
      uVar8 = 0;
      uVar9 = 0;
      uVar6 = 0;
      do {
        local_68[0] = FUN_1e5dcf7a4a0(param_2,&DAT_1e5dd1ad1d0,local_58);
        if (local_68[0] != 0) {
          *(short *)(param_1 + 4) = (short)uVar5;
          break;
        }
        uVar1 = 0;
        if ((local_50 <= *(uint *)(param_2 + 8)) &&
           (((local_4c <= *(uint *)(param_2 + 8) - local_50 || (local_58[0] == 0x686d7478)) ||
            (local_58[0] == 0x766d7478)))) {
          if ((local_58[0] == 0x68656164) || (local_58[0] == 0x62686564)) {
            uVar6 = 1;
            if (local_4c < 0x36) goto LAB_1e5dcfcb761;
            uVar2 = FUN_1e5dcf7aad0(param_2,local_50 + 0xc);
            local_68[0] = (uint)uVar2;
            if (local_68[0] != 0) {
              return uVar2;
            }
            FUN_1e5dcf7a760(param_2,local_68);
            if (local_68[0] != 0) {
              return (ulonglong)local_68[0];
            }
            uVar2 = FUN_1e5dcf7aad0(param_2,(uVar5 + 1) * 0x10 + iVar7);
            sVar3 = sVar3 + 1;
            uVar1 = (uint)uVar2;
            if ((uint)uVar2 != 0) {
              return uVar2;
            }
          }
          else {
            sVar3 = sVar3 + 1;
            if (local_58[0] == 0x53494e47) {
              uVar9 = 1;
            }
            else if (local_58[0] == 0x4d455441) {
              uVar8 = 1;
            }
          }
        }
        local_68[0] = uVar1;
        uVar4 = (short)uVar5 + 1;
        uVar5 = (uint)uVar4;
      } while (uVar4 < *(ushort *)(param_1 + 4));
    }
    uVar2 = 0;
    *local_60 = sVar3;
    if (sVar3 == 0) {
      uVar2 = 2;
    }
    else if ((uVar6 == 0) && ((uVar9 == 0 || (uVar8 == 0)))) {
LAB_1e5dcfcb761:
      uVar2 = 0x8e;
    }
  }
  return uVar2;
}

