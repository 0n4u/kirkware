/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd115150
 * RVA: 0x515150
 * Ghidra symbol: FUN_1e5dd115150
 * Signature: undefined FUN_1e5dd115150(void)
 */

undefined8
FUN_1e5dd115150(ushort param_1,undefined8 param_2,longlong param_3,ulonglong param_4,
               ulonglong *param_5)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong local_res18 [2];
  
  local_res18[0] = param_3 + param_4;
  if ((param_1 & 0x7000) == 0x7000) {
    iVar1 = FUN_1e5dd11c740();
  }
  else {
    iVar1 = FUN_1e5dd11cc70(param_2,param_3,local_res18);
  }
  if (iVar1 < 0) {
    FUN_1e5dd16b110(param_3,0,param_4);
    uVar2 = FUN_1e5dd0f9d70(iVar1);
    return uVar2;
  }
  uVar4 = (ulonglong)iVar1;
  if (param_4 < uVar4 * 2) {
    if (param_4 <= uVar4) goto LAB_1e5dd115214;
    FUN_1e5dd16b4d0(param_3,(param_3 - uVar4) + param_4,uVar4);
    param_4 = param_4 - uVar4;
    lVar3 = uVar4 + param_3;
  }
  else {
    lVar3 = param_4 + (param_3 - uVar4);
    FUN_1e5dd16b4d0(param_3,lVar3,uVar4);
    param_4 = uVar4;
  }
  FUN_1e5dd16b110(lVar3,0,param_4);
LAB_1e5dd115214:
  *param_5 = uVar4;
  return 0;
}

