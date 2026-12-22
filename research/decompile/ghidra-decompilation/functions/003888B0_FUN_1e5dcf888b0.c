/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf888b0
 * RVA: 0x3888B0
 * Ghidra symbol: FUN_1e5dcf888b0
 * Signature: undefined FUN_1e5dcf888b0(void)
 */

ulonglong FUN_1e5dcf888b0(longlong param_1,undefined4 *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if (*(longlong *)(param_1 + 0x410) == 0) {
    uVar1 = FUN_1e5dcf87fc0(param_1,0);
    uVar2 = uVar1 & 0xffffffff;
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  *param_2 = *(undefined4 *)(param_1 + 0x42c);
  return uVar2;
}

