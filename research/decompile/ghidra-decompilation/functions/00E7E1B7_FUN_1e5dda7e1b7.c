/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7e1b7
 * RVA: 0xE7E1B7
 * Ghidra symbol: FUN_1e5dda7e1b7
 * Signature: undefined FUN_1e5dda7e1b7(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda7e1b7(undefined8 param_1,undefined2 param_2)

{
  char cVar1;
  longlong in_RAX;
  undefined8 *puVar2;
  undefined8 *unaff_RBP;
  undefined8 uStack_10;
  
  out(param_2,(int)in_RAX);
  *(int *)(in_RAX + 0x15ebb5a7) = *(int *)(in_RAX + 0x15ebb5a7) + -1;
  puVar2 = (undefined8 *)&stack0xfffffffffffffff8;
  cVar1 = '\x12';
  do {
    unaff_RBP = unaff_RBP + -1;
    puVar2 = puVar2 + -1;
    *puVar2 = *unaff_RBP;
    cVar1 = cVar1 + -1;
  } while ('\0' < cVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

