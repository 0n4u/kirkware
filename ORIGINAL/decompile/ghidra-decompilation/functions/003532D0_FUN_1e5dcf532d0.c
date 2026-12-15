/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf532d0
 * RVA: 0x3532D0
 * Ghidra symbol: FUN_1e5dcf532d0
 * Signature: undefined FUN_1e5dcf532d0(void)
 */

void FUN_1e5dcf532d0(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x284);
  while (7 < iVar1) {
    *(undefined1 *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
         *(undefined1 *)(param_1 + 0x283);
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
    iVar1 = *(int *)(param_1 + 0x284) + -8;
    *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) << 8;
    *(int *)(param_1 + 0x284) = iVar1;
  }
  *(int *)(param_1 + 0x284) = iVar1 + param_2;
  *(uint *)(param_1 + 0x280) =
       *(uint *)(param_1 + 0x280) | param_3 << ((' ' - (char)iVar1) - (char)param_2 & 0x1fU);
  return;
}

