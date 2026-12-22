/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd019aa0
 * RVA: 0x419AA0
 * Ghidra symbol: FUN_1e5dd019aa0
 * Signature: undefined FUN_1e5dd019aa0(void)
 */

undefined8 FUN_1e5dd019aa0(int *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  
  lVar2 = FUN_1e5dd004fa0(*(undefined8 *)(param_1 + 4),0,*param_1 == 0);
  if (lVar2 < 0) {
    FUN_1e5dcfe90a0(*(undefined8 *)(param_1 + 4),"Connection time-out");
    return 0x1c;
  }
  if (lVar2 < 1) {
    lVar5 = 0xe10;
  }
  else {
    lVar5 = (lVar2 + 500) / 1000;
  }
  iVar4 = (int)lVar5 / 5;
  param_1[10] = iVar4;
  if (iVar4 < 3) {
    iVar4 = 3;
  }
  else {
    if (iVar4 < 0x33) goto LAB_1e5dd019b49;
    iVar4 = 0x32;
  }
  param_1[10] = iVar4;
LAB_1e5dd019b49:
  iVar1 = (int)(lVar5 / (longlong)iVar4);
  param_1[9] = iVar1;
  if (iVar1 < 1) {
    param_1[9] = 1;
    iVar1 = 1;
  }
  FUN_1e5dcfe9190(*(undefined8 *)(param_1 + 4),
                  "set timeouts for state %d; Total % lld, retry %d maxtry %d",*param_1,lVar2,iVar1,
                  iVar4);
  uVar3 = FUN_1e5dd0d5d34(0);
  *(undefined8 *)(param_1 + 0xc) = uVar3;
  return 0;
}

