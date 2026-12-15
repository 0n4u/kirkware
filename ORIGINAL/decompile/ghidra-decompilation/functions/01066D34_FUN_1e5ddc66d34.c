/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc66d34
 * RVA: 0x1066D34
 * Ghidra symbol: FUN_1e5ddc66d34
 * Signature: undefined FUN_1e5ddc66d34(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc66d34(undefined8 param_1,undefined2 param_2)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined7 in_register_00000001;
  
  uVar2 = in(param_2);
  pbVar1 = (byte *)(CONCAT71(in_register_00000001,uVar2) + 0x28);
  *pbVar1 = *pbVar1 | (byte)((ulonglong)param_1 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

