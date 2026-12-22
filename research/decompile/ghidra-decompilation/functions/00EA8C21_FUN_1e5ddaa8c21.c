/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaa8c21
 * RVA: 0xEA8C21
 * Ghidra symbol: FUN_1e5ddaa8c21
 * Signature: undefined FUN_1e5ddaa8c21(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddaa8c21(longlong param_1,longlong param_2)

{
  undefined1 *puVar1;
  char *pcVar2;
  undefined4 in_EAX;
  undefined4 in_register_00000004;
  longlong unaff_RBP;
  
  out(0xfe,in_EAX);
  puVar1 = (undefined1 *)(CONCAT44(in_register_00000004,in_EAX) + param_1);
  *puVar1 = *puVar1;
  LOCK();
  pcVar2 = (char *)(unaff_RBP + 0x3c + param_2 * 8);
  *pcVar2 = *pcVar2 + '\x01';
  UNLOCK();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

