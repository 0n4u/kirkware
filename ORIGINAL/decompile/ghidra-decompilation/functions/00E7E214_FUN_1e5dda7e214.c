/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7e214
 * RVA: 0xE7E214
 * Ghidra symbol: FUN_1e5dda7e214
 * Signature: undefined FUN_1e5dda7e214(void)
 */

void FUN_1e5dda7e214(undefined8 param_1,undefined2 param_2)

{
  uint *puVar1;
  undefined1 uVar2;
  undefined4 in_EAX;
  undefined1 *unaff_RDI;
  
  uVar2 = in(param_2);
  *unaff_RDI = uVar2;
  puVar1 = (uint *)(unaff_RDI + 0x278c2656);
  *puVar1 = *puVar1 >> 0x1d | *puVar1 << 3;
  FUN_1e5dda6cdc0(in_EAX,0x61756c2f);
  return;
}

