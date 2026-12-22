/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda867d6
 * RVA: 0xE867D6
 * Ghidra symbol: FUN_1e5dda867d6
 * Signature: undefined FUN_1e5dda867d6(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda867d6(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  uint uVar2;
  undefined8 in_RAX;
  byte *pbVar3;
  undefined8 uVar4;
  char *pcVar5;
  byte bVar6;
  longlong unaff_RBX;
  longlong unaff_RBP;
  longlong unaff_RDI;
  char in_R11B;
  char cVar7;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  bVar6 = (byte)param_2;
  uVar2 = *(uint *)(unaff_RBP + 0xe9473b);
  if (!in_ZF && in_OF == in_SF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar5 = (char *)(param_2 + 0x7c);
  cVar7 = *pcVar5;
  *pcVar5 = *pcVar5 + (char)in_RAX;
  pbVar3 = (byte *)CONCAT71((int7)((ulonglong)in_RAX >> 8),0xc);
  if (!SCARRY1(cVar7,(char)in_RAX)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(0,0xc);
  cVar7 = 0x7f < *pbVar3;
  *pbVar3 = *pbVar3 + 0x80;
  *(undefined8 *)((ulonglong)uVar2 - 8) = 0x1e5dda8683d;
  uVar4 = func_0x01e585c2683d();
  cVar7 = (char)uVar4 + cVar7;
  pcVar5 = (char *)CONCAT71((int7)((ulonglong)uVar4 >> 8),cVar7);
  *(char *)(unaff_RDI + 0x4cffffdf) = *(char *)(unaff_RDI + 0x4cffffdf) + (char)unaff_RBX;
  *pcVar5 = *pcVar5 + cVar7;
  *pcVar5 = *pcVar5 + cVar7;
  *(char *)(unaff_RBP + 0x4c) = *(char *)(unaff_RBP + 0x4c) + in_R11B;
  pbVar3 = (byte *)(unaff_RBX + 0x5798ad39);
  bVar1 = *pbVar3;
  *pbVar3 = *pbVar3 + bVar6;
  if (!CARRY1(bVar1,bVar6)) {
    out(0x87,(int)unaff_RBP);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

