/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdf5b0
 * RVA: 0x3DF5B0
 * Ghidra symbol: FUN_1e5dcfdf5b0
 * Signature: undefined FUN_1e5dcfdf5b0(void)
 */

longlong FUN_1e5dcfdf5b0(longlong param_1,ulonglong param_2,char param_3,longlong param_4)

{
  longlong *plVar1;
  char cVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  byte local_res8 [8];
  
  plVar1 = (longlong *)(param_4 + 0x98);
  lVar9 = 0;
  uVar8 = *(ulonglong *)(param_4 + 0xa0);
  uVar7 = *(ulonglong *)(param_4 + 0xa8);
  if (uVar8 < uVar7) {
    do {
      uVar3 = local_res8._0_4_;
      local_res8[0] = *(byte *)(uVar8 + 0x18 + (longlong)plVar1);
      uVar4 = 1;
      lVar5 = 1;
      cVar2 = (&DAT_1e5dd1adb20)[local_res8[0]];
      local_res8[1] = "0123456789ABCDEF"[(uint)((longlong)(char)local_res8[0] >> 4) & 0xf];
      local_res8[3] = SUB41(uVar3,3);
      local_res8[2] = "0123456789ABCDEF"[(int)(char)local_res8[0] & 0xf];
      lVar6 = 1;
      if (cVar2 == '\x01') goto LAB_1e5dcfdf6eb;
      if (cVar2 == '\x02') {
        if ((uVar7 <= uVar8 + 1) && (param_3 != '\0')) goto LAB_1e5dcfdf6e1;
        lVar6 = lVar5;
        if (uVar7 < uVar8 + 3) {
          if (param_3 == '\0') {
            return lVar9;
          }
        }
        else if (((&DAT_1e5dd1adb20)[*(byte *)(uVar8 + 0x19 + (longlong)plVar1)] == '\x03') &&
                ((&DAT_1e5dd1adb20)[*(byte *)(uVar8 + 0x1a + (longlong)plVar1)] == '\x04'))
        goto LAB_1e5dcfdf6e1;
      }
      else {
        if (cVar2 == '\x03') {
          if ((uVar7 <= uVar8) && (param_3 != '\0')) {
LAB_1e5dcfdf691:
            uVar4 = 2;
            local_res8[1] = 10;
            lVar6 = 2;
            goto LAB_1e5dcfdf6eb;
          }
          if (uVar7 < uVar8 + 2) {
            if (param_3 == '\0') {
              return lVar9;
            }
          }
          else if ((&DAT_1e5dd1adb20)[*(byte *)(uVar8 + 0x19 + (longlong)plVar1)] == '\x04')
          goto LAB_1e5dcfdf691;
        }
LAB_1e5dcfdf6e1:
        local_res8[0] = 0x3d;
        uVar4 = 3;
        lVar6 = 1;
      }
LAB_1e5dcfdf6eb:
      if ((&stack0x00000007)[uVar4] != '\n') {
        if (*plVar1 + uVar4 == 0x4c) {
          uVar8 = uVar8 + lVar6;
          if ((*(ulonglong *)(param_4 + 0xa8) <= uVar8) && (param_3 != '\0')) goto LAB_1e5dcfdf74b;
          if (*(ulonglong *)(param_4 + 0xa8) < uVar8 + 2) {
            if (param_3 == '\0') {
              return lVar9;
            }
          }
          else if (((&DAT_1e5dd1adb20)[*(byte *)(uVar8 + 0x18 + (longlong)plVar1)] == '\x03') &&
                  ((&DAT_1e5dd1adb20)[*(byte *)(uVar8 + 0x19 + (longlong)plVar1)] == '\x04'))
          goto LAB_1e5dcfdf74b;
        }
        else {
LAB_1e5dcfdf74b:
          if (*plVar1 + uVar4 < 0x4d) goto LAB_1e5dcfdf75f;
        }
        local_res8[0] = 0x3d;
        local_res8[1] = 0xd;
        local_res8[2] = 10;
        local_res8[3] = 0;
        uVar4 = 3;
        lVar6 = 0;
      }
LAB_1e5dcfdf75f:
      if (param_2 < uVar4) {
        if (lVar9 != 0) {
          return lVar9;
        }
        return -2;
      }
      FUN_1e5dd16b4d0(param_1,local_res8,uVar4);
      *plVar1 = *plVar1 + uVar4;
      lVar9 = lVar9 + uVar4;
      param_1 = param_1 + uVar4;
      param_2 = param_2 - uVar4;
      if ((&stack0x00000007)[uVar4] == '\n') {
        *plVar1 = 0;
      }
      uVar8 = *(longlong *)(param_4 + 0xa0) + lVar6;
      *(ulonglong *)(param_4 + 0xa0) = uVar8;
      uVar7 = *(ulonglong *)(param_4 + 0xa8);
    } while (uVar8 < uVar7);
  }
  return lVar9;
}

