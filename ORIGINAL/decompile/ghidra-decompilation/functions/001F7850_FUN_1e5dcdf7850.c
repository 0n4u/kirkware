/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf7850
 * RVA: 0x1F7850
 * Ghidra symbol: FUN_1e5dcdf7850
 * Signature: undefined FUN_1e5dcdf7850(void)
 */

void FUN_1e5dcdf7850(longlong param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x68);
  iVar2 = iVar1 + -1;
  *(int *)(param_1 + 0x68) = iVar2;
  if (iVar2 == 0) {
    *(undefined8 *)(param_1 + 0x98) = 0;
    FUN_1e5dcdf7510(param_1);
    return;
  }
  *(undefined8 *)(param_1 + 0x98) =
       *(undefined8 *)(*(longlong *)(param_1 + 0x70) + -0x10 + (longlong)iVar1 * 8);
  FUN_1e5dcdf7510(param_1);
  return;
}

