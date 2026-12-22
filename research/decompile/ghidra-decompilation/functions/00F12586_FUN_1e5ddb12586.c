/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb12586
 * RVA: 0xF12586
 * Ghidra symbol: FUN_1e5ddb12586
 * Signature: undefined FUN_1e5ddb12586(void)
 */

void FUN_1e5ddb12586(undefined8 param_1,undefined2 param_2)

{
  uint uVar1;
  code *pcVar2;
  uint *unaff_RSI;
  undefined4 *unaff_RDI;
  
  uVar1 = *unaff_RSI;
  *unaff_RDI = *(undefined4 *)(ulonglong)uVar1;
  out(((undefined4 *)(ulonglong)uVar1)[1],param_2);
  pcVar2 = (code *)swi(1);
  (*pcVar2)();
  return;
}

