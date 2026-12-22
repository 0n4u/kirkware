/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd003fa0
 * RVA: 0x403FA0
 * Ghidra symbol: FUN_1e5dd003fa0
 * Signature: undefined FUN_1e5dd003fa0(void)
 */

void FUN_1e5dd003fa0(longlong param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x24) == '\0') {
    lVar2 = *(longlong *)(lVar1 + 0x20);
    if ((lVar2 != 0) && (*(longlong *)(lVar2 + 0x28) != 0)) {
      FUN_1e5dd002010();
    }
    lVar1 = *(longlong *)(lVar1 + 0x28);
    if ((lVar1 != 0) && (lVar1 = *(longlong *)(lVar1 + 0x28), lVar1 != 0)) {
      FUN_1e5dd002010(lVar1,param_2,param_3);
    }
    FUN_1e5dcfe91e0(param_2,param_1,"adjust_pollset -> %d socks",*(undefined4 *)(param_3 + 0x28));
  }
  return;
}

