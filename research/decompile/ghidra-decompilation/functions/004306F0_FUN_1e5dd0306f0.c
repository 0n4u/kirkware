/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0306f0
 * RVA: 0x4306F0
 * Ghidra symbol: FUN_1e5dd0306f0
 * Signature: undefined FUN_1e5dd0306f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd0306f0(longlong param_1,longlong param_2,ulonglong param_3)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  char *pcVar9;
  undefined1 auStack_78 [32];
  char local_58 [16];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  if (param_3 < 4) {
    return 0x16;
  }
  param_2 = param_2 + 1;
  lVar4 = FUN_1e5dd0d5e70(param_2,"0123456789abcdefABCDEF:.");
  lVar5 = param_3 - 2;
  if (param_3 - 2 != lVar4) {
    puVar1 = (undefined2 *)(param_2 + lVar4);
    if (*(char *)(param_2 + lVar4) != '%') {
      return 0x16;
    }
    uVar6 = 0;
    pcVar9 = (char *)((longlong)puVar1 + 1);
    iVar3 = strncmp((char *)((longlong)puVar1 + 1),"25",2);
    if (iVar3 == 0) {
      if ((*(char *)((longlong)puVar1 + 3) != '\0') && (*(char *)((longlong)puVar1 + 3) != ']')) {
        pcVar9 = (char *)((longlong)puVar1 + 3);
      }
    }
    cVar2 = *pcVar9;
    uVar8 = uVar6;
    if (cVar2 == '\0') {
      return 0x16;
    }
    do {
      uVar7 = (uint)uVar8;
      if ((cVar2 == ']') || (0xe < (longlong)uVar6)) break;
      pcVar9 = pcVar9 + 1;
      local_58[uVar6] = cVar2;
      uVar7 = uVar7 + 1;
      uVar6 = uVar6 + 1;
      cVar2 = *pcVar9;
      uVar8 = (ulonglong)uVar7;
    } while (cVar2 != '\0');
    if (uVar7 == 0) {
      return 0x16;
    }
    if (*pcVar9 != ']') {
      return 0x16;
    }
    if (0xf < (ulonglong)(longlong)(int)uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09cad8();
    }
    local_58[(int)uVar7] = '\0';
    lVar5 = (*(code *)PTR_FUN_1e5dd2f6db0)(local_58);
    *(longlong *)(param_1 + 0x28) = lVar5;
    if (lVar5 == 0) {
      return 7;
    }
    *puVar1 = 0x5d;
    lVar5 = lVar4;
  }
  *(undefined1 *)(lVar5 + param_2) = 0;
  iVar3 = inet_pton(0x17,param_2,local_58);
  if (iVar3 != 1) {
    return 0x16;
  }
  lVar4 = inet_ntop(0x17,local_58,param_2,lVar5);
  if (lVar4 != 0) {
    lVar5 = -1;
    do {
      lVar4 = lVar5;
      lVar5 = lVar4 + 1;
    } while (*(char *)(param_2 + lVar5) != '\0');
    *(undefined1 *)(lVar4 + 2 + param_2) = 0;
  }
  *(undefined1 *)(lVar5 + param_2) = 0x5d;
  return 0;
}

