/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6044e
 * RVA: 0x106044E
 * Ghidra symbol: FUN_1e5ddc6044e
 * Signature: undefined FUN_1e5ddc6044e(void)
 */

void FUN_1e5ddc6044e(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 in_RAX;
  undefined4 unaff_retaddr;
  undefined4 unaff_retaddr_00;
  
  LOCK();
  UNLOCK();
  puVar2 = (undefined8 *)CONCAT44(unaff_retaddr_00,param_2);
  *puVar2 = puVar2[3];
  puVar2[-1] = *puVar2;
  puVar2[-2] = puVar2[-1];
  *puVar2 = 0x67ef12e6;
  puVar2[-1] = in_RAX;
  *puVar2 = puVar2[-1];
  puVar2[3] = *puVar2;
  *puVar2 = puVar2[-2];
  puVar2[-1] = puVar2;
  LOCK();
  uVar1 = *puVar2;
  *puVar2 = puVar2[-1];
  UNLOCK();
  puVar2 = (undefined8 *)*puVar2;
  puVar2[-1] = param_4;
  *puVar2 = uVar1;
  uVar3 = puVar2[-1];
  puVar2[5] = *puVar2;
  *puVar2 = puVar2[1];
  uVar4 = *puVar2;
  *puVar2 = param_3;
  LOCK();
  uVar1 = *puVar2;
  *puVar2 = puVar2 + 2;
  UNLOCK();
  puVar2 = (undefined8 *)*puVar2;
  puVar2[-1] = *puVar2;
  puVar2[-2] = puVar2[-1];
  puVar2[-2] = uVar4;
  LOCK();
  puVar2[-2] = puVar2;
  UNLOCK();
  puVar2 = (undefined8 *)puVar2[-2];
  *puVar2 = 0x1fdfaa7b;
  puVar2[-1] = param_1;
  *puVar2 = puVar2[-1];
  puVar2[-1] = param_1;
  *puVar2 = 0x336daf;
  thunk_FUN_1e5dd97d586(puVar2[-1],unaff_retaddr,uVar1,uVar3);
  return;
}

