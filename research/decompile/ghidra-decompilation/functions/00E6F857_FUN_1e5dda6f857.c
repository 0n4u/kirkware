/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6f857
 * RVA: 0xE6F857
 * Ghidra symbol: FUN_1e5dda6f857
 * Signature: undefined FUN_1e5dda6f857(void)
 */

void FUN_1e5dda6f857(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 unaff_R15;
  longlong unaff_retaddr;
  
  puVar1 = (undefined8 *)(unaff_retaddr + 0x18);
  LOCK();
  UNLOCK();
  *(undefined8 *)(unaff_retaddr + 0x10) = *puVar1;
  *(undefined8 *)(unaff_retaddr + 8) = *(undefined8 *)(unaff_retaddr + 0x10);
  *puVar1 = 0x73fccf9b;
  *(undefined8 *)(unaff_retaddr + 0x10) = unaff_R15;
  *(undefined8 *)(unaff_retaddr + 8) = param_1;
  *puVar1 = *(undefined8 *)(unaff_retaddr + 8);
  *puVar1 = 0xc3e3a;
  thunk_FUN_1e5dd97b586(param_1);
  return;
}

