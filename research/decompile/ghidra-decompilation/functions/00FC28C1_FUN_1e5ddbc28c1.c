/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc28c1
 * RVA: 0xFC28C1
 * Ghidra symbol: FUN_1e5ddbc28c1
 * Signature: undefined FUN_1e5ddbc28c1(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddbc28c1(uint *param_1)

{
  char *pcVar1;
  uint *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint unaff_EBP;
  longlong unaff_RSI;
  uint unaff_EDI;
  uint uVar5;
  char cVar6;
  longlong unaff_retaddr;
  undefined8 uStackX_18;
  
  uVar5 = *param_1;
  cVar6 = (unaff_EDI ^ uVar5) == 0;
  pcVar3 = (code *)swi(10);
  uVar4 = (*pcVar3)();
  out(0,uVar4);
  out(0x1f,(char)_DAT_a388e9801e612f56);
  if (cVar6 == '\0') {
    uVar5 = (unaff_EDI ^ uVar5) & _DAT_1099577f0;
    *(uint *)(unaff_retaddr + -0x6606b6dc) = unaff_EBP;
    puVar2 = (uint *)(unaff_retaddr + -0x39 + unaff_RSI);
    *puVar2 = *puVar2 | unaff_EBP;
    func_0x01e64482e0a6();
    pcVar1 = (char *)((ulonglong)uVar5 + 0x33d48772);
    *pcVar1 = *pcVar1 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(0x77,(char)_DAT_a388e9801e612f56);
  if ((uStackX_18 & 1) == 0 && (uStackX_18 & 0x40) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar3 = (code *)swi(1);
  (*pcVar3)();
  return;
}

