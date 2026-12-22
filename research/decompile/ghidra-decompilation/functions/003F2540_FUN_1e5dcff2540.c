/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff2540
 * RVA: 0x3F2540
 * Ghidra symbol: FUN_1e5dcff2540
 * Signature: undefined FUN_1e5dcff2540(void)
 */

undefined8 FUN_1e5dcff2540(longlong param_1,int *param_2,SOCKET *param_3)

{
  int iVar1;
  SOCKET SVar2;
  
  if (*(longlong *)(param_1 + 0x298) == 0) {
    SVar2 = socket(*param_2,param_2[1],param_2[2]);
    *param_3 = SVar2;
  }
  else {
    FUN_1e5dcffa720(param_1,1);
    SVar2 = (**(code **)(param_1 + 0x298))(*(undefined8 *)(param_1 + 0x2a0),0,param_2);
    *param_3 = SVar2;
    FUN_1e5dcffa720(param_1,0);
  }
  if (*param_3 == 0xffffffffffffffff) {
    return 7;
  }
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x18) + 0x7d4);
  if ((iVar1 != 0) && (*param_2 == 0x17)) {
    param_2[10] = iVar1;
  }
  return 0;
}

