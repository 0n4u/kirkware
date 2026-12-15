/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc03ef
 * RVA: 0xFC03EF
 * Ghidra symbol: FUN_1e5ddbc03ef
 * Signature: undefined FUN_1e5ddbc03ef(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddbc03f2) overlaps instruction at (ram,0x01e5ddbc03f1)
    */
/* WARNING: Removing unreachable block (ram,0x01e5ddbc0414) */

void FUN_1e5ddbc03ef(longlong param_1)

{
  byte in_AL;
  byte bVar1;
  byte bVar2;
  undefined8 *puVar3;
  byte *unaff_RSI;
  undefined4 *unaff_RDI;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  unkbyte10 in_ST2;
  unkbyte10 in_ST3;
  unkbyte10 in_ST4;
  unkbyte10 in_ST5;
  unkbyte10 in_ST6;
  unkbyte10 in_ST7;
  undefined1 auStackX_8 [32];
  
  *unaff_RDI = (int)unaff_RDI;
  puVar3 = (undefined8 *)auStackX_8;
  for (; bVar2 = 0, param_1 != 0; param_1 = param_1 + -1) {
    in_AL = *unaff_RSI;
    unaff_RSI = unaff_RSI + 1;
  }
  do {
    bVar1 = in_AL - 7;
    *(unkbyte10 *)(unaff_RSI + 0x6f) = in_ST0;
    in_AL = bVar2 | 0x8f;
    *(byte *)*puVar3 = in_AL;
    puVar3 = (undefined8 *)0xacf25fa4;
    in_ST0 = in_ST1;
    in_ST1 = in_ST2;
    in_ST2 = in_ST3;
    in_ST3 = in_ST4;
    in_ST4 = in_ST5;
    in_ST5 = in_ST6;
    in_ST6 = in_ST7;
    bVar2 = bVar1;
  } while( true );
}

