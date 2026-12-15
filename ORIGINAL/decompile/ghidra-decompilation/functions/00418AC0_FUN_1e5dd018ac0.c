/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd018ac0
 * RVA: 0x418AC0
 * Ghidra symbol: FUN_1e5dd018ac0
 * Signature: undefined FUN_1e5dd018ac0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd018ac0(longlong param_1,undefined1 *param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_138 [32];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_138;
  piVar1 = *(int **)(*(longlong *)(param_1 + 0x18) + 0x698);
  lVar3 = FUN_1e5dd004fa0(*(undefined8 *)(piVar1 + 4),0,*piVar1 == 0);
  if (lVar3 < 0) {
    piVar1[2] = -99;
    *piVar1 = 3;
  }
  else {
    lVar3 = FUN_1e5dd0d5d34(0);
    if ((longlong)piVar1[9] + *(longlong *)(piVar1 + 0xc) < lVar3) {
      uVar4 = FUN_1e5dd0d5d34(0);
      *(undefined8 *)(piVar1 + 0xc) = uVar4;
      iVar2 = 7;
      *param_2 = 0;
      goto LAB_1e5dd018ba9;
    }
  }
  *param_2 = 0;
  iVar2 = FUN_1e5dd015da0(*(undefined8 *)(piVar1 + 6),0xffffffffffffffff,0xffffffffffffffff,0);
  if (iVar2 == -1) {
    iVar2 = WSAGetLastError();
    uVar4 = FUN_1e5dd0126f0(iVar2,local_118,0x100);
    FUN_1e5dcfe90a0(param_1,&DAT_1e5dd24786c,uVar4);
    piVar1[3] = 5;
    return 0;
  }
  if (iVar2 == 0) {
    return 0;
  }
  uVar4 = FUN_1e5dd018fc0(param_1);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  iVar2 = piVar1[3];
LAB_1e5dd018ba9:
  uVar4 = FUN_1e5dd019ba0(piVar1,iVar2);
  if ((int)uVar4 == 0) {
    iVar2 = *piVar1;
    *param_2 = iVar2 == 3;
    if (iVar2 == 3) {
      FUN_1e5dd0337a0(param_1);
    }
    return 0;
  }
  return uVar4;
}

