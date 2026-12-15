/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6c8f0
 * RVA: 0x106C8F0
 * Ghidra symbol: FUN_1e5ddc6c8f0
 * Signature: undefined FUN_1e5ddc6c8f0(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddc6c908) overlaps instruction at (ram,0x01e5ddc6c907)
    */

ulonglong FUN_1e5ddc6c8f0(undefined2 param_1,longlong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 in_RAX;
  undefined8 uVar3;
  byte bVar4;
  undefined6 uVar5;
  longlong unaff_RBP;
  int unaff_ESI;
  int unaff_EDI;
  longlong in_FS_OFFSET;
  ulonglong unaff_retaddr;
  
  uVar5 = (undefined6)((ulonglong)param_2 >> 0x10);
  LOCK();
  *(char *)(in_FS_OFFSET + unaff_RBP + -0x6a) = (char)((ulonglong)in_RAX >> 8);
  UNLOCK();
  *(int *)(param_2 + -0x74) = *(int *)(param_2 + -0x74) - unaff_EDI;
  uVar3 = in(0x40);
  uVar1 = (uint)uVar3 & unaff_ESI + 4 + (uint)((unaff_retaddr & 0x400) != 0) * -8;
  if (0 < (int)uVar1) {
    if (-1 < (int)uVar1) {
      param_1 = 0x4a4d;
    }
    bVar4 = (byte)((ulonglong)param_2 >> 8) & (byte)param_1;
    *(char *)CONCAT62(uVar5,CONCAT11(bVar4,(char)param_2)) =
         *(char *)CONCAT62(uVar5,CONCAT11(bVar4,(char)param_2)) + (char)((ushort)param_1 >> 8);
    uVar1 = in(0x1e);
    return (ulonglong)uVar1;
  }
  uVar2 = thunk_FUN_1e5dd97d586();
  return uVar2;
}

