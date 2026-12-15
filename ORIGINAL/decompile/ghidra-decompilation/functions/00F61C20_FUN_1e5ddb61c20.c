/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb61c20
 * RVA: 0xF61C20
 * Ghidra symbol: FUN_1e5ddb61c20
 * Signature: undefined FUN_1e5ddb61c20(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5ddb61cc6 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddb61c20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined8 in_RAX;
  undefined7 uVar4;
  byte *pbVar3;
  
  uVar4 = (undefined7)((ulonglong)in_RAX >> 8);
  uVar1 = in((short)param_2);
  pbVar3 = (byte *)(CONCAT71(uVar4,uVar1) + -0x7f);
  *pbVar3 = *pbVar3 | (byte)param_1;
  bVar2 = in((short)param_2);
  pbVar3 = (byte *)CONCAT71(uVar4,bVar2);
  *pbVar3 = *pbVar3 | bVar2;
  *pbVar3 = *pbVar3 + bVar2;
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(param_1,param_2,param_3,param_4);
  return;
}

