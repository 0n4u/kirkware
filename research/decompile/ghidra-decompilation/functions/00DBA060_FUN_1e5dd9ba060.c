/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9ba060
 * RVA: 0xDBA060
 * Ghidra symbol: FUN_1e5dd9ba060
 * Signature: undefined FUN_1e5dd9ba060(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dd9ba081) overlaps instruction at (ram,0x01e5dd9ba07a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd9ba060(uint param_1,undefined1 *param_2)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  int *piVar7;
  char unaff_BL;
  char unaff_BH;
  undefined6 unaff_0000001a;
  char *unaff_RBP;
  longlong unaff_RSI;
  undefined1 *unaff_RDI;
  longlong in_R11;
  uint unaff_R14D;
  bool in_ZF;
  unkbyte10 in_ST5;
  
  ffree(in_ST5);
  if (!in_ZF) {
    pcVar2 = (code *)swi(0xfb);
    _DAT_e901000193d1697a = (*pcVar2)();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar4 = in((short)param_2);
  uVar5 = CONCAT31((int3)((uint)uVar4 >> 8),DAT_33aab9e208a40093);
  *unaff_RDI = DAT_33aab9e208a40093;
  uVar5 = uVar5 ^ *(uint *)(unaff_RBP + 0x74);
  pcVar6 = (char *)(ulonglong)uVar5;
  *(uint *)(in_R11 + 0x3ceb8a72) = *(uint *)(in_R11 + 0x3ceb8a72) | unaff_R14D;
  iVar1 = *(int *)CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL));
  if ((int)uVar5 <= iVar1) {
    out(0xa5,uVar5);
    out(DAT_24c1b9b1,(short)param_2);
    if ((POPCOUNT(iVar1 - uVar5 & 0xff) & 1U) == 0) {
      cVar3 = (char)uVar5;
      *pcVar6 = *pcVar6 + cVar3;
      *pcVar6 = *pcVar6 + cVar3;
      *param_2 = *param_2;
      *unaff_RBP = *unaff_RBP + unaff_BL;
      uVar5 = CONCAT22((short)(uVar5 >> 0x10),CONCAT11((char)(uVar5 >> 8) + unaff_BH,cVar3));
      piVar7 = (int *)(ulonglong)uVar5;
      *piVar7 = *piVar7 + uVar5;
      *(char *)piVar7 = (char)*piVar7 + cVar3;
      *(char *)piVar7 = (char)*piVar7 + cVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    in(0x6d);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_1e5dda6ab89(param_1 | *(uint *)(unaff_RSI + -0x6d4d2a6a),0xb834a94a);
  return;
}

