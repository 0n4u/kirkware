/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5eda0
 * RVA: 0x35EDA0
 * Ghidra symbol: FUN_1e5dcf5eda0
 * Signature: undefined FUN_1e5dcf5eda0(void)
 */

void FUN_1e5dcf5eda0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x110);
  *(undefined8 *)(lVar1 + 0xe0) = *param_2;
  FUN_1e5dcf5e5e0(lVar1 + 0xe8,param_2 + 1);
  if (*(char *)(param_1 + 0x181) != '\0') {
    FUN_1e5dcf61fb0(*(longlong *)(param_1 + 0x110) + 0x170,*(longlong *)(param_1 + 0x110) + 0xe0);
    return;
  }
  FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x4efb,FUN_1e5dcf5df10);
  FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2749,*(longlong *)(param_1 + 0x110) + 0xe0);
  FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2b);
  return;
}

