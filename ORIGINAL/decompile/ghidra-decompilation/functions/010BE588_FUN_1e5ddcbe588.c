/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcbe588
 * RVA: 0x10BE588
 * Ghidra symbol: FUN_1e5ddcbe588
 * Signature: undefined FUN_1e5ddcbe588(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddcbe599) overlaps instruction at (ram,0x01e5ddcbe594)
    */

void FUN_1e5ddcbe588(longlong param_1,int param_2)

{
  undefined4 uVar1;
  byte bVar2;
  uint in_EAX;
  undefined4 unaff_EBX;
  undefined4 *unaff_RDI;
  undefined4 *puVar4;
  bool bVar5;
  bool in_PF;
  longlong unaff_retaddr;
  uint uVar3;
  
  out((short)param_2,(byte)in_EAX);
  if (!in_PF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(byte *)(param_1 + -0x55) = ~*(byte *)(param_1 + -0x55);
  *(undefined4 *)(param_1 + -0x57) = unaff_EBX;
  bVar5 = false;
  bVar2 = (byte)in_EAX ^ 0x10;
  uVar3 = in_EAX ^ 0x10;
  while( true ) {
    if ((char)bVar2 < '\0') {
      puVar4 = unaff_RDI;
      if (bVar5 || bVar2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    else {
      puVar4 = unaff_RDI + 1;
      uVar1 = in((short)param_2);
      *unaff_RDI = uVar1;
    }
    param_2 = (int)uVar3 >> 0x1f;
    uVar3 = uVar3 & 0xffffff00;
    if (unaff_retaddr != 0) break;
    bVar5 = 0xcb < bRam0000000000000052;
    bVar2 = bRam0000000000000052 + 0x34;
    unaff_RDI = puVar4;
    bRam0000000000000052 = bVar2;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

