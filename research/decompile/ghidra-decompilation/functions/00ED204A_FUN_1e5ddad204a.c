/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddad204a
 * RVA: 0xED204A
 * Ghidra symbol: FUN_1e5ddad204a
 * Signature: undefined FUN_1e5ddad204a(void)
 */

void FUN_1e5ddad204a(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong in_RAX;
  undefined8 unaff_RBP;
  undefined8 *unaff_retaddr;
  
  *(char *)(in_RAX + -0x79) = *(char *)(in_RAX + -0x79) + (char)param_1;
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-2] = param_1;
  unaff_retaddr[-3] = unaff_retaddr + -2;
  LOCK();
  uVar1 = unaff_retaddr[-2];
  unaff_retaddr[-2] = unaff_retaddr[-3] + 0x10;
  UNLOCK();
  puVar2 = (undefined8 *)unaff_retaddr[-2];
  *puVar2 = 0x5aad4ecf;
  *puVar2 = param_2;
  puVar2[-1] = unaff_RBP;
  *puVar2 = 0x32e909;
  thunk_FUN_1e5dd94d2b5(uVar1,param_2);
  return;
}

