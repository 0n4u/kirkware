/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9cc36f
 * RVA: 0xDCC36F
 * Ghidra symbol: FUN_1e5dd9cc36f
 * Signature: undefined FUN_1e5dd9cc36f(void)
 */

/* WARNING: Instruction at (ram,0x01e5dd9cc402) overlaps instruction at (ram,0x01e5dd9cc401)
    */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe0 : 0x01e5dd9cc47f */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dd9cc36f(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  uint in_EAX;
  char cVar4;
  byte *unaff_RBX;
  undefined4 *unaff_RSI;
  undefined4 *unaff_RDI;
  byte in_CF;
  bool bVar6;
  byte bVar5;
  
  bVar6 = 0x4594049d < in_EAX || CARRY4(in_EAX + 0xba6bfb62,(uint)in_CF);
  if (param_1 + -1 != 0 && in_EAX + 0xba6bfb62 + (uint)in_CF != 0) {
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    thunk_FUN_1e5dd99b586(param_1 + -1,param_2,param_3);
    return;
  }
  bVar5 = (byte)((ulonglong)unaff_RBX >> 8);
  bVar2 = bVar5 - *unaff_RBX;
  bVar3 = bVar2 < bVar6;
  cVar4 = bVar2 - bVar6;
  in(0xc2);
  if ((bVar5 < *unaff_RBX || bVar3) || cVar4 == '\0') {
    uVar1 = *(uint *)((longlong)unaff_RDI + 0x73);
    *(uint *)((longlong)unaff_RDI + 0x73) =
         (uint)(CONCAT14(bVar5 < *unaff_RBX || bVar3,uVar1) >> 0x14) | uVar1 << 0xd;
    *unaff_RDI = *unaff_RSI;
    *(int *)CONCAT62((int6)((ulonglong)unaff_RBX >> 0x10),CONCAT11(cVar4,(char)unaff_RBX)) =
         (int)unaff_RDI + 4;
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  thunk_FUN_1e5dd99d586();
  return;
}

