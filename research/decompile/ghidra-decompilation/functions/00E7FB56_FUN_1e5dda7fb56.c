/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7fb56
 * RVA: 0xE7FB56
 * Ghidra symbol: FUN_1e5dda7fb56
 * Signature: undefined FUN_1e5dda7fb56(void)
 */

void FUN_1e5dda7fb56(undefined8 param_1,undefined2 param_2)

{
  longlong unaff_RBX;
  undefined8 *puVar1;
  undefined4 *unaff_RSI;
  longlong unaff_RDI;
  undefined8 unaff_R13;
  undefined8 uStack_8;
  
  out(*unaff_RSI,param_2);
  uStack_8 = *(undefined8 *)(unaff_RBX + 0x48);
  puVar1 = (undefined8 *)(ulonglong)((int)&uStack_8 - 8);
  *puVar1 = unaff_R13;
  puVar1[2] = puVar1[2] - (unaff_RDI + -0x71bfaab7);
  puVar1[3] = 0x2fe2b9;
  thunk_FUN_1e5dd997586();
  return;
}

