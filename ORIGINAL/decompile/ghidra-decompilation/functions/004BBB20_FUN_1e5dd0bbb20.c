/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bbb20
 * RVA: 0x4BBB20
 * Ghidra symbol: FUN_1e5dd0bbb20
 * Signature: undefined FUN_1e5dd0bbb20(void)
 */

undefined8 FUN_1e5dd0bbb20(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = FUN_1e5dd0a02c8(param_1 + 0x30);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x7c) != 0x7fffffff) {
    if (*(longlong *)(param_1 + 0x28) == 0) {
      uVar4 = 0;
    }
    else {
      uVar2 = *(ulonglong *)(param_1 + 0x20);
      uVar4 = *(undefined8 *)
               (*(longlong *)
                 (*(longlong *)(param_1 + 0x10) +
                 (uVar2 >> 1 & *(longlong *)(param_1 + 0x18) - 1U) * 8) +
               (ulonglong)((uint)uVar2 & 1) * 8);
      lVar1 = *(longlong *)(param_1 + 0x28) + -1;
      *(longlong *)(param_1 + 0x28) = lVar1;
      if (lVar1 == 0) {
        *(undefined8 *)(param_1 + 0x20) = 0;
        ResetEvent(*(HANDLE *)(param_1 + 0x80));
      }
      else {
        *(ulonglong *)(param_1 + 0x20) = uVar2 + 1;
      }
    }
    FUN_1e5dd0a02d0(param_1 + 0x30);
    return uVar4;
  }
  *(undefined4 *)(param_1 + 0x7c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

