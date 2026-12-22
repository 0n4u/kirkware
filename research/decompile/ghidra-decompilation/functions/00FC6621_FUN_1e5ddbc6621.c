/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc6621
 * RVA: 0xFC6621
 * Ghidra symbol: FUN_1e5ddbc6621
 * Signature: undefined FUN_1e5ddbc6621(void)
 */

void FUN_1e5ddbc6621(undefined8 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 in_RAX;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined4 unaff_retaddr;
  undefined4 unaff_retaddr_00;
  
  LOCK();
  UNLOCK();
  lVar3 = CONCAT44(unaff_retaddr_00,param_2);
  *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + 0x10);
  *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar3 + -8);
  uVar1 = *(undefined8 *)(lVar3 + -0x10);
  *(undefined8 *)(lVar3 + -8) = in_R11;
  LOCK();
  *(longlong *)(lVar3 + -8) = lVar3 + -8;
  UNLOCK();
  puVar2 = *(undefined8 **)(lVar3 + -8);
  puVar2[-1] = in_RAX;
  *puVar2 = puVar2[-1];
  puVar2[3] = *puVar2;
  puVar2[-1] = uVar1;
  *puVar2 = puVar2[-1];
  puVar2[5] = *puVar2;
  *puVar2 = puVar2[1];
  *puVar2 = in_R10;
  LOCK();
  uVar1 = *puVar2;
  *puVar2 = puVar2 + 2;
  UNLOCK();
  puVar2 = (undefined8 *)*puVar2;
  puVar2[-1] = *puVar2;
  puVar2[-2] = puVar2[-1];
  *puVar2 = uVar1;
  puVar2[-1] = 0x67fd0b7d;
  puVar2[-2] = uVar1;
  puVar2[-1] = puVar2[-2];
  puVar2[-1] = puVar2[-1] + 0x44d71d7b;
  *puVar2 = 0x334876;
  thunk_FUN_1e5dd99d586(param_1,unaff_retaddr);
  return;
}

