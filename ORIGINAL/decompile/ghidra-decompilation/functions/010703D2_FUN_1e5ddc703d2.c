/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc703d2
 * RVA: 0x10703D2
 * Ghidra symbol: FUN_1e5ddc703d2
 * Signature: undefined FUN_1e5ddc703d2(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddc703d2(undefined8 param_1,longlong param_2)

{
  undefined4 in_EAX;
  
  _DAT_9785de4c2c6e8b90 =
       CONCAT22((short)((uint)in_EAX >> 0x10),
                CONCAT11((char)((short)in_EAX % (short)*(char *)(param_2 + 0x15ebf02f)) << 1,
                         (char)((short)in_EAX / (short)*(char *)(param_2 + 0x15ebf02f))));
  out(0xe9,_DAT_9785de4c2c6e8b90);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

