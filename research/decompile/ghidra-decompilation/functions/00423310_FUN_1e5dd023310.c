/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd023310
 * RVA: 0x423310
 * Ghidra symbol: FUN_1e5dd023310
 * Signature: undefined FUN_1e5dd023310(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd023310(longlong param_1,int param_2,char param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 auStack_c8 [32];
  longlong local_a8 [2];
  undefined1 local_98 [128];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_c8;
  local_a8[0] = -1;
  uVar4 = 0;
  lVar5 = FUN_1e5dcc0eab0(*(longlong *)(param_1 + 0x18) + 0x6f8);
  if (param_2 == 0xd5) {
    uVar6 = lVar5 + 4;
    lVar5 = FUN_1e5dd16bb50(uVar6,0xd,*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x720));
    uVar7 = uVar6;
    if (lVar5 != 0) {
      uVar7 = lVar5 - ((ulonglong)(*(char *)(lVar5 + -1) == '\n') + 1);
      bVar1 = *(byte *)(uVar7 - 1);
      for (; (('/' < (char)bVar1 && (bVar1 < 0x3a)) && (uVar6 < uVar7)); uVar7 = uVar7 - 1) {
        bVar1 = *(byte *)(uVar7 - 2);
      }
    }
    FUN_1e5dd014aa0(uVar7,0,10,local_a8);
LAB_1e5dd0233cb:
    if (param_3 == '\x17') {
      if (local_a8[0] != -1) {
        iVar3 = FUN_1e5dcfe9aa0(local_98,0x80,"Content-Length: %lld\r\n",local_a8[0]);
        uVar2 = *(undefined1 *)(param_1 + 0xa55);
        *(undefined1 *)(param_1 + 0xa55) = 1;
        uVar6 = FUN_1e5dcfe71b0(param_1,4,local_98,(longlong)iVar3);
        *(undefined1 *)(param_1 + 0xa55) = uVar2;
        if ((int)uVar6 != 0) {
          return uVar6;
        }
      }
      FUN_1e5dd0070b0(param_1,local_a8[0]);
      uVar4 = FUN_1e5dd023040(param_1,*(undefined8 *)(param_1 + 0x18));
      goto LAB_1e5dd0234ad;
    }
    if (param_3 == '\x18') {
      FUN_1e5dd0070b0(param_1,local_a8[0]);
      uVar4 = FUN_1e5dd0230b0(param_1,local_a8[0]);
      goto LAB_1e5dd0234ad;
    }
    if (param_3 != '\x19') goto LAB_1e5dd0234ad;
  }
  else {
    if (param_2 != 0x226) goto LAB_1e5dd0233cb;
    if (param_3 != '\x19') {
      FUN_1e5dcfe90a0(param_1,"The file does not exist");
      return 0x4e;
    }
  }
  *(longlong *)(param_1 + 0x1128) = local_a8[0];
  uVar4 = FUN_1e5dd023700(param_1,1);
LAB_1e5dd0234ad:
  return (ulonglong)uVar4;
}

