/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7b976
 * RVA: 0xE7B976
 * Ghidra symbol: FUN_1e5dda7b976
 * Signature: undefined FUN_1e5dda7b976(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda7b976(undefined8 param_1,undefined2 param_2)

{
  char *pcVar1;
  char cVar2;
  uint uVar4;
  undefined1 uVar5;
  undefined1 in_AL;
  undefined1 in_AH;
  undefined6 in_register_00000002;
  uint uVar6;
  longlong unaff_RSI;
  undefined1 *unaff_RDI;
  undefined8 in_MM4;
  char cVar3;
  
  uVar4 = *(uint *)(CONCAT62(in_register_00000002,CONCAT11(in_AH,in_AL)) + 0x30322d63);
  uVar6 = (uint)&stack0x00000000;
  if ((POPCOUNT(uVar6 - uVar4 & 0xff) & 1U) != 0) {
    uVar5 = in(param_2);
    *unaff_RDI = uVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  psubusw(in_MM4,*(undefined8 *)(unaff_RSI + 0x6fda16cf));
  pcVar1 = unaff_RDI + -0x120c8fb;
  cVar2 = *pcVar1;
  cVar3 = *pcVar1;
  *pcVar1 = (cVar3 + -0x14) - (uVar6 < uVar4);
  if (*pcVar1 != '\0' &&
      (SBORROW1(cVar2,'\x14') != SBORROW1(cVar3 + -0x14,uVar6 < uVar4)) == *pcVar1 < '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x01e60b903dfc(param_1,0xb2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

