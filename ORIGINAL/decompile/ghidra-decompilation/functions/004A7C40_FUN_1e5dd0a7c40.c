/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a7c40
 * RVA: 0x4A7C40
 * Ghidra symbol: FUN_1e5dd0a7c40
 * Signature: undefined FUN_1e5dd0a7c40(void)
 */

void FUN_1e5dd0a7c40(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  
  uVar1 = *(ulonglong *)(param_1 + 0x30);
  if (0xf < uVar1) {
    lVar2 = *(longlong *)(param_1 + 0x18);
    lVar3 = lVar2;
    if (0xfff < uVar1 + 1) {
      lVar3 = *(longlong *)(lVar2 + -8);
      if (0x1f < (lVar2 - lVar3) - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar2 - lVar3,uVar1 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar3);
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0xf;
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}

