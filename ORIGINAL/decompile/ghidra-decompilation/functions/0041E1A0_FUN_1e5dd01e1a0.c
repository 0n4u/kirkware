/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01e1a0
 * RVA: 0x41E1A0
 * Ghidra symbol: FUN_1e5dd01e1a0
 * Signature: undefined FUN_1e5dd01e1a0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd01e1a0(longlong param_1,undefined1 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 auStack_468 [32];
  undefined4 local_448;
  char local_438 [1040];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_468;
  lVar3 = *(longlong *)(param_1 + 0x18);
  *param_2 = 0;
  FUN_1e5dd004d60(lVar3,0);
  *(undefined8 *)(lVar3 + 0x6d0) = 120000;
  *(code **)(lVar3 + 0x728) = FUN_1e5dd01f9b0;
  *(code **)(lVar3 + 0x730) = FUN_1e5dd01e9b0;
  FUN_1e5dd03f250(lVar3 + 0x738,param_1,&PTR_DAT_1e5dd1b8c80);
  FUN_1e5dd03e280();
  uVar6 = 0;
  pcVar8 = *(char **)(lVar3 + 0x1f0);
  do {
    if (pcVar8 == (char *)0x0) goto LAB_1e5dd01e2bd;
    cVar4 = *pcVar8;
    pcVar9 = pcVar8;
    if (cVar4 == '\0') break;
    do {
      if (cVar4 == '=') break;
      cVar4 = pcVar9[1];
      pcVar9 = pcVar9 + 1;
    } while (cVar4 != '\0');
    pcVar1 = pcVar9 + 1;
    while ((cVar4 != '\0' && (cVar4 != ';'))) {
      pcVar2 = pcVar9 + 1;
      pcVar9 = pcVar9 + 1;
      cVar4 = *pcVar2;
    }
    iVar5 = FUN_1e5dcfe8420(pcVar8,"AUTH=",5);
    if (iVar5 == 0) {
      uVar6 = 3;
    }
    else {
      uVar6 = FUN_1e5dd03f2f0(lVar3 + 0x738,pcVar1,(longlong)pcVar9 - (longlong)pcVar1);
    }
    if (*pcVar9 == ';') {
      pcVar9 = pcVar9 + 1;
    }
    pcVar8 = pcVar9;
  } while (uVar6 == 0);
  if (uVar6 == 0) {
LAB_1e5dd01e2bd:
    lVar3 = *(longlong *)(param_1 + 0x18);
    pcVar8 = (char *)(*(longlong *)(param_1 + 0x11b0) + 1);
    if (*pcVar8 == '\0') {
      iVar5 = FUN_1e5dd03fbe0(local_438,0x401);
      pcVar8 = local_438;
      if (iVar5 != 0) {
        pcVar8 = "localhost";
      }
    }
    local_448 = 3;
    uVar7 = FUN_1e5dcfe5f00(pcVar8,0,lVar3 + 0x768,0);
    if ((int)uVar7 == 0) {
      lVar3 = *(longlong *)(param_1 + 0x18);
      iVar5 = *(int *)(lVar3 + 0x760);
      if (iVar5 != 1) {
        FUN_1e5dcfe9410(param_1,"state change from %s to %s",(&PTR_DAT_1e5dd1b8cc0)[iVar5],
                        "SERVERGREET");
      }
      *(undefined4 *)(lVar3 + 0x760) = 1;
      uVar7 = FUN_1e5dd01e470(param_1,param_2);
    }
  }
  else {
    uVar7 = (ulonglong)uVar6;
  }
  return uVar7;
}

