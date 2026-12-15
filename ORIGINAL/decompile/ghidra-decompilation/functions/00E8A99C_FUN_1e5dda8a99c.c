/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda8a99c
 * RVA: 0xE8A99C
 * Ghidra symbol: FUN_1e5dda8a99c
 * Signature: undefined FUN_1e5dda8a99c(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dda8a9aa) overlaps instruction at (ram,0x01e5dda8a9a9)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda8a99c(undefined8 param_1,ulonglong param_2)

{
  undefined4 uVar1;
  byte bVar2;
  char cVar3;
  uint in_EAX;
  uint *puVar5;
  ulonglong unaff_RBX;
  char *pcVar6;
  uint unaff_EBP;
  undefined4 *unaff_RDI;
  bool in_CF;
  bool in_ZF;
  longlong unaff_retaddr;
  undefined8 uVar4;
  
  if (in_CF || in_ZF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar6 = (char *)(ulonglong)in_EAX;
  *pcVar6 = *pcVar6 + '\x01';
  if (*pcVar6 == '\0') {
    cVar3 = (char)(unaff_RBX & 0xffffffff);
    uVar4 = CONCAT71((int7)((unaff_RBX & 0xffffffff) >> 8),cVar3 + -0x6e);
    if (SCARRY1(cVar3,-0x6f) == SCARRY1(cVar3 + -0x6f,'\x01')) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar5 = (uint *)(param_2 & 0xffffffff);
    bVar2 = (byte)puVar5 & 0x1f;
    *puVar5 = *puVar5 << bVar2 | *puVar5 >> 0x20 - bVar2;
    *(undefined8 *)(unaff_retaddr + -8) = uVar4;
    *(uint *)(pcVar6 + 0x79) = *(uint *)(pcVar6 + 0x79) ^ unaff_EBP;
    if (puVar5 != (uint *)0x0) {
      _DAT_5169e8ec = _DAT_5169e8ec >> 10;
      _DAT_0e820387 = _DAT_0e820387 + 0x6b;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar1 = in((short)uVar4);
    *unaff_RDI = uVar1;
  }
  else {
    *(ulonglong *)(unaff_retaddr + 8) = param_2;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

