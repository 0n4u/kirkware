/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfec3c0
 * RVA: 0x3EC3C0
 * Ghidra symbol: FUN_1e5dcfec3c0
 * Signature: undefined FUN_1e5dcfec3c0(void)
 */

void FUN_1e5dcfec3c0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  char *pcVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  if ((*(int *)(lVar1 + 0xc4) != 0) &&
     (lVar2 = FUN_1e5dd002310(*(undefined8 *)(param_1 + 8)), lVar2 != -1)) {
    if ((*(byte *)(lVar1 + 0xc4) & 2) == 0) {
      FUN_1e5dd003100(param_2,param_3,lVar2,1,2);
      pcVar3 = "adjust_pollset, POLLIN fd=%qd";
    }
    else {
      FUN_1e5dd003100(param_2,param_3,lVar2,2,1);
      pcVar3 = "adjust_pollset, POLLOUT fd=%qd";
    }
    FUN_1e5dcfe91e0(param_2,param_1,pcVar3,lVar2);
  }
  return;
}

