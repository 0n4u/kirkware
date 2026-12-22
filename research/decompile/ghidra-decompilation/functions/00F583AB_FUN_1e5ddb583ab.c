/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb583ab
 * RVA: 0xF583AB
 * Ghidra symbol: FUN_1e5ddb583ab
 * Signature: undefined FUN_1e5ddb583ab(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddb583b1) overlaps instruction at (ram,0x01e5ddb583ad)
    */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe8 : 0x01e5ddb5851c */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddb583ab(char *param_1,undefined8 param_2)

{
  char cVar1;
  char cVar2;
  ulonglong uVar3;
  undefined8 in_RAX;
  char *pcVar4;
  uint *puVar5;
  longlong unaff_RDI;
  bool bVar6;
  bool bVar7;
  char in_OF;
  
  pcVar4 = (char *)CONCAT71((int7)((ulonglong)in_RAX >> 8),DAT_845e6c71ec327abf);
  while( true ) {
    bVar6 = ((ulonglong)pcVar4 & 0x100) != 0;
    if ((bool)in_OF == (((ulonglong)pcVar4 & 0x8000) != 0)) {
      *(uint *)(unaff_RDI + 0x59) = *(uint *)(unaff_RDI + 0x59) ^ (uint)pcVar4;
      puVar5 = (uint *)CONCAT71((int7)((ulonglong)param_2 >> 8),0x6c);
      *puVar5 = *puVar5 | (uint)&stack0x00000000;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cVar2 = *param_1 - (char)pcVar4;
    bVar7 = SBORROW1(*param_1,(char)pcVar4) != SBORROW1(cVar2,bVar6);
    *param_1 = cVar2 - bVar6;
    cVar2 = *param_1;
    cVar1 = *param_1;
    uVar3 = (ulonglong)param_1 & 0xffffffff;
    param_1 = (char *)((ulonglong)pcVar4 & 0xffffffff);
    if (bVar7 != cVar2 < '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (cVar1 != '\0') {
      out((short)param_2,(char)uVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cVar2 = in((short)param_2);
    pcVar4 = (char *)CONCAT71((int7)(uVar3 >> 8),cVar2);
    if (!bVar7) break;
    in_OF = '\0';
  }
  *pcVar4 = *pcVar4 + cVar2;
  *pcVar4 = *pcVar4 + cVar2;
  pcVar4 = (char *)((longlong)param_1 * 5 + 0x44);
  *pcVar4 = *pcVar4 + (char)param_1;
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd995586(param_1,param_2,0x5c72384b);
  return;
}

