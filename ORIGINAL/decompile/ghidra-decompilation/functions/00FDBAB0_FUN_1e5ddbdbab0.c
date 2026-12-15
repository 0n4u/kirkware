/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbdbab0
 * RVA: 0xFDBAB0
 * Ghidra symbol: FUN_1e5ddbdbab0
 * Signature: undefined FUN_1e5ddbdbab0(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbdbab0(longlong param_1,char *param_2)

{
  int *piVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  undefined4 in_EAX;
  undefined4 in_register_00000004;
  uint unaff_EBX;
  longlong unaff_RDI;
  byte *in_R10;
  byte unaff_R15B;
  bool in_PF;
  bool in_ZF;
  
  out(0x10,in_EAX);
  uVar4 = (uint)param_2;
  if (in_ZF) {
    piVar1 = (int *)(param_1 + -0x7c + unaff_RDI * 4);
    *piVar1 = *piVar1 + uVar4;
    bVar3 = *in_R10;
    *in_R10 = *in_R10 + unaff_R15B;
    puVar2 = (uint *)(CONCAT44(in_register_00000004,in_EAX) + -0x65 +
                     CONCAT62((int6)((ulonglong)param_1 >> 0x10),
                              CONCAT11(((char)((ulonglong)param_1 >> 8) -
                                       *(char *)(ulonglong)
                                                ((unaff_EBX - uVar4) -
                                                (uint)CARRY1(bVar3,unaff_R15B))) -
                                       (unaff_EBX < uVar4 ||
                                       unaff_EBX - uVar4 < (uint)CARRY1(bVar3,unaff_R15B)),
                                       (char)param_1)) * 4);
    *puVar2 = *puVar2 | 0xffffffad;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_PF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((char)((char)((ulonglong)param_2 >> 8) + *param_2) != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

