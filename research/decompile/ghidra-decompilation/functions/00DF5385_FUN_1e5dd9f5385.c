/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9f5385
 * RVA: 0xDF5385
 * Ghidra symbol: FUN_1e5dd9f5385
 * Signature: undefined FUN_1e5dd9f5385(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dd9f5333) overlaps instruction at (ram,0x01e5dd9f5332)
    */
/* WARNING: Removing unreachable block (ram,0x01e5dd9f5356) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9f5358) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9f52f8) */

void FUN_1e5dd9f5385(undefined8 param_1,int *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint in_EAX;
  longlong lVar4;
  undefined1 unaff_BL;
  undefined1 unaff_BH;
  undefined6 unaff_0000001a;
  undefined2 in_SS;
  char in_ZF;
  
  *(undefined2 *)(CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)) + 0x55c8591f) = in_SS;
  lVar4 = (ulonglong)in_EAX - 1;
  if (lVar4 != 0 && in_ZF == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pbVar1 = (byte *)(CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)) + 0x60);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + (byte)param_2;
  if (CARRY1(bVar2,(byte)param_2)) {
    if (*pbVar1 == 0) {
      thunk_FUN_1e5dd98b586();
      return;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *param_2 = *param_2 << ((byte)lVar4 & 0x1f);
  pbVar1 = (byte *)((ulonglong)in_EAX - 0x31);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 << 1 | (char)bVar2 < '\0';
  bVar3 = *(byte *)((longlong)param_2 + -0xd);
  *(byte *)((longlong)param_2 + -0xd) = bVar3 << 7 | (byte)(CONCAT11((char)bVar2 < '\0',bVar3) >> 2)
  ;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

