/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ec39c
 * RVA: 0x4EC39C
 * Ghidra symbol: FUN_1e5dd0ec39c
 * Signature: undefined FUN_1e5dd0ec39c(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_1e5dd0ec39c(longlong param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auStackY_138 [32];
  undefined1 local_108 [240];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_138;
  lVar3 = FUN_1e5dd0de8b8();
  iVar1 = FUN_1e5dd0e2a08(param_1,(-(uint)(*(int *)(lVar3 + 0xb0) != 0) & 0xfffff002) + 0x1001,
                          local_108);
  if (iVar1 == 0) {
    *(undefined4 *)(lVar3 + 0xa8) = 0;
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_1e5dd0e6c50(*(undefined8 *)(lVar3 + 0x98),local_108);
    if (iVar1 == 0) {
      lVar4 = -1;
      do {
        lVar4 = lVar4 + 1;
      } while (*(short *)(param_1 + lVar4 * 2) != 0);
      iVar1 = FUN_1e5dd0ebcf0();
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      *(uint *)(lVar3 + 0xa8) = *(uint *)(lVar3 + 0xa8) | 4;
    }
    uVar2 = ~(*(uint *)(lVar3 + 0xa8) >> 2) & 1;
  }
  return uVar2;
}

