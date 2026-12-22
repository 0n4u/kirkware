/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda795fa
 * RVA: 0xE795FA
 * Ghidra symbol: FUN_1e5dda795fa
 * Signature: undefined FUN_1e5dda795fa(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda795fa(longlong param_1,undefined2 param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined8 in_RAX;
  undefined7 uVar3;
  
  if (param_1 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar3 = (undefined7)((ulonglong)in_RAX >> 8);
  uVar2 = in(param_2);
  puVar1 = (undefined1 *)(CONCAT71(uVar3,uVar2) + -0x7d);
  *puVar1 = *puVar1;
  uVar2 = in(param_2);
  puVar1 = (undefined1 *)(CONCAT71(uVar3,uVar2) + -0x77);
  *puVar1 = *puVar1;
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97b586();
  return;
}

