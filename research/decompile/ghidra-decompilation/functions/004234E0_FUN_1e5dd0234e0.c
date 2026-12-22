/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0234e0
 * RVA: 0x4234E0
 * Ghidra symbol: FUN_1e5dd0234e0
 * Signature: undefined FUN_1e5dd0234e0(void)
 */

void FUN_1e5dd0234e0(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if ((*(char *)(param_1 + 0x1ea) != '\0') && (*(longlong *)(lVar1 + 0x750) != 0)) {
    cVar2 = 'I';
    if (*(char *)(param_1 + 0x1364) != '\0') {
      cVar2 = 'A';
    }
    if (*(char *)(lVar1 + 0x770) != cVar2) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x1c8) + 0x10) = 1;
      FUN_1e5dd021610(param_1,lVar1,*(undefined1 *)(param_1 + 0x1364),0x13);
      return;
    }
  }
  FUN_1e5dd023260();
  return;
}

