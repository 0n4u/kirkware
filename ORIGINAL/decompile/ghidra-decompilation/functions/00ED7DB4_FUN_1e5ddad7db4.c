/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddad7db4
 * RVA: 0xED7DB4
 * Ghidra symbol: FUN_1e5ddad7db4
 * Signature: undefined FUN_1e5ddad7db4(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffc8 : 0x01e5ddad7e79 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddad7db4(undefined8 param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  int *piVar2;
  byte bVar3;
  undefined4 uVar4;
  ulonglong in_RAX;
  byte bVar5;
  longlong unaff_RBX;
  longlong unaff_RBP;
  int unaff_ESI;
  longlong unaff_RDI;
  char in_CF;
  
  pcVar1 = (char *)(unaff_RBP * 9 + 0x7451efcd);
  bVar5 = (byte)((ulonglong)param_2 >> 8);
  *pcVar1 = (*pcVar1 - bVar5) - in_CF;
  uVar4 = *param_2;
  bVar3 = *(byte *)(in_RAX - 0x76a0f717);
  piVar2 = (int *)(unaff_RBX + -0x63069378 + unaff_RDI * 2);
  *piVar2 = (*piVar2 - unaff_ESI) - (uint)((in_RAX & 0x100) != 0);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd94d2b5(uVar4,CONCAT11(bVar5 | bVar3,(char)param_2),param_3,param_4);
  return;
}

