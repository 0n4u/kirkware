/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8c8e0
 * RVA: 0x8C8E0
 * Ghidra symbol: FUN_1e5dcc8c8e0
 * Signature: undefined FUN_1e5dcc8c8e0(void)
 */

void FUN_1e5dcc8c8e0(uint *param_1,undefined1 param_2)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = *param_1;
  if (param_1[1] < uVar1) {
LAB_1e5dcc8c93e:
    *(undefined1 *)((ulonglong)param_1[1] + *(longlong *)(param_1 + 2)) = param_2;
    param_1[1] = param_1[1] + 1;
    return;
  }
  uVar3 = 0x10;
  if (0x10 < uVar1 >> 1) {
    uVar3 = uVar1 >> 1;
  }
  uVar4 = uVar1 + uVar3;
  if (~uVar3 <= uVar1) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 != uVar1) {
    lVar2 = _realloc_base(*(undefined8 *)(param_1 + 2),uVar4);
    if (lVar2 != 0) {
      *(longlong *)(param_1 + 2) = lVar2;
      *param_1 = uVar4;
      goto LAB_1e5dcc8c93e;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09d688(9);
}

