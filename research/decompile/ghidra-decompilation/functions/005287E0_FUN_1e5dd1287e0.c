/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1287e0
 * RVA: 0x5287E0
 * Ghidra symbol: FUN_1e5dd1287e0
 * Signature: undefined FUN_1e5dd1287e0(void)
 */

undefined8 FUN_1e5dd1287e0(int *param_1,int param_2,uint *param_3,undefined1 (*param_4) [16])

{
  longlong lVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  undefined1 auVar4 [16];
  
  lVar1 = *(longlong *)(param_1 + 2);
  auVar4._0_4_ = *param_3 ^ param_1[lVar1 + 4];
  auVar4._4_4_ = param_3[1] ^ param_1[lVar1 + 5];
  auVar4._8_4_ = param_3[2] ^ param_1[lVar1 + 6];
  auVar4._12_4_ = param_3[3] ^ param_1[lVar1 + 7];
  iVar3 = *param_1 + -1;
  pauVar2 = (undefined1 (*) [16])(param_1 + lVar1 + 8);
  if (param_2 == 0) {
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      auVar4 = aesdec(auVar4,*pauVar2);
      pauVar2 = pauVar2 + 1;
    }
    auVar4 = aesdeclast(auVar4,*pauVar2);
    *param_4 = auVar4;
    return 0;
  }
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    auVar4 = aesenc(auVar4,*pauVar2);
    pauVar2 = pauVar2 + 1;
  }
  auVar4 = aesenclast(auVar4,*pauVar2);
  *param_4 = auVar4;
  return 0;
}

