/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6a70f
 * RVA: 0x106A70F
 * Ghidra symbol: FUN_1e5ddc6a70f
 * Signature: undefined FUN_1e5ddc6a70f(void)
 */

void FUN_1e5ddc6a70f(longlong param_1)

{
  code *pcVar1;
  longlong in_RAX;
  uint unaff_EBX;
  longlong unaff_RSI;
  
  func_0x01e636b1bec6((int)param_1 +
                      *(int *)((ulonglong)(unaff_EBX + *(uint *)(in_RAX + unaff_RSI)) + 0x77 +
                              param_1) + (uint)CARRY4(unaff_EBX,*(uint *)(in_RAX + unaff_RSI)));
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

