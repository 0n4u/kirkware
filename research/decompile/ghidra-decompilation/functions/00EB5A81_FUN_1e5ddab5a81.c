/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddab5a81
 * RVA: 0xEB5A81
 * Ghidra symbol: FUN_1e5ddab5a81
 * Signature: undefined FUN_1e5ddab5a81(void)
 */

void FUN_1e5ddab5a81(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  char *in_RAX;
  undefined8 unaff_RBX;
  undefined8 in_R11;
  undefined8 *unaff_R15;
  undefined8 unaff_retaddr;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  LOCK();
  UNLOCK();
  *unaff_R15 = unaff_RBX;
  unaff_R15[5] = *unaff_R15;
  *unaff_R15 = unaff_R15[1];
  unaff_R15[-1] = *unaff_R15;
  uVar1 = unaff_R15[-1];
  unaff_R15[-1] = in_RAX;
  LOCK();
  unaff_R15[-1] = unaff_R15 + 1;
  UNLOCK();
  puVar2 = (undefined8 *)unaff_R15[-1];
  *puVar2 = puVar2[1];
  puVar2[-1] = *puVar2;
  puVar2[1] = 0x4daf7488;
  puVar2[1] = unaff_retaddr;
  *puVar2 = uVar1;
  puVar2[-1] = in_R11;
  *puVar2 = param_1;
  puVar2[1] = 0x32e0b0;
  thunk_FUN_1e5dd99d586(*puVar2);
  return;
}

