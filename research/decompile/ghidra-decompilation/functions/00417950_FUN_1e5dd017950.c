/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd017950
 * RVA: 0x417950
 * Ghidra symbol: FUN_1e5dd017950
 * Signature: undefined FUN_1e5dd017950(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd017950(longlong param_1)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 auStack_878 [32];
  undefined8 local_858;
  longlong local_850;
  undefined8 local_848;
  longlong local_840;
  undefined4 local_838;
  undefined4 local_830;
  char local_828 [2048];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_878;
  lVar6 = *(longlong *)(param_1 + 0x1c8);
  lVar3 = *(longlong *)(param_1 + 0x18);
  FUN_1e5dd017240(param_1,0x3c,lVar6 + 0x1c48,
                  (*(longlong *)(lVar6 + 0x1e50) - *(longlong *)(lVar6 + 0x1e48)) + 2);
  cVar2 = **(char **)(lVar6 + 0x1e48);
  *(char **)(lVar6 + 0x1e48) = *(char **)(lVar6 + 0x1e48) + 1;
  if (cVar2 == '\x18') {
    local_840 = *(longlong *)(lVar6 + 0x1c08);
    lVar6 = -1;
    do {
      pcVar1 = (char *)(local_840 + 1 + lVar6);
      lVar6 = lVar6 + 1;
    } while (*pcVar1 != '\0');
    local_850._0_4_ = 0x18;
  }
  else {
    if (cVar2 != '#') {
      if (cVar2 != '\'') {
        return;
      }
      local_848 = 0;
      local_850 = CONCAT44(local_850._4_4_,0x27);
      local_858 = CONCAT44(local_858._4_4_,0xfa);
      FUN_1e5dcfe9aa0(local_828,0x800,"%c%c%c%c",0xff);
      lVar7 = 4;
      for (plVar4 = *(longlong **)(lVar6 + 0x1c20); plVar4 != (longlong *)0x0;
          plVar4 = (longlong *)plVar4[1]) {
        lVar6 = -1;
        do {
          lVar6 = lVar6 + 1;
        } while (*(char *)(*plVar4 + lVar6) != '\0');
        if ((ulonglong)(lVar7 + 1 + lVar6) < 0x7fa) {
          lVar6 = FUN_1e5dd0bdd7c(*plVar4,0x2c);
          if (lVar6 == 0) {
            local_858 = *plVar4;
            iVar5 = FUN_1e5dcfe9aa0(local_828 + lVar7,0x800 - lVar7,&DAT_1e5dd1b7b3c);
          }
          else {
            local_850 = *plVar4;
            local_840 = lVar6 + 1;
            local_848 = CONCAT44(local_848._4_4_,1);
            local_858 = CONCAT44(local_858._4_4_,(int)lVar6 - (int)local_850);
            iVar5 = FUN_1e5dcfe9aa0(local_828 + lVar7,0x800 - lVar7,"%c%.*s%c%s",0);
          }
          lVar7 = lVar7 + iVar5;
        }
      }
      local_858._4_4_ = (undefined4)((ulonglong)local_858 >> 0x20);
      local_858 = CONCAT44(local_858._4_4_,0xf0);
      FUN_1e5dcfe9aa0(local_828 + lVar7,0x800 - lVar7,&DAT_1e5dd2700ec,0xff);
      iVar5 = send(*(SOCKET *)(lVar3 + 0x238),local_828,(int)lVar7 + 2,0);
      if (iVar5 < 0) {
        iVar5 = WSAGetLastError();
        FUN_1e5dcfe90a0(param_1,"Sending data failed (%d)",iVar5);
      }
      FUN_1e5dd017240(param_1,0x3e,local_828 + 2,lVar7);
      return;
    }
    local_840 = *(longlong *)(lVar6 + 0x1c10);
    lVar6 = -1;
    do {
      pcVar1 = (char *)(local_840 + 1 + lVar6);
      lVar6 = lVar6 + 1;
    } while (*pcVar1 != '\0');
    local_850._0_4_ = 0x23;
  }
  local_830 = 0xf0;
  local_838 = 0xff;
  local_848 = 0;
  local_858 = CONCAT44(local_858._4_4_,0xfa);
  FUN_1e5dcfe9aa0(local_828,0x800,"%c%c%c%c%s%c%c",0xff);
  iVar5 = send(*(SOCKET *)(lVar3 + 0x238),local_828,(int)lVar6 + 6,0);
  if (iVar5 < 0) {
    iVar5 = WSAGetLastError();
    FUN_1e5dcfe90a0(param_1,"Sending data failed (%d)",iVar5);
  }
  FUN_1e5dd017240(param_1,0x3e,local_828 + 2,lVar6 + 4);
  return;
}

