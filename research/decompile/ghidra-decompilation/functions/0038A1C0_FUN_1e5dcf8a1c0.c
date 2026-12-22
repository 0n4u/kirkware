/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8a1c0
 * RVA: 0x38A1C0
 * Ghidra symbol: FUN_1e5dcf8a1c0
 * Signature: undefined FUN_1e5dcf8a1c0(void)
 */

void FUN_1e5dcf8a1c0(longlong param_1,longlong param_2,ushort param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if (*(short *)(param_1 + 0x1ce) != 0) {
    iVar2 = FUN_1e5dcf77650(param_4,(int)*(short *)(param_1 + 0x1ce),
                            *(undefined4 *)(param_1 + 0x340));
    piVar1 = (int *)(*(longlong *)(param_2 + 0x10) + (ulonglong)param_3 * 8);
    *piVar1 = *piVar1 + iVar2;
  }
  if (*(short *)(param_1 + 0x1d0) != 0) {
    iVar2 = FUN_1e5dcf77650(param_4,(int)*(short *)(param_1 + 0x1d0),
                            *(undefined4 *)(param_1 + 0x340));
    piVar1 = (int *)(*(longlong *)(param_2 + 0x10) + 4 + (ulonglong)param_3 * 8);
    *piVar1 = *piVar1 + iVar2;
  }
  return;
}

