/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef1730
 * RVA: 0x2F1730
 * Ghidra symbol: FUN_1e5dcef1730
 * Signature: undefined FUN_1e5dcef1730(void)
 */

void FUN_1e5dcef1730(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  
  uVar1 = *param_1;
  uVar2 = *param_2;
  cVar3 = FUN_1e5dcc2e140(uVar2,uVar1);
  if (cVar3 < '\0') {
    *param_2 = uVar1;
    *param_1 = uVar2;
    uVar1 = param_2[1];
    param_2[1] = param_1[1];
    param_1[1] = uVar1;
  }
  uVar1 = *param_2;
  uVar2 = *param_3;
  cVar3 = FUN_1e5dcc2e140(uVar2,uVar1);
  if (cVar3 < '\0') {
    *param_3 = uVar1;
    *param_2 = uVar2;
    uVar1 = param_3[1];
    param_3[1] = param_2[1];
    param_2[1] = uVar1;
    uVar1 = *param_1;
    uVar2 = *param_2;
    cVar3 = FUN_1e5dcc2e140(uVar2,uVar1);
    if (cVar3 < '\0') {
      *param_2 = uVar1;
      *param_1 = uVar2;
      uVar1 = param_2[1];
      param_2[1] = param_1[1];
      param_1[1] = uVar1;
    }
  }
  return;
}

