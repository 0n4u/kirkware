/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaa64ce
 * RVA: 0xEA64CE
 * Ghidra symbol: FUN_1e5ddaa64ce
 * Signature: undefined FUN_1e5ddaa64ce(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddaa64ce(longlong param_1,undefined2 *param_2)

{
  uint *puVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  char cVar4;
  ulonglong in_RAX;
  uint unaff_ESI;
  undefined1 *unaff_RDI;
  undefined2 in_CS;
  longlong unaff_GS_OFFSET;
  char in_CF;
  bool bVar5;
  bool bVar6;
  
  do {
    *param_2 = in_CS;
    cVar4 = (char)in_RAX + -0x19 + in_CF;
    uVar2 = in((short)param_2);
    *unaff_RDI = uVar2;
    puVar1 = (uint *)((longlong)param_2 + unaff_GS_OFFSET + 0x11144ef);
    in_CF = unaff_ESI < *puVar1;
    bVar6 = SBORROW4(unaff_ESI,*puVar1);
    bVar5 = unaff_ESI != *puVar1;
    uVar3 = in_RAX >> 0x10;
    unaff_ESI = 0x4cdac659;
    if ((bool)in_CF || !bVar5) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    in_RAX = (ulonglong)(unaff_RDI + 1) & 0xffffffff;
    unaff_RDI = (undefined1 *)(CONCAT62((int6)uVar3,CONCAT11(0xfb,cVar4)) & 0xffffffff);
    param_1 = param_1 + -1;
  } while (param_1 == 0 || bVar5);
  if (!bVar6) {
    out(DAT_4cdac659,(short)param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

