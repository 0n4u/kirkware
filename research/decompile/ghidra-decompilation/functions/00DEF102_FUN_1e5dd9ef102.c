/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9ef102
 * RVA: 0xDEF102
 * Ghidra symbol: FUN_1e5dd9ef102
 * Signature: undefined FUN_1e5dd9ef102(void)
 */

void FUN_1e5dd9ef102(byte param_1)

{
  undefined1 in_AL;
  undefined7 in_register_00000001;
  longlong unaff_RSI;
  undefined2 in_CS;
  undefined8 uVar1;
  unkbyte10 in_ST0;
  longlong unaff_retaddr;
  
  uVar1 = paddsw((longlong)in_ST0,(longlong)in_ST0);
  *(undefined2 *)(unaff_RSI * 2 + 0x69685415) = in_CS;
  fRam0000000019f945b3 = (float)(float10)CONCAT28((short)((unkuint10)in_ST0 >> 0x40),uVar1);
  *(byte *)CONCAT71(in_register_00000001,in_AL) =
       *(byte *)CONCAT71(in_register_00000001,in_AL) ^ param_1 >> 1;
  DAT_1e5b41958a8 = DAT_1e5b41958a8 >> 1;
  *(int *)(unaff_retaddr + 0x280f6781) = *(int *)(unaff_retaddr + 0x280f6781) + -0x44;
  FUN_1e5dda30b9e();
  return;
}

