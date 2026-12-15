/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4f000
 * RVA: 0x4F000
 * Ghidra symbol: FUN_1e5dcc4f000
 * Signature: undefined FUN_1e5dcc4f000(void)
 */

void FUN_1e5dcc4f000(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  uint *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (param_2 < 0x8000000000000000) {
    lVar3 = *param_1;
    uVar4 = param_2 + 0x1f >> 5;
    if ((uVar4 < (ulonglong)(param_1[1] - lVar3 >> 2)) &&
       (lVar1 = lVar3 + uVar4 * 4, lVar1 != param_1[1])) {
      param_1[1] = lVar1;
    }
    param_1[3] = param_2;
    if ((param_2 & 0x1f) != 0) {
      puVar2 = (uint *)(lVar3 + -4 + uVar4 * 4);
      *puVar2 = *puVar2 & (1 << ((byte)param_2 & 0x1f)) - 1U;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc4f230();
}

