/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbe36df
 * RVA: 0xFE36DF
 * Ghidra symbol: FUN_1e5ddbe36df
 * Signature: undefined FUN_1e5ddbe36df(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbe36df(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  byte *in_RAX;
  byte unaff_BL;
  byte bVar2;
  undefined7 unaff_00000019;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  
  *unaff_RDI = *unaff_RSI;
  *in_RAX = unaff_BL;
  *(uint *)(param_2 + 0x3a6f4b52) = *(uint *)(param_2 + 0x3a6f4b52) | (uint)param_1;
  bVar2 = unaff_BL ^ *(byte *)(param_2 + 0x50);
  if (param_1 == 1 || bVar2 != 0) {
    pbVar1 = (byte *)(CONCAT71(unaff_00000019,bVar2) + 0x44);
    *pbVar1 = *pbVar1 | 0x14;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  thunk_FUN_1e5dd97624d();
  return;
}

