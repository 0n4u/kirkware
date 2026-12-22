/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda72593
 * RVA: 0xE72593
 * Ghidra symbol: FUN_1e5dda72593
 * Signature: undefined FUN_1e5dda72593(void)
 */

undefined2 FUN_1e5dda72593(undefined8 param_1,undefined2 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char in_AH;
  longlong unaff_RBX;
  float10 in_ST1;
  
  bVar1 = in(param_2);
  uVar2 = *(undefined1 *)(unaff_RBX + (ulonglong)bVar1);
  *(float *)(unaff_RBX + 0x76) = (float)in_ST1;
  return CONCAT11(in_AH << 1,uVar2);
}

