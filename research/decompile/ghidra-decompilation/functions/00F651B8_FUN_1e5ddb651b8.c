/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb651b8
 * RVA: 0xF651B8
 * Ghidra symbol: FUN_1e5ddb651b8
 * Signature: undefined FUN_1e5ddb651b8(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddb651b8(undefined4 param_1)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX ^ 0xae0a83f;
  if (-1 < (int)uVar1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined8 *)((ulonglong)*(uint *)((ulonglong)uVar1 + 2) - 8) = 0x7d;
  out(0x10,uVar1);
  _DAT_d2108dbff380f704 = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

