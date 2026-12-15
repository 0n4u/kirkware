/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc7d6fd
 * RVA: 0x107D6FD
 * Ghidra symbol: FUN_1e5ddc7d6fd
 * Signature: undefined FUN_1e5ddc7d6fd(void)
 */

void FUN_1e5ddc7d6fd(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong in_RAX;
  undefined8 unaff_RBX;
  undefined8 in_R10;
  undefined8 unaff_R13;
  uint unaff_retaddr;
  undefined4 unaff_retaddr_00;
  
  uVar1 = unaff_retaddr ^ (uint)(in_RAX & 0xffffffffffffff48);
  puVar2 = (undefined8 *)CONCAT44(unaff_retaddr_00,uVar1);
  puVar2[-1] = in_RAX & 0xffffffffffffff48 ^ CONCAT44(unaff_retaddr_00,uVar1);
  *puVar2 = puVar2[-1];
  puVar2[-1] = unaff_R13;
  puVar2[-2] = puVar2 + -1;
  LOCK();
  puVar2[-1] = puVar2[-2];
  UNLOCK();
  puVar2 = (undefined8 *)puVar2[-1];
  *puVar2 = unaff_RBX;
  puVar2[-1] = puVar2[4];
  puVar2[-2] = puVar2[-1];
  puVar2[-3] = puVar2[-2];
  uVar3 = puVar2[-3];
  puVar2[-1] = puVar2[2];
  puVar2[-2] = puVar2[-1];
  puVar2[-3] = puVar2[-2];
  uVar4 = puVar2[-3];
  puVar2[-1] = in_R10;
  puVar2[-2] = puVar2 + -2;
  puVar2[-2] = puVar2[-2] + 8;
  LOCK();
  puVar2[-1] = puVar2[-2];
  UNLOCK();
  puVar2 = (undefined8 *)puVar2[-1];
  *puVar2 = uVar3;
  puVar2[3] = *puVar2;
  puVar2[-1] = uVar4;
  *puVar2 = puVar2[-1];
  puVar2[5] = *puVar2;
  *puVar2 = puVar2[1];
  puVar2[-1] = *puVar2;
  uVar3 = puVar2[-1];
  puVar2[1] = puVar2[2];
  *puVar2 = puVar2[1];
  *puVar2 = *puVar2;
  LOCK();
  *puVar2 = puVar2 + 2;
  UNLOCK();
  puVar2 = (undefined8 *)*puVar2;
  *puVar2 = uVar3;
  puVar2[-1] = uVar3;
  puVar2[-1] = puVar2[-1] + -0x7bde0be2;
  puVar2[-1] = param_3;
  *puVar2 = 0x336daf;
  thunk_FUN_1e5dd97d586(param_1,param_2,puVar2[-1]);
  return;
}

