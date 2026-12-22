/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda75be7
 * RVA: 0xE75BE7
 * Ghidra symbol: FUN_1e5dda75be7
 * Signature: undefined FUN_1e5dda75be7(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda75be7(void)

{
  byte *pbVar1;
  uint unaff_EBX;
  undefined4 unaff_0000001c;
  undefined8 unaff_RSI;
  undefined2 in_FPUControlWord;
  undefined2 in_FPUStatusWord;
  undefined2 in_FPUTagWord;
  undefined2 in_FPULastInstructionOpcode;
  undefined8 in_FPUDataPointer;
  undefined8 in_FPUInstructionPointer;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  unkbyte10 in_ST2;
  unkbyte10 in_ST3;
  unkbyte10 in_ST4;
  unkbyte10 in_ST5;
  unkbyte10 in_ST6;
  unkbyte10 in_ST7;
  
  _DAT_1e5ab7ca8d5 = CONCAT26(in_FPULastInstructionOpcode,(int6)in_FPUInstructionPointer);
  _DAT_1e5ab7ca8c9 = in_FPUControlWord;
  _DAT_1e5ab7ca8cd = in_FPUStatusWord;
  _DAT_1e5ab7ca8d1 = in_FPUTagWord;
  _DAT_1e5ab7ca8dd = in_FPUDataPointer;
  _DAT_1e5ab7ca8e5 = in_ST0;
  _DAT_1e5ab7ca8ef = in_ST1;
  _DAT_1e5ab7ca8f9 = in_ST2;
  _DAT_1e5ab7ca903 = in_ST3;
  _DAT_1e5ab7ca90d = in_ST4;
  _DAT_1e5ab7ca917 = in_ST5;
  _DAT_1e5ab7ca921 = in_ST6;
  _DAT_1e5ab7ca92b = in_ST7;
  *(undefined8 *)((ulonglong)unaff_EBX - 8) = unaff_RSI;
  pbVar1 = (byte *)(CONCAT44(unaff_0000001c,unaff_EBX) + -0x37214c6c);
  *pbVar1 = *pbVar1 >> 1;
  return;
}

