/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01e6b0
 * RVA: 0x41E6B0
 * Ghidra symbol: FUN_1e5dd01e6b0
 * Signature: undefined FUN_1e5dd01e6b0(void)
 */

ulonglong FUN_1e5dd01e6b0(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                         ulonglong *param_5,undefined1 *param_6)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  char *pcVar10;
  undefined1 local_res10 [8];
  longlong local_res18;
  undefined8 local_res20;
  ulonglong local_48;
  undefined1 local_40 [8];
  
  lVar1 = *(longlong *)(param_2 + 0x10);
  uVar6 = 0;
  local_res18 = param_3;
  local_res20 = param_4;
  if ((*(char *)(lVar1 + 0x70) == '\0') && (cVar2 = FUN_1e5dcfe8980(lVar1 + 0x20), cVar2 != '\0')) {
    uVar4 = FUN_1e5dcfe7520(param_1,*(undefined8 *)(param_2 + 8),param_3,param_4,&local_48,
                            local_res10);
    uVar7 = local_48;
    uVar6 = uVar4 & 0xffffffff;
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    pcVar10 = "\r\n.\r\n";
    *(undefined1 *)(lVar1 + 0x70) = local_res10[0];
    if (local_48 != 0) {
      uVar4 = *(ulonglong *)(lVar1 + 0x60);
      if ((uVar4 == 0) && (lVar5 = FUN_1e5dd16bb50(local_res18,0xd,local_48), lVar5 == 0)) {
        *param_5 = uVar7;
        *param_6 = 0;
        return 0;
      }
      uVar8 = 0;
      uVar7 = uVar8;
      lVar5 = local_res18;
      uVar9 = uVar8;
      if (local_48 != 0) {
        do {
          if (2 < uVar4) {
            uVar6 = FUN_1e5dcfe88c0(lVar1 + 0x20,lVar5 + uVar7,uVar9 - uVar7,local_40);
            if ((int)uVar6 != 0) {
              return uVar6;
            }
            uVar7 = FUN_1e5dcfe88c0(lVar1 + 0x20,&DAT_1e5dd25f8d8,1,local_40);
            uVar6 = uVar7 & 0xffffffff;
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *(undefined8 *)(lVar1 + 0x60) = 0;
            uVar7 = uVar9;
            lVar5 = local_res18;
            if (0 < *(longlong *)(param_1 + 0x1160)) {
              *(longlong *)(param_1 + 0x1160) = *(longlong *)(param_1 + 0x1160) + 1;
            }
          }
          uVar4 = *(ulonglong *)(lVar1 + 0x60);
          if (*(char *)(uVar9 + lVar5) != (&DAT_1e5dd1b8c70)[*(ulonglong *)(lVar1 + 0x60)]) {
            *(undefined8 *)(lVar1 + 0x60) = 0;
            uVar4 = uVar8;
          }
          if (*(char *)(uVar9 + lVar5) == (&DAT_1e5dd1b8c70)[uVar4]) {
            uVar4 = uVar4 + 1;
            *(ulonglong *)(lVar1 + 0x60) = uVar4;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < local_48);
        if (uVar7 < local_48) {
          uVar7 = FUN_1e5dcfe88c0(lVar1 + 0x20,lVar5 + uVar7,local_48 - uVar7,local_40);
          uVar6 = uVar7 & 0xffffffff;
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
      }
    }
    param_3 = local_res18;
    param_4 = local_res20;
    if (*(char *)(lVar1 + 0x70) != '\0') {
      if (*(longlong *)(lVar1 + 0x60) == 2) {
        pcVar10 = ".\r\n";
      }
      else if (*(longlong *)(lVar1 + 0x60) == 3) {
        pcVar10 = ".\r\n.\r\n";
      }
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (pcVar10[lVar5] != '\0');
      uVar7 = FUN_1e5dcfe88c0(lVar1 + 0x20,pcVar10,lVar5,local_40);
      uVar6 = uVar7 & 0xffffffff;
      param_3 = local_res18;
      param_4 = local_res20;
      if ((int)uVar7 != 0) {
        return uVar7;
      }
    }
  }
  *param_6 = 0;
  cVar2 = FUN_1e5dcfe8980(lVar1 + 0x20);
  if (cVar2 == '\0') {
    uVar3 = FUN_1e5dcfe87e0(lVar1 + 0x20,param_3,param_4,param_5);
    uVar6 = (ulonglong)uVar3;
  }
  else {
    *param_5 = 0;
  }
  if ((*(char *)(lVar1 + 0x70) != '\0') && (cVar2 = FUN_1e5dcfe8980(lVar1 + 0x20), cVar2 != '\0')) {
    *(undefined1 *)(lVar1 + 0x71) = 1;
  }
  *param_6 = *(undefined1 *)(lVar1 + 0x71);
  return uVar6;
}

