/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda66d5c
 * RVA: 0xE66D5C
 * Ghidra symbol: FUN_1e5dda66d5c
 * Signature: undefined FUN_1e5dda66d5c(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5dda66d9b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda66d5c(undefined8 param_1,byte param_2,undefined8 param_3,longlong param_4)

{
  DAT_1e5fa86d66b = DAT_1e5fa86d66b ^ param_2;
  if (DAT_1e5fa86d66b == 0) {
    in(0xfc);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_1e5ddaa65d0(param_1,param_2,param_4 * 0x1000193);
  return;
}

