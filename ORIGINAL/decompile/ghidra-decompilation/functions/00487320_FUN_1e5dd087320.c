/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd087320
 * RVA: 0x487320
 * Ghidra symbol: FUN_1e5dd087320
 * Signature: undefined FUN_1e5dd087320(void)
 */

ulonglong FUN_1e5dd087320(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)*(uint *)(param_1 + 0x18);
  if (*(uint *)(param_1 + 0x18) == 0) {
    if (*(longlong *)(param_1 + 8) != 0) {
      *(undefined8 *)(param_1 + 8) = param_2;
    }
    iVar1 = FUN_1e5dd081250();
    if (iVar1 == 0) {
      return (ulonglong)*(uint *)(param_1 + 0x18);
    }
    *(longlong *)(param_1 + 0x38) = (longlong)iVar1;
    if (*(longlong *)(param_1 + 8) != 0) {
      uVar2 = (**(code **)(param_1 + 0x10))(param_1,*(longlong *)(param_1 + 8),param_3);
      if ((int)uVar2 != 0) {
        *(int *)(param_1 + 0x18) = (int)uVar2;
        *(undefined8 *)(param_1 + 0x28) = param_3;
        return uVar2;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}

