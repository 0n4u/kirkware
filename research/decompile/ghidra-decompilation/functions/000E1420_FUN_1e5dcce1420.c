/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce1420
 * RVA: 0xE1420
 * Ghidra symbol: FUN_1e5dcce1420
 * Signature: undefined FUN_1e5dcce1420(void)
 */

void FUN_1e5dcce1420(int *param_1)

{
  int *piVar1;
  ulonglong uVar2;
  undefined1 local_28 [40];
  
  uVar2 = (*(longlong *)(param_1 + 4) - *(longlong *)(param_1 + 2) >> 3) * -0x3333333333333333;
  if (uVar2 - *(longlong *)(param_1 + 10) != 0) {
    piVar1 = (int *)(*(longlong *)(param_1 + 2) +
                    ((ulonglong)(*(longlong *)(param_1 + 8) + *(longlong *)(param_1 + 10)) % uVar2)
                    * 0x28);
    *piVar1 = *param_1;
    *(undefined2 *)(piVar1 + 8) = 0;
    *(longlong *)(param_1 + 10) = *(longlong *)(param_1 + 10) + 1;
    *param_1 = *param_1 + 1;
    return;
  }
  FUN_1e5dccd9bf0(local_28,"unable to insert context because response_context_table is full");
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_28,&DAT_1e5dd2f1de0);
}

