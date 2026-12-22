/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcfd426
 * RVA: 0x10FD426
 * Ghidra symbol: FUN_1e5ddcfd426
 * Signature: undefined FUN_1e5ddcfd426(void)
 */

/* WARNING: Control flow encountered bad instruction data */

undefined1 FUN_1e5ddcfd426(undefined8 param_1,int *param_2)

{
  undefined1 uVar1;
  undefined4 in_EAX;
  undefined2 uVar2;
  uint unaff_EBX;
  undefined4 *unaff_RSI;
  uint *unaff_RDI;
  float10 in_ST0;
  
  uVar2 = SUB82(param_2,0);
  out(*unaff_RSI,uVar2);
  out(uVar2,in_EAX);
  *param_2 = *param_2 + (int)param_2 + (uint)((uint)unaff_RSI[1] < *unaff_RDI);
  unaff_RDI[0x1a] = (int)ROUND(in_ST0);
  uVar1 = in(uVar2);
  if (((*(ulonglong *)(ulonglong)unaff_EBX & 0x800) != 0) ==
      ((*(ulonglong *)(ulonglong)unaff_EBX & 0x80) != 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return uVar1;
}

