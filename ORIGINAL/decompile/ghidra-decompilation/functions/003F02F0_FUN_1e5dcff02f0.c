/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff02f0
 * RVA: 0x3F02F0
 * Ghidra symbol: FUN_1e5dcff02f0
 * Signature: undefined FUN_1e5dcff02f0(void)
 */

void FUN_1e5dcff02f0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  char *pcVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(lVar1 + 0x98);
  if (lVar2 != -1) {
    if (*(char *)(lVar1 + 0x151) == '\0') {
      if (*(char *)(param_1 + 0x24) == '\0') {
        FUN_1e5dd003100(param_2,param_3,lVar2,2,1);
        pcVar3 = "adjust_pollset, !connected, POLLOUT fd=%qd";
      }
      else {
        if (*(char *)(lVar1 + 0x154) != '\0') {
          return;
        }
        FUN_1e5dd003100(param_2,param_3,lVar2,1,0);
        pcVar3 = "adjust_pollset, !active, POLLIN fd=%qd";
      }
    }
    else {
      FUN_1e5dd003100(param_2,param_3,lVar2,1,2);
      pcVar3 = "adjust_pollset, listening, POLLIN fd=%qd";
    }
    FUN_1e5dcfe91e0(param_2,param_1,pcVar3,*(undefined8 *)(lVar1 + 0x98));
  }
  return;
}

