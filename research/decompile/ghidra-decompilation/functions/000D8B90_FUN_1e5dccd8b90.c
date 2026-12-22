/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd8b90
 * RVA: 0xD8B90
 * Ghidra symbol: FUN_1e5dccd8b90
 * Signature: undefined FUN_1e5dccd8b90(void)
 */

void FUN_1e5dccd8b90(longlong param_1,longlong *param_2,undefined8 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined8 param_7)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_res8 [2];
  
  uVar2 = param_7;
  LOCK();
  piVar1 = (int *)(*(longlong *)(param_1 + 8) + 0x30);
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  if ((char)param_6 != '\0') {
    FUN_1e5dccd77b0(*(undefined8 *)(param_1 + 8),param_7,0,0);
    return;
  }
  if (*param_2 == -1) {
    FUN_1e5dccd77b0(*(undefined8 *)(param_1 + 8),param_7,0x2719,0);
    return;
  }
  local_res8[0] = param_5;
  param_6 = 0;
  iVar3 = WSARecv(*param_2,param_3,param_4,&param_6,local_res8,param_7,0);
  iVar4 = WSAGetLastError();
  if (iVar4 == 0x40) {
    iVar4 = 0x2746;
  }
  else if (iVar4 == 0x4d2) {
    iVar4 = 0x274d;
  }
  if ((iVar3 != 0) && (iVar4 != 0x3e5)) {
    FUN_1e5dccd77b0(*(undefined8 *)(param_1 + 8),uVar2,iVar4,param_6);
    return;
  }
  FUN_1e5dccd7710(*(undefined8 *)(param_1 + 8),uVar2);
  return;
}

