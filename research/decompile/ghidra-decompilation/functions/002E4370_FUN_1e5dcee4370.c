/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee4370
 * RVA: 0x2E4370
 * Ghidra symbol: FUN_1e5dcee4370
 * Signature: undefined FUN_1e5dcee4370(void)
 */

void FUN_1e5dcee4370(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  if (DAT_1e5dd769dd0 <= DAT_1e5dd769de0 + 1U) {
    FUN_1e5dceef1f0();
  }
  DAT_1e5dd769dd8 = DAT_1e5dd769dd8 & DAT_1e5dd769dd0 - 1;
  uVar1 = DAT_1e5dd769dd8 + DAT_1e5dd769de0;
  lVar2 = (uVar1 & DAT_1e5dd769dd0 - 1) * 8;
  if (*(longlong *)(lVar2 + DAT_1e5dd769dc8) == 0) {
    uVar4 = FUN_1e5dd09bee4(0x10);
    *(undefined8 *)(lVar2 + DAT_1e5dd769dc8) = uVar4;
  }
  uVar4 = param_2[1];
  puVar3 = *(undefined8 **)(DAT_1e5dd769dc8 + (DAT_1e5dd769dd0 - 1 & uVar1) * 8);
  *puVar3 = *param_2;
  puVar3[1] = uVar4;
  DAT_1e5dd769de0 = DAT_1e5dd769de0 + 1;
  return;
}

