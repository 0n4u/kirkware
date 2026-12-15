/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddad4d4c
 * RVA: 0xED4D4C
 * Ghidra symbol: FUN_1e5ddad4d4c
 * Signature: undefined FUN_1e5ddad4d4c(void)
 */

void FUN_1e5ddad4d4c(byte param_1,char param_2)

{
  undefined4 in_EAX;
  undefined1 unaff_BL;
  char unaff_BH;
  undefined6 unaff_0000001a;
  float *unaff_RSI;
  char in_CF;
  undefined2 in_FPUControlWord;
  undefined2 in_FPUStatusWord;
  undefined2 in_FPUTagWord;
  undefined2 in_FPULastInstructionOpcode;
  undefined8 in_FPUDataPointer;
  undefined8 in_FPUInstructionPointer;
  float10 in_ST0;
  
  *(undefined2 *)CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)) = in_FPUControlWord;
  *(undefined2 *)(CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)) + 4) = in_FPUStatusWord;
  *(undefined2 *)(CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)) + 8) = in_FPUTagWord;
  *(undefined8 *)(CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)) + 0x14) = in_FPUDataPointer;
  *(undefined8 *)(CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)) + 0xc) =
       in_FPUInstructionPointer;
  *(undefined2 *)(CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)) + 0x12) =
       in_FPULastInstructionOpcode;
  *unaff_RSI = (float)in_ST0;
  *(char *)((longlong)unaff_RSI + 0x25) = *(char *)((longlong)unaff_RSI + 0x25) >> (param_1 & 0x1f);
  out(0xf,in_EAX);
  FUN_1e5ddb5584e(param_1,param_2 + unaff_BH + in_CF);
  return;
}

