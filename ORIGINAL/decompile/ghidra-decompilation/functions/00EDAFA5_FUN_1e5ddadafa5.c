/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddadafa5
 * RVA: 0xEDAFA5
 * Ghidra symbol: FUN_1e5ddadafa5
 * Signature: undefined FUN_1e5ddadafa5(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddadafa5(uint param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  uint *puVar1;
  bool bVar2;
  byte bVar3;
  char in_CF;
  bool in_ZF;
  undefined8 uStackX_8;
  
  puVar1 = (uint *)(param_2 + -0x7d4bde74);
  bVar3 = (byte)param_1 & 0x1f;
  *puVar1 = *puVar1 >> bVar3 | *puVar1 << 0x20 - bVar3;
  bVar2 = (param_1 & 0x1f) == 0;
  if ((bool)(bVar2 * in_CF | !bVar2 * ((int)*puVar1 < 0)) || in_ZF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  thunk_FUN_1e5dd94d2b5(param_1,uStackX_8,param_3,param_4);
  return;
}

