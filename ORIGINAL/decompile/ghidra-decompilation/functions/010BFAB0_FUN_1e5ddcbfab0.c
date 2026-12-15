/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcbfab0
 * RVA: 0x10BFAB0
 * Ghidra symbol: FUN_1e5ddcbfab0
 * Signature: undefined FUN_1e5ddcbfab0(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddcbfb0e) overlaps instruction at (ram,0x01e5ddcbfb0d)
    */

undefined8 FUN_1e5ddcbfab0(longlong param_1,undefined2 param_2)

{
  byte *pbVar1;
  int *piVar2;
  undefined1 uVar3;
  char cVar4;
  uint uVar5;
  uint in_EAX;
  undefined8 *puVar6;
  undefined8 *unaff_RBP;
  uint *unaff_RSI;
  uint *puVar7;
  undefined1 *unaff_RDI;
  byte in_CF;
  byte bVar8;
  bool bVar9;
  undefined8 uStack_10;
  
  *(int *)(param_1 + -0x355bfb6) = *(int *)(param_1 + -0x355bfb6) + -0x4cdb5033 + (uint)in_CF;
  uVar3 = in(param_2);
  *unaff_RDI = uVar3;
  bVar8 = (char)in_EAX - unaff_RDI[1];
  bVar9 = (char)bVar8 < '\0';
  param_1 = param_1 + -1;
  if (param_1 != 0 && bVar8 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_1e5ddcbfac5:
  if ((POPCOUNT(bVar8) & 1U) != 0) {
    if (bVar9) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  in_EAX = (uint)(byte)((byte)in_EAX ^ 0xda);
  uVar5 = uRamda342007d21454b5;
  do {
    uRamda342007d21454b5 = uVar5;
    out(param_2,(char)in_EAX);
    piVar2 = (int *)((longlong)(unaff_RSI + -9) + (longlong)unaff_RBP);
    *piVar2 = *piVar2 << 1;
    if (*piVar2 == 0) {
      bVar8 = in(0xf7);
      puVar6 = (undefined8 *)&stack0xfffffffffffffff8;
      cVar4 = '\x15';
      do {
        unaff_RBP = unaff_RBP + -1;
        puVar6 = puVar6 + -1;
        *puVar6 = *unaff_RBP;
        cVar4 = cVar4 + -1;
      } while ('\0' < cVar4);
      while (param_1 != 0) {
        param_1 = param_1 + -1;
        out(*unaff_RSI,param_2);
        unaff_RSI = unaff_RSI + 1;
      }
      return CONCAT71(0x2ac273,(bVar8 + 0xf) - (0x53 < bVar8));
    }
    bVar8 = 1;
    puVar7 = unaff_RSI;
    while( true ) {
      piVar2 = (int *)(param_1 + 0x4185e6f);
      *piVar2 = (*piVar2 + 0x25) - (uint)bVar8;
      unaff_RSI = puVar7 + 1;
      in_EAX = *puVar7;
      uVar5 = in_EAX;
      if (-1 < *piVar2) break;
      pbVar1 = (byte *)(param_1 + 0x1271b854);
      *pbVar1 = *pbVar1 | (byte)param_2;
      bVar9 = (char)*pbVar1 < '\0';
      bVar8 = *pbVar1;
      param_1 = param_1 + -1;
      if (param_1 != 0) goto LAB_1e5ddcbfac5;
      if (bVar9) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      bVar8 = 0;
      puVar7 = unaff_RSI;
    }
  } while( true );
}

