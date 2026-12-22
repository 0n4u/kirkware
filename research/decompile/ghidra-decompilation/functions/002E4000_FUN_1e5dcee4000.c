/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee4000
 * RVA: 0x2E4000
 * Ghidra symbol: FUN_1e5dcee4000
 * Signature: undefined FUN_1e5dcee4000(void)
 */

void FUN_1e5dcee4000(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar1 = *param_1;
  if ((ulonglong)((param_1[2] - lVar1 >> 3) * -0x1111111111111111) < param_2) {
    if (0x222222222222222 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar2 = param_1[1];
    lVar3 = FUN_1e5dcc108e0(param_2 * 0x78);
    lVar5 = param_1[1];
    lVar4 = *param_1;
    lVar6 = lVar3;
    if (lVar4 != lVar5) {
      do {
        FUN_1e5dceef4a0(lVar3);
        lVar3 = lVar3 + 0x78;
        lVar4 = lVar4 + 0x78;
      } while (lVar4 != lVar5);
    }
    FUN_1e5dceef100(param_1,lVar6,(lVar2 - lVar1 >> 3) * -0x1111111111111111,param_2);
  }
  return;
}

