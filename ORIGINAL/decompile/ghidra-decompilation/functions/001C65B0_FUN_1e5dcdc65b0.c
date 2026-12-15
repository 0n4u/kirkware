/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc65b0
 * RVA: 0x1C65B0
 * Ghidra symbol: FUN_1e5dcdc65b0
 * Signature: undefined FUN_1e5dcdc65b0(void)
 */

ulonglong FUN_1e5dcdc65b0(longlong param_1,int param_2)

{
  ulonglong uVar1;
  uint uVar2;
  
  uVar1 = FUN_1e5dcdc4470();
  uVar2 = (uint)uVar1;
  if (param_1 != 0) {
    if ((uVar2 == 0xffffffff) || (param_2 <= (int)uVar2)) {
      uVar2 = param_2 - 1;
    }
    *(undefined1 *)((int)uVar2 + param_1) = 0;
    uVar1 = (ulonglong)uVar2;
  }
  return uVar1;
}

