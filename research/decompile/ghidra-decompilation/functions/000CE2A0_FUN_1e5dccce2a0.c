/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccce2a0
 * RVA: 0xCE2A0
 * Ghidra symbol: FUN_1e5dccce2a0
 * Signature: undefined FUN_1e5dccce2a0(void)
 */

void FUN_1e5dccce2a0(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar1 = *param_1;
  if ((ulonglong)((param_1[2] - lVar1 >> 4) * -0xf0f0f0f0f0f0f0f) < param_2) {
    if (0xf0f0f0f0f0f0f0 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar2 = param_1[1];
    lVar4 = FUN_1e5dcc108e0(param_2 * 0x110);
    lVar3 = param_1[1];
    lVar6 = lVar4;
    for (lVar5 = *param_1; lVar5 != lVar3; lVar5 = lVar5 + 0x110) {
      FUN_1e5dcca2320(lVar6,lVar5);
      lVar6 = lVar6 + 0x110;
    }
    FUN_1e5dccd4470(param_1,lVar4,(lVar2 - lVar1 >> 4) * -0xf0f0f0f0f0f0f0f,param_2);
  }
  return;
}

