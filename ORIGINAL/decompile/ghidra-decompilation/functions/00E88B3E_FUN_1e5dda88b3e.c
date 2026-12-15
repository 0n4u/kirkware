/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda88b3e
 * RVA: 0xE88B3E
 * Ghidra symbol: FUN_1e5dda88b3e
 * Signature: undefined FUN_1e5dda88b3e(void)
 */

/* WARNING: Instruction at (ram,0x01e5dda88b01) overlaps instruction at (ram,0x01e5dda88aff)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda88b3e(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  char in_AL;
  undefined8 in_R11;
  bool in_PF;
  undefined8 *unaff_retaddr;
  
  if (!in_PF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_AL != 'u') {
    FUN_1e5dda8185e();
    return;
  }
  *unaff_retaddr = unaff_retaddr[1];
  unaff_retaddr[-1] = *unaff_retaddr;
  uVar1 = unaff_retaddr[-1];
  unaff_retaddr[-1] = in_R11;
  LOCK();
  unaff_retaddr[-1] = unaff_retaddr + 1;
  UNLOCK();
  puVar2 = (undefined8 *)unaff_retaddr[-1];
  *puVar2 = 0x3eed36a7;
  *puVar2 = param_4;
  puVar2[-1] = 0x71f55a51;
  puVar2[-1] = uVar1;
  *puVar2 = 0x2fdec8;
  thunk_FUN_1e5dd970b70(param_1,param_2,param_3,param_4);
  return;
}

