/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddad833d
 * RVA: 0xED833D
 * Ghidra symbol: FUN_1e5ddad833d
 * Signature: undefined FUN_1e5ddad833d(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddad833d(longlong param_1,undefined8 param_2)

{
  uint *puVar1;
  byte bVar2;
  undefined4 uVar3;
  longlong unaff_RSI;
  
  in(0x89);
  puVar1 = (uint *)(unaff_RSI + -0x36);
  bVar2 = (byte)param_1 & 0x1f;
  *puVar1 = *puVar1 << bVar2 | *puVar1 >> 0x20 - bVar2;
  uVar3 = in(CONCAT11((char)((ulonglong)param_2 >> 8),0xf9));
  DAT_8c1e42be83f9a15a = (undefined1)uVar3;
  if (param_1 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(byte *)(unaff_RSI + -0x4a) = *(byte *)(unaff_RSI + -0x4a) >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

