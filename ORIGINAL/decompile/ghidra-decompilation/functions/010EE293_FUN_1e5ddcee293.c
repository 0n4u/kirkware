/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcee293
 * RVA: 0x10EE293
 * Ghidra symbol: FUN_1e5ddcee293
 * Signature: undefined FUN_1e5ddcee293(void)
 */

void FUN_1e5ddcee293(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 *puVar5;
  undefined8 unaff_R12;
  undefined8 unaff_R15;
  undefined8 unaff_retaddr;
  
  puVar5 = (undefined8 *)((ulonglong)&stack0x00000000 & 0xffffffff);
  puVar5[-1] = 0x776f9717;
  puVar5[-1] = in_RAX;
  *puVar5 = puVar5[-1];
  puVar5[-1] = 0x6b831a8e;
  puVar5[-2] = unaff_retaddr;
  LOCK();
  puVar5[-2] = puVar5 + -2;
  UNLOCK();
  puVar5 = (undefined8 *)puVar5[-2];
  *puVar5 = unaff_RBX;
  puVar5[1] = *puVar5;
  *puVar5 = puVar5[5];
  puVar5[-1] = *puVar5;
  uVar4 = puVar5[-1];
  puVar5[-2] = param_2;
  LOCK();
  uVar1 = puVar5[-2];
  puVar5[-2] = puVar5;
  UNLOCK();
  puVar5 = (undefined8 *)puVar5[-2];
  *puVar5 = puVar5[3];
  puVar5[-1] = *puVar5;
  puVar5[-2] = puVar5[-1];
  LOCK();
  uVar2 = puVar5[-2];
  puVar5[-2] = puVar5;
  UNLOCK();
  puVar5 = (undefined8 *)puVar5[-2];
  *puVar5 = param_1;
  LOCK();
  uVar3 = *puVar5;
  *puVar5 = puVar5;
  UNLOCK();
  puVar5 = (undefined8 *)*puVar5;
  puVar5[-1] = uVar4;
  *puVar5 = puVar5[-1];
  puVar5[3] = *puVar5;
  *puVar5 = 0x5d7f213d;
  puVar5[-1] = 0x3dda803b;
  puVar5[-2] = uVar2;
  puVar5[-1] = puVar5[-2];
  *puVar5 = puVar5[-1];
  puVar5[5] = *puVar5;
  *puVar5 = puVar5[1];
  puVar5[-1] = *puVar5;
  puVar5[-1] = unaff_R12;
  LOCK();
  uVar2 = puVar5[-1];
  puVar5[-1] = puVar5 + 1;
  UNLOCK();
  puVar5 = (undefined8 *)puVar5[-1];
  *puVar5 = puVar5[1];
  puVar5[-1] = *puVar5;
  puVar5[-1] = unaff_R15;
  LOCK();
  puVar5[-1] = puVar5 + 1;
  UNLOCK();
  puVar5 = (undefined8 *)puVar5[-1];
  puVar5[-2] = param_3;
  puVar5[-1] = uVar2;
  *puVar5 = puVar5[-1];
  *puVar5 = 0x346952;
  thunk_FUN_1e5dd9a5586(uVar3,uVar1,puVar5[-2]);
  return;
}

