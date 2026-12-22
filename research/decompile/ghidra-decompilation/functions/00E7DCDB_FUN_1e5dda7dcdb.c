/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7dcdb
 * RVA: 0xE7DCDB
 * Ghidra symbol: FUN_1e5dda7dcdb
 * Signature: undefined FUN_1e5dda7dcdb(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe0 : 0x01e5dda7de29 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda7dcdb(char *param_1,undefined2 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 in_AL;
  char in_CF;
  
  *param_1 = (*param_1 - (char)((ushort)param_2 >> 8)) - in_CF;
  if ((int)param_1 != 0) {
    out(param_2,in_AL);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd94d2b5(param_1,param_2,param_3,param_4);
  return;
}

