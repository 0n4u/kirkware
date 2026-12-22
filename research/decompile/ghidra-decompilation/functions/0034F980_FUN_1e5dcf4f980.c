/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4f980
 * RVA: 0x34F980
 * Ghidra symbol: FUN_1e5dcf4f980
 * Signature: undefined FUN_1e5dcf4f980(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf4f980(longlong param_1,int param_2,short *param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  ushort local_38 [4];
  short local_30;
  short local_2e;
  short local_2c;
  short local_2a;
  short local_28;
  short local_26;
  short local_24;
  short local_22;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)local_38;
  local_38[1] = *param_3 * 2;
  local_38[2] = (param_3[1] + *param_3 * 2) * 2;
  local_38[3] = (param_3[2] + local_38[2]) * 2;
  local_30 = (param_3[3] + local_38[3]) * 2;
  local_2e = (param_3[4] + local_30) * 2;
  local_2c = (param_3[5] + local_2e) * 2;
  local_2a = (param_3[6] + local_2c) * 2;
  local_28 = (param_3[7] + local_2a) * 2;
  local_26 = (param_3[8] + local_28) * 2;
  local_24 = (param_3[9] + local_26) * 2;
  local_22 = (param_3[10] + local_24) * 2;
  local_20 = (param_3[0xb] + local_22) * 2;
  local_1e = (param_3[0xc] + local_20) * 2;
  local_1c = (local_1e + param_3[0xd]) * 2;
  local_1a = (local_1c + param_3[0xe]) * 2;
  if (-1 < param_2) {
    lVar8 = 0;
    do {
      uVar1 = *(ushort *)(param_1 + 2 + lVar8 * 4);
      uVar4 = (ulonglong)uVar1;
      if (uVar1 != 0) {
        uVar7 = (uint)local_38[uVar4];
        local_38[uVar4] = local_38[uVar4] + 1;
        uVar2 = 0;
        do {
          uVar6 = uVar2;
          uVar3 = (int)uVar4 - 1;
          uVar4 = (ulonglong)uVar3;
          uVar5 = uVar7 & 1;
          uVar7 = uVar7 >> 1;
          uVar2 = (uVar5 | uVar6) * 2;
        } while (0 < (int)uVar3);
        *(ushort *)(param_1 + lVar8 * 4) = (ushort)uVar5 | (ushort)uVar6;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 <= param_2);
  }
  return;
}

