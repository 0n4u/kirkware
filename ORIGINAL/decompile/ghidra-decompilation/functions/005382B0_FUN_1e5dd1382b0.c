/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1382b0
 * RVA: 0x5382B0
 * Ghidra symbol: FUN_1e5dd1382b0
 * Signature: undefined FUN_1e5dd1382b0(void)
 */

undefined4 FUN_1e5dd1382b0(short param_1)

{
  short sVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = 0;
  sVar1 = 0x19;
  uVar3 = uVar2;
  do {
    if (sVar1 == param_1) {
      return *(undefined4 *)(&DAT_1e5dd218194 + (longlong)(int)uVar3 * 0xc);
    }
    uVar2 = uVar2 + 1;
    uVar3 = (ulonglong)((int)uVar3 + 1);
    sVar1 = *(short *)(&DAT_1e5dd218190 + uVar2 * 0xc);
  } while (sVar1 != 0);
  return 0;
}

