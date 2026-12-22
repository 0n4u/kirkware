/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2ef60
 * RVA: 0x12EF60
 * Ghidra symbol: FUN_1e5dcd2ef60
 * Signature: undefined FUN_1e5dcd2ef60(void)
 */

void FUN_1e5dcd2ef60(longlong param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)(param_1 + 0x38);
  iVar2 = (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_1 + 0x28),puVar1,*(undefined4 *)(param_1 + 0x34));
  *(int *)(param_1 + 0xb8) =
       *(int *)(param_1 + 0xb8) + (*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xd0));
  *(undefined1 **)(param_1 + 0xc0) = puVar1;
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(longlong *)(param_1 + 200) = param_1 + 0x39;
    *puVar1 = 0;
    return;
  }
  *(longlong *)(param_1 + 200) = (longlong)iVar2 + 0x38 + param_1;
  return;
}

