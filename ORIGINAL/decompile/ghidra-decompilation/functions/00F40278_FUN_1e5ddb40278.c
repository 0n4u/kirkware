/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb40278
 * RVA: 0xF40278
 * Ghidra symbol: FUN_1e5ddb40278
 * Signature: undefined FUN_1e5ddb40278(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb40278(undefined8 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  uVar1 = in(0xda);
  out(param_2,uVar1);
  out(0x14,(byte)uVar1 | 0x4e);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

