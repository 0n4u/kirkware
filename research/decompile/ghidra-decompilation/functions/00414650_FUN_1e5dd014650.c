/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd014650
 * RVA: 0x414650
 * Ghidra symbol: FUN_1e5dd014650
 * Signature: undefined FUN_1e5dd014650(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_1e5dd014650(longlong param_1,longlong param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  char *pcVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined1 auStack_158 [32];
  undefined1 local_138 [272];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_158;
  uVar6 = 0xffffffffffffffff;
  do {
    uVar6 = uVar6 + 1;
  } while (*(char *)(param_2 + uVar6) != '\0');
  if (0xff < uVar6) {
    uVar6 = 0xff;
  }
  FUN_1e5dcfe82d0(local_138,param_2,uVar6);
  iVar2 = FUN_1e5dcfe9aa0(local_138 + uVar6,7,&DAT_1e5dd1b6b74,param_3);
  lVar7 = (longlong)iVar2 + uVar6;
  plVar3 = (longlong *)FUN_1e5dd0364a0(*(undefined8 *)(param_1 + 0xd8),local_138,lVar7 + 1);
  if (plVar3 == (longlong *)0x0) {
    if (*(char *)(param_1 + 0x1368) == '\0') {
      return (longlong *)0x0;
    }
    FUN_1e5dcfe82d0(local_138,&DAT_1e5dd2731fc,1);
    iVar2 = FUN_1e5dcfe9aa0(local_138 + 1,7,&DAT_1e5dd1b6b74,param_3);
    lVar7 = (longlong)iVar2 + 1;
    plVar3 = (longlong *)
             FUN_1e5dd0364a0(*(undefined8 *)(param_1 + 0xd8),local_138,(longlong)iVar2 + 2);
    if (plVar3 == (longlong *)0x0) {
      return (longlong *)0x0;
    }
  }
  if (*(int *)(param_1 + 0x6b0) != -1) {
    lVar4 = FUN_1e5dd0d5d34(0);
    if ((plVar3[1] != 0) && ((longlong)*(int *)(param_1 + 0x6b0) <= lVar4 - plVar3[1])) {
      pcVar5 = "Hostname in DNS cache was stale, zapped";
      goto LAB_1e5dd01476f;
    }
    if (plVar3 == (longlong *)0x0) {
      return (longlong *)0x0;
    }
  }
  cVar1 = *(char *)(*(longlong *)(param_1 + 0x18) + 0x7df);
  if (cVar1 == '\0') {
    return plVar3;
  }
  lVar4 = *plVar3;
  iVar2 = 0x17;
  if (cVar1 != '\x02') {
    iVar2 = 2;
  }
  for (; lVar4 != 0; lVar4 = *(longlong *)(lVar4 + 0x28)) {
    if (*(int *)(lVar4 + 4) == iVar2) {
      return plVar3;
    }
  }
  pcVar5 = "Hostname in DNS cache does not have needed family, zapped";
LAB_1e5dd01476f:
  FUN_1e5dcfe9190(param_1,pcVar5);
  FUN_1e5dd036280(*(undefined8 *)(param_1 + 0xd8),local_138,lVar7 + 1);
  return (longlong *)0x0;
}

