/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd3954
 * RVA: 0xFD3954
 * Ghidra symbol: FUN_1e5ddbd3954
 * Signature: undefined FUN_1e5ddbd3954(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddbd3959) overlaps instruction at (ram,0x01e5ddbd3958)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddbd3954(undefined8 param_1)

{
  byte *pbVar1;
  uint3 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 in_AX;
  byte bVar5;
  byte unaff_BL;
  char in_ZF;
  float10 in_ST0;
  
  uVar2 = (uint3)(char)((ushort)in_AX >> 8);
  uVar4 = in(0x70);
  bVar5 = (byte)param_1;
  if (CONCAT71((int7)((ulonglong)param_1 >> 8),bVar5 << (bVar5 & 7) | bVar5 >> 8 - (bVar5 & 7)) != 1
      && in_ZF == '\0') {
    _DAT_0d1e1592 = (longlong)in_ST0;
    uVar3 = in(0x19);
    pbVar1 = (byte *)((ulonglong)
                      CONCAT31(uVar2 | (uint3)((uint)*(undefined4 *)
                                                      ((ulonglong)CONCAT31(uVar2,uVar4) + 0xf) >> 8)
                               ,uVar3) - 0x2d8f1bb1);
    *pbVar1 = *pbVar1 | unaff_BL;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

