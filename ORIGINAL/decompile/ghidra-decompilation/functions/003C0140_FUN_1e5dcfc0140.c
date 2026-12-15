/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc0140
 * RVA: 0x3C0140
 * Ghidra symbol: FUN_1e5dcfc0140
 * Signature: undefined FUN_1e5dcfc0140(void)
 */

void FUN_1e5dcfc0140(undefined8 *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 local_res8 [8];
  
  if (*(int *)(param_1 + 1) == 0) {
    uVar1 = *param_1;
    if (*(int *)(param_1 + 2) == 1) {
      if (*(uint *)(param_1 + 5) != 0) {
        *(undefined4 *)(param_1[6] + -8 + (ulonglong)*(uint *)(param_1 + 5) * 0x18) = param_2;
      }
      iVar2 = FUN_1e5dcfc0490(param_1 + 5,uVar1,local_res8);
      if (iVar2 == 0) {
        if (*(uint *)(param_1 + 0xb) != 0) {
          *(undefined4 *)(param_1[0xc] + -8 + (ulonglong)*(uint *)(param_1 + 0xb) * 0x18) = param_2;
        }
        iVar2 = FUN_1e5dcfc0490(param_1 + 0xb,uVar1,local_res8);
        if (iVar2 == 0) {
          return;
        }
      }
    }
    else {
      iVar2 = 6;
    }
    *(int *)(param_1 + 1) = iVar2;
  }
  return;
}

