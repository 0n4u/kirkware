/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5f760
 * RVA: 0x35F760
 * Ghidra symbol: FUN_1e5dcf5f760
 * Signature: undefined FUN_1e5dcf5f760(void)
 */

void FUN_1e5dcf5f760(longlong param_1)

{
  undefined1 *puVar1;
  
  FUN_1e5dcf5f840();
  FUN_1e5dcf5f170(param_1);
  if (*(longlong *)(*(longlong *)(param_1 + 0x110) + 0xd8) == 0) {
    FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x4e2b,FUN_1e5dcf636f0);
    FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2711,param_1 + 0x120);
  }
  *(undefined8 *)(param_1 + 0x150) = 0;
  puVar1 = (undefined1 *)(param_1 + 0x140);
  if (0xf < *(ulonglong *)(param_1 + 0x158)) {
    puVar1 = *(undefined1 **)(param_1 + 0x140);
  }
  *puVar1 = 0;
  if (*(longlong *)(*(longlong *)(param_1 + 0x110) + 0x90) == 0) {
    FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x4e6f,FUN_1e5dcf636f0);
    FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x272d,param_1 + 0x140);
  }
  return;
}

