/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc60d47
 * RVA: 0x1060D47
 * Ghidra symbol: FUN_1e5ddc60d47
 * Signature: undefined FUN_1e5ddc60d47(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc60d47(undefined8 param_1,undefined2 param_2,undefined8 param_3)

{
  undefined1 uVar1;
  byte bVar2;
  undefined8 in_RAX;
  undefined7 uVar4;
  byte *pbVar3;
  
  uVar4 = (undefined7)((ulonglong)in_RAX >> 8);
  uVar1 = in(param_2);
  pbVar3 = (byte *)(CONCAT71(uVar4,uVar1) + -0x7f);
  *pbVar3 = *pbVar3 | (byte)param_1;
  bVar2 = in(param_2);
  pbVar3 = (byte *)CONCAT71(uVar4,bVar2);
  *pbVar3 = *pbVar3 | bVar2;
  *pbVar3 = *pbVar3 + bVar2;
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(param_1,param_2,param_3);
  return;
}

