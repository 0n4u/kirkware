/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3a2b0
 * RVA: 0x23A2B0
 * Ghidra symbol: FUN_1e5dce3a2b0
 * Signature: undefined FUN_1e5dce3a2b0(void)
 */

ulonglong FUN_1e5dce3a2b0(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = (*(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50) >> 2) * -0x5555555555555555
  ;
  if ((((1 < uVar1) && (0.0 < *(float *)(param_1 + 0x4c))) &&
      (uVar1 = *(ulonglong *)(param_1 + 0x28),
      *(float *)(uVar1 + 0x3c) == *(float *)(param_1 + 0x3c))) &&
     (((*(float *)(uVar1 + 0x40) == *(float *)(param_1 + 0x40) &&
       (*(float *)(uVar1 + 0x44) == *(float *)(param_1 + 0x44))) &&
      (*(float *)(uVar1 + 0x48) == *(float *)(param_1 + 0x48))))) {
    return CONCAT71((int7)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffffffffffff00;
}

