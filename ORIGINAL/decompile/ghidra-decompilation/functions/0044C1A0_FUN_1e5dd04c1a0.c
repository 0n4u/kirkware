/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04c1a0
 * RVA: 0x44C1A0
 * Ghidra symbol: FUN_1e5dd04c1a0
 * Signature: undefined FUN_1e5dd04c1a0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd04c1a0(longlong param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  byte *pbVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  int local_28 [4];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)local_28;
  bVar1 = *(byte *)(param_1 + 0x10);
  if (bVar1 != 3) {
    bVar2 = *(byte *)(param_1 + 0x11);
    uVar9 = (uint)bVar2;
    if ((bVar1 & 2) == 0) {
      lVar8 = 1;
      local_28[0] = (uint)bVar2 - (uint)param_3[3];
    }
    else {
      local_28[0] = (uint)bVar2 - (uint)*param_3;
      local_28[1] = (uint)bVar2 - (uint)param_3[1];
      lVar8 = 3;
      local_28[2] = uVar9 - param_3[2];
    }
    uVar6 = (uint)lVar8;
    if ((bVar1 & 4) != 0) {
      uVar6 = uVar6 + 1;
      local_28[lVar8] = uVar9 - param_3[4];
    }
    lVar5 = 0;
    uVar10 = (ulonglong)uVar6;
    lVar8 = lVar5;
    lVar3 = lVar5;
    if (uVar6 != 0) {
      do {
        if ((local_28[lVar8] < 1) || ((int)uVar9 <= local_28[lVar8])) {
          local_28[lVar8] = 0;
        }
        else {
          lVar3 = 1;
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 < (longlong)uVar10);
      if ((int)lVar3 != 0) {
        if (bVar2 == 2) {
          pbVar4 = param_2 + *(longlong *)(param_1 + 8);
          for (; param_2 < pbVar4; param_2 = param_2 + 1) {
            *param_2 = *param_2 >> 1 & 0x55;
          }
        }
        else if (bVar2 == 4) {
          iVar7 = 0xf >> ((byte)local_28[0] & 0x1f);
          pbVar4 = param_2 + *(longlong *)(param_1 + 8);
          for (; param_2 < pbVar4; param_2 = param_2 + 1) {
            *param_2 = *param_2 >> ((byte)local_28[0] & 0x1f) & ((byte)(iVar7 << 4) | (byte)iVar7);
          }
        }
        else if (bVar2 == 8) {
          pbVar4 = param_2 + *(longlong *)(param_1 + 8);
          lVar8 = lVar5;
          while (param_2 < pbVar4) {
            lVar3 = lVar8 + 1;
            *param_2 = *param_2 >> (*(byte *)(local_28 + lVar8) & 0x1f);
            param_2 = param_2 + 1;
            lVar8 = lVar5;
            if (lVar3 < (longlong)uVar10) {
              lVar8 = lVar3;
            }
          }
        }
        else if (bVar2 == 0x10) {
          pbVar4 = param_2 + *(longlong *)(param_1 + 8);
          lVar8 = lVar5;
          while (param_2 < pbVar4) {
            iVar7 = (int)((uint)*param_2 * 0x100 + (uint)param_2[1]) >>
                    ((byte)local_28[lVar8] & 0x1f);
            lVar3 = lVar8 + 1;
            *param_2 = (byte)((uint)iVar7 >> 8);
            param_2[1] = (byte)iVar7;
            param_2 = param_2 + 2;
            lVar8 = lVar5;
            if (lVar3 < (longlong)uVar10) {
              lVar8 = lVar3;
            }
          }
        }
      }
    }
  }
  return;
}

