/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb467e6
 * RVA: 0xF467E6
 * Ghidra symbol: FUN_1e5ddb467e6
 * Signature: undefined FUN_1e5ddb467e6(void)
 */

ulonglong FUN_1e5ddb467e6(undefined8 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined1 *unaff_RSI;
  undefined4 *unaff_RDI;
  
  *(byte *)((longlong)unaff_RDI + -0x1c23adfd) =
       *(byte *)((longlong)unaff_RDI + -0x1c23adfd) ^ (byte)((ulonglong)param_1 >> 8);
  uVar1 = in(param_2);
  *unaff_RDI = uVar1;
  out(0xda,(char)((ulonglong)&stack0xfffffffffffffff8 & 0xffffffff));
  *(undefined1 *)(unaff_RDI + -1) = *unaff_RSI;
  return (ulonglong)&stack0xfffffffffffffff8 & 0xffffffff;
}

