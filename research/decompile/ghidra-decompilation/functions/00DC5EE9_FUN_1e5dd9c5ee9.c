/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9c5ee9
 * RVA: 0xDC5EE9
 * Ghidra symbol: FUN_1e5dd9c5ee9
 * Signature: undefined FUN_1e5dd9c5ee9(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9c5ee9(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 unaff_R12;
  undefined8 unaff_R15;
  bool in_CF;
  bool in_ZF;
  
  if (!in_CF && !in_ZF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar1 = (undefined8 *)(ulonglong)((int)&stack0x00000000 + 8);
  puVar1[-1] = unaff_R12;
  *puVar1 = puVar1[-1];
  puVar1[-1] = unaff_R15;
  puVar1[-1] = param_3;
  *puVar1 = 0x100079e0;
  thunk_FUN_1e5dd97d586(param_1,param_2,puVar1[-1]);
  return;
}

