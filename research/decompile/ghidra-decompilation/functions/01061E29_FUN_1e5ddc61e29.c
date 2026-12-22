/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc61e29
 * RVA: 0x1061E29
 * Ghidra symbol: FUN_1e5ddc61e29
 * Signature: undefined FUN_1e5ddc61e29(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddc61e68) overlaps instruction at (ram,0x01e5ddc61e64)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1e5ddc61e29(longlong param_1,uint param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  char in_AL;
  byte *unaff_RBX;
  longlong unaff_RBP;
  byte *unaff_RSI;
  uint uVar4;
  char *unaff_RDI;
  char *unaff_R15;
  char in_AF;
  
  while( true ) {
    if ((POPCOUNT(in_AL - *unaff_RDI) & 1U) != 0) break;
    param_1 = CONCAT71((int7)((ulonglong)param_1 >> 8),(byte)param_1 - (char)param_2);
    *unaff_RSI = *unaff_RSI & 0x1e;
    in_AL = in((short)param_2);
    unaff_RDI = unaff_R15;
  }
  *unaff_RBX = *unaff_RBX | (byte)param_1;
  _DAT_6bda8d5f2e6b2035 = *(undefined4 *)unaff_RSI;
  pbVar1 = (byte *)(unaff_RDI + 0x27abba02);
  *pbVar1 = *pbVar1 ^ (byte)((uint)_DAT_6bda8d5f2e6b2035 >> 8);
  uVar3 = _DAT_12b5be6aa0cc5605;
  bVar2 = *pbVar1;
  if (param_1 == 1) {
    *(char *)(unaff_RBP + -0xd296de6) = *(char *)(unaff_RBP + -0xd296de6) + unaff_RSI[4];
    return CONCAT22((short)uVar3 >> 0xf,CONCAT11(*unaff_RBX,(char)uVar3)) ^ 0x89c5c4b5;
  }
  if (param_1 == 2 || bVar2 == 0) {
    uVar4 = (int)unaff_RDI + 1U | _DAT_1e5dfe2daa8;
    *(char *)(param_1 + 0x178a41d2) = *(char *)(param_1 + 0x178a41d2) - (char)unaff_RBX;
    out(*(undefined4 *)(unaff_RSI + 4),(short)param_2);
    *(uint *)(unaff_RSI + 0x78d07ccc) = *(int *)(unaff_RSI + 0x78d07ccc) - uVar4;
    *(ulonglong *)
     ((ulonglong)((uint)&stack0xfffffffffffffff8 << 7 | (uint)&stack0xfffffffffffffff8 >> 0x19) - 8)
         = (ulonglong)((uint)unaff_RBX ^ param_2);
    return (uint)CONCAT71((int7)(CONCAT62((int6)((ulonglong)unaff_R15 >> 0x10),
                                          CONCAT11((bVar2 == 0) << 6 | in_AF << 4,(char)unaff_R15))
                                >> 8),(char)unaff_R15 + -5) & 0xb25379b9;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

