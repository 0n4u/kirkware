/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8c370
 * RVA: 0x38C370
 * Ghidra symbol: FUN_1e5dcf8c370
 * Signature: undefined FUN_1e5dcf8c370(void)
 */

void FUN_1e5dcf8c370(longlong param_1)

{
  undefined8 uVar1;
  int local_res8 [8];
  
  if ((*(int *)(param_1 + 0x204) == 3) &&
     (*(longlong *)(param_1 + 0x230) != *(longlong *)(param_1 + 0x240))) {
    uVar1 = FUN_1e5dcf7cd80(*(undefined8 *)(param_1 + 0x10),4,*(undefined4 *)(param_1 + 0x238),
                            *(undefined4 *)(param_1 + 0x22c),*(longlong *)(param_1 + 0x240),
                            local_res8);
    *(undefined8 *)(param_1 + 0x240) = uVar1;
    *(int *)(param_1 + 0x18) = local_res8[0];
    if (local_res8[0] == 0) {
      *(uint *)(param_1 + 0x238) = *(uint *)(param_1 + 0x22c);
      FUN_1e5dd16b4d0(uVar1,*(undefined8 *)(param_1 + 0x230),
                      (ulonglong)*(uint *)(param_1 + 0x22c) << 2);
      *(undefined8 *)(param_1 + 0x230) = *(undefined8 *)(param_1 + 0x240);
    }
  }
  return;
}

