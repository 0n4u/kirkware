/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda055c2
 * RVA: 0xE055C2
 * Ghidra symbol: FUN_1e5dda055c2
 * Signature: undefined FUN_1e5dda055c2(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffc8 : 0x01e5dda056ae */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda055c2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  ulonglong uVar4;
  byte bVar5;
  int unaff_EBX;
  undefined4 *unaff_RSI;
  undefined4 *unaff_RDI;
  char in_AF;
  
  bVar5 = (byte)((ulonglong)param_2 >> 8);
  func_0x01e581b2e43e();
  *unaff_RDI = *unaff_RSI;
  cVar1 = DAT_85880a0012b84ae9;
  uVar2 = in(0x65);
  bVar5 = bVar5 | 0xb7;
  pcVar3 = (char *)(ulonglong)
                   (CONCAT31(CONCAT21((short)((uint)uVar2 >> 0x10),
                                      ((char)bVar5 < '\0') << 7 | (bVar5 == 0) << 6 | in_AF << 4 |
                                      ((POPCOUNT(bVar5) & 1U) == 0) << 2),DAT_85880a0012b84ae9) |
                   0x200);
  uVar4 = (ulonglong)(uint)((int)param_1 - *(int *)(param_1 + 0x62));
  *(int *)(pcVar3 + uVar4 * 2 + 0x8ec81) = *(int *)(pcVar3 + uVar4 * 2 + 0x8ec81) + unaff_EBX;
  *pcVar3 = *pcVar3 + cVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd99b586(uVar4,0xd0,param_3,param_4);
  return;
}

