/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd138d10
 * RVA: 0x538D10
 * Ghidra symbol: FUN_1e5dd138d10
 * Signature: undefined FUN_1e5dd138d10(void)
 */

undefined2 FUN_1e5dd138d10(int param_1)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = 0;
  iVar1 = 5;
  uVar3 = uVar2;
  do {
    if (iVar1 == param_1) {
      return *(undefined2 *)(&DAT_1e5dd218190 + (longlong)(int)uVar3 * 0xc);
    }
    uVar2 = uVar2 + 1;
    uVar3 = (ulonglong)((int)uVar3 + 1);
    iVar1 = *(int *)(&DAT_1e5dd218194 + uVar2 * 0xc);
  } while (iVar1 != 0);
  return 0;
}

