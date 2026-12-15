/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd024440
 * RVA: 0x424440
 * Ghidra symbol: FUN_1e5dd024440
 * Signature: undefined FUN_1e5dd024440(void)
 */

ulonglong FUN_1e5dd024440(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  lVar1 = lVar2 + 0x698;
  if (param_2 == 0x14b) {
    if (*(char *)(lVar2 + 0x7a6) == '\x03') {
      puVar5 = &DAT_1e5dd243c45;
      if (*(undefined1 **)(lVar2 + 0x1e8) != (undefined1 *)0x0) {
        puVar5 = *(undefined1 **)(lVar2 + 0x1e8);
      }
      uVar3 = FUN_1e5dd03e590(param_1,lVar1,"PASS %s",puVar5);
      if (uVar3 == 0) {
        FUN_1e5dd0211d0(param_1,4);
        return 0;
      }
      return (ulonglong)uVar3;
    }
  }
  else {
    if (param_2 - 200U < 100) {
      uVar4 = FUN_1e5dd022250();
      return uVar4;
    }
    if (param_2 == 0x14c) {
      if (*(longlong *)(param_1 + 0x810) == 0) {
        FUN_1e5dcfe90a0(param_1,"ACCT requested but none available");
        return 0x43;
      }
      uVar3 = FUN_1e5dd03e590(param_1,lVar1,"ACCT %s");
      if (uVar3 == 0) {
        FUN_1e5dd0211d0(param_1,5);
        return 0;
      }
      return (ulonglong)uVar3;
    }
  }
  if ((*(longlong *)(param_1 + 0x818) != 0) && (*(char *)(lVar2 + 0x7aa) == '\0')) {
    uVar3 = FUN_1e5dd03e590(param_1,lVar1,&DAT_1e5dd24786c);
    if (uVar3 == 0) {
      *(undefined1 *)(lVar2 + 0x7aa) = 1;
      FUN_1e5dd0211d0(param_1,3);
      return 0;
    }
    return (ulonglong)uVar3;
  }
  FUN_1e5dcfe90a0(param_1,"Access denied: %03d",param_2);
  return 0x43;
}

