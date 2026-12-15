/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb6234a
 * RVA: 0xF6234A
 * Ghidra symbol: FUN_1e5ddb6234a
 * Signature: undefined FUN_1e5ddb6234a(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddb62337) overlaps instruction at (ram,0x01e5ddb62335)
    */

void FUN_1e5ddb6234a(ulonglong param_1,undefined2 param_2)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  ulonglong in_RAX;
  undefined4 unaff_EBX;
  undefined4 unaff_0000001c;
  longlong unaff_RBP;
  int *unaff_RSI;
  ulonglong *puVar5;
  ulonglong *unaff_RDI;
  bool bVar6;
  bool in_CF;
  
  if (in_CF) {
    from_bcd(*(unkbyte10 *)(unaff_RBP + 0x731cb405));
    bVar6 = in_RAX < *unaff_RDI;
    puVar5 = unaff_RDI + 1;
    if (!SBORROW8(in_RAX,*unaff_RDI)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    while( true ) {
      uVar3 = ((int)in_RAX + 0x1236dee1) - (uint)bVar6;
      if (*unaff_RSI <= (int)*puVar5) break;
      if (param_1 - 1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar6 = false;
      param_1 = param_1 - 1 & 0xffffffff;
      uVar4 = in(param_2);
      in_RAX = (ulonglong)uVar4;
      unaff_RSI = (int *)(ulonglong)uVar3;
      puVar5 = (ulonglong *)((longlong)puVar5 + 4);
    }
    pcVar1 = (char *)(CONCAT44(unaff_0000001c,unaff_EBX) + 0x72ee75d0);
    cVar2 = *pcVar1;
    *pcVar1 = *pcVar1 - (char)unaff_EBX;
    if (!SBORROW1(cVar2,(char)unaff_EBX)) {
      LOCK();
      *(char *)(unaff_RSI + 1) = (char)uVar3;
      UNLOCK();
      pcVar1 = (char *)(CONCAT44(unaff_0000001c,unaff_EBX) + -0x74);
      *pcVar1 = *pcVar1 + (char)((ushort)param_2 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    func_0x01e5b228962b();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

