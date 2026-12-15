/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc5bca
 * RVA: 0xFC5BCA
 * Ghidra symbol: FUN_1e5ddbc5bca
 * Signature: undefined FUN_1e5ddbc5bca(void)
 */

void FUN_1e5ddbc5bca(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 *in_R10;
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  in_R10[-1] = param_3;
  in_R10[-2] = in_RAX;
  *in_R10 = in_R10[-2];
  uVar2 = in_R10[-1];
  in_R10[-1] = 0x7cffd761;
  in_R10[-2] = unaff_retaddr;
  LOCK();
  in_R10[-2] = in_R10 + -2;
  UNLOCK();
  puVar3 = (undefined8 *)in_R10[-2];
  puVar3[-1] = unaff_RBX;
  *puVar3 = puVar3[-1];
  puVar3[1] = *puVar3;
  *puVar3 = puVar3[5];
  uVar1 = *puVar3;
  puVar3[-1] = uVar2;
  puVar3[-2] = puVar3 + -1;
  LOCK();
  uVar2 = puVar3[-1];
  puVar3[-1] = puVar3[-2] + 0x10;
  UNLOCK();
  puVar3 = (undefined8 *)puVar3[-1];
  puVar3[-1] = puVar3[2];
  puVar3[-2] = puVar3[-1];
  puVar3[-3] = puVar3[-2];
  uVar4 = puVar3[-3];
  puVar3[-3] = uVar1;
  puVar3[-2] = puVar3[-3];
  puVar3[-1] = puVar3[-2];
  puVar3[2] = puVar3[-1];
  puVar3[-2] = 0x6f6c53d5;
  puVar3[-3] = uVar4;
  puVar3[-2] = puVar3[-3];
  puVar3[-1] = puVar3[-2];
  puVar3[4] = puVar3[-1];
  puVar3[-1] = *puVar3;
  puVar3[-1] = 0x3e2dd76a;
  puVar3[-1] = unaff_RDI;
  LOCK();
  uVar1 = puVar3[-1];
  puVar3[-1] = puVar3 + 1;
  UNLOCK();
  puVar3 = (undefined8 *)puVar3[-1];
  puVar3[-1] = *puVar3;
  puVar3[-2] = uVar2;
  LOCK();
  uVar2 = puVar3[-2];
  puVar3[-2] = puVar3;
  UNLOCK();
  puVar3 = (undefined8 *)puVar3[-2];
  *puVar3 = 0x7ffbea04;
  puVar3[-1] = uVar1;
  *puVar3 = puVar3[-1];
  puVar3[-1] = uVar1;
  puVar3[-1] = puVar3[-1] + -0x7fff6ee0;
  *puVar3 = 0x336daf;
  thunk_FUN_1e5dd97d586(param_1,param_2,uVar2);
  return;
}

