/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd138270
 * RVA: 0x538270
 * Ghidra symbol: FUN_1e5dd138270
 * Signature: undefined FUN_1e5dd138270(void)
 */

undefined * FUN_1e5dd138270(short param_1)

{
  short sVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = 0;
  sVar1 = 0x19;
  uVar3 = uVar2;
  do {
    if (sVar1 == param_1) {
      return (&PTR_s_secp521r1_1e5dd218248)[(longlong)(int)uVar3 * 2];
    }
    uVar2 = uVar2 + 1;
    uVar3 = (ulonglong)((int)uVar3 + 1);
    sVar1 = *(short *)(&DAT_1e5dd218240 + uVar2 * 0x10);
  } while (sVar1 != 0);
  return (undefined *)0x0;
}

