/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc66765
 * RVA: 0x1066765
 * Ghidra symbol: FUN_1e5ddc66765
 * Signature: undefined FUN_1e5ddc66765(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc66765(longlong param_1,undefined8 param_2,longlong param_3)

{
  byte bVar1;
  undefined4 *unaff_RSI;
  uint unaff_R14D;
  bool bVar2;
  
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) << 10;
  bVar2 = unaff_R14D < *(uint *)(param_3 + 0x5d);
  bVar1 = (byte)*unaff_RSI + 99;
  if (((byte)*unaff_RSI < 0x9d || bVar1 < bVar2) || (bool)bVar1 == bVar2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  thunk_FUN_1e5dd97d586(param_1,param_2,param_3);
  return;
}

