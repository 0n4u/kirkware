/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0278c0
 * RVA: 0x4278C0
 * Ghidra symbol: FUN_1e5dd0278c0
 * Signature: undefined FUN_1e5dd0278c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd0278c0(longlong param_1,undefined8 param_2)

{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined1 auStack_f8 [32];
  undefined *local_d8;
  undefined4 local_d0;
  undefined *local_c8;
  int local_c0;
  undefined4 local_b8;
  undefined4 local_b0;
  undefined4 local_a8;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int local_88;
  int local_84;
  int local_80;
  undefined1 local_68 [80];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  if (*(char *)(param_1 + 0xa36) != '\0') {
    uVar2 = FUN_1e5dd014ce0(*(undefined8 *)(param_1 + 0x518),&local_98);
    if (uVar2 != 0) {
      FUN_1e5dcfe90a0(param_1,"Invalid TIMEVALUE");
      return (ulonglong)uVar2;
    }
    cVar1 = *(char *)(param_1 + 0xa36);
    if (cVar1 == '\x01') {
      pcVar6 = "If-Modified-Since";
      uVar7 = 0x11;
    }
    else if (cVar1 == '\x02') {
      pcVar6 = "If-Unmodified-Since";
      uVar7 = 0x13;
    }
    else {
      if (cVar1 != '\x03') {
        return 0x2b;
      }
      pcVar6 = "Last-Modified";
      uVar7 = 0xd;
    }
    lVar3 = FUN_1e5dd032ca0(param_1,pcVar6,uVar7);
    if (lVar3 == 0) {
      iVar5 = local_80 + -1;
      if (local_80 == 0) {
        iVar5 = 6;
      }
      local_a8 = local_98;
      local_c0 = local_84 + 0x76c;
      local_b0 = local_94;
      local_b8 = local_90;
      local_c8 = (&PTR_DAT_1e5dd1b6e40)[local_88];
      local_d0 = local_8c;
      local_d8 = (&PTR_DAT_1e5dd1b6e00)[iVar5];
      FUN_1e5dcfe9aa0(local_68,0x50,"%s: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n",pcVar6);
      uVar4 = FUN_1e5dcfe8500(param_2,local_68);
      return uVar4;
    }
  }
  return 0;
}

