/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddce435c
 * RVA: 0x10E435C
 * Ghidra symbol: FUN_1e5ddce435c
 * Signature: undefined FUN_1e5ddce435c(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddce435c(uint *param_1,longlong param_2,char param_3)

{
  char *pcVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  undefined7 uVar5;
  char unaff_BL;
  undefined7 unaff_00000019;
  longlong unaff_RDI;
  char in_R10B;
  bool in_SF;
  float10 in_ST0;
  
  uVar5 = (undefined7)((ulonglong)param_1 >> 8);
  cVar4 = (char)param_1;
  if (!in_SF) {
    *(char *)param_1 = (char)*param_1 + in_R10B;
    uVar2 = in(0x4c);
    *(char *)((longlong)param_1 + -0x996f) =
         *(char *)((longlong)param_1 + -0x996f) + (char)((ulonglong)param_2 >> 8);
    pcVar1 = (char *)((ulonglong)(uVar2 & 0xffffff8c | *param_1) * 2 + -0x3f);
    *pcVar1 = *pcVar1 + cVar4;
    *(char *)CONCAT71(unaff_00000019,unaff_BL) =
         *(char *)CONCAT71(unaff_00000019,unaff_BL) + unaff_BL;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(unaff_RDI + 0x1768) = *(int *)(unaff_RDI + 0x1768) + (int)unaff_RDI;
  *(char *)(param_2 + -0x11fb31a) = *(char *)(param_2 + -0x11fb31a) + cVar4;
  lVar3 = (*(code *)CONCAT71(unaff_00000019,unaff_BL))();
  *(char *)CONCAT71(uVar5,cVar4) = *(char *)CONCAT71(uVar5,cVar4) + param_3;
  *(short *)(lVar3 * 2 + -0x5b) = (short)in_ST0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

