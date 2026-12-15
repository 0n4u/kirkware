/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8ba10
 * RVA: 0x8BA10
 * Ghidra symbol: FUN_1e5dcc8ba10
 * Signature: undefined FUN_1e5dcc8ba10(void)
 */

undefined8 FUN_1e5dcc8ba10(longlong *param_1,char param_2)

{
  longlong lVar1;
  short sVar2;
  byte bVar3;
  undefined8 uVar4;
  
  lVar1 = *param_1;
  if (lVar1 == param_1[2]) {
    return 0;
  }
  sVar2 = FUN_1e5dcc8cf70(param_1[0xd],lVar1,lVar1 + 1,*(uint *)(param_1 + 0xe) >> 8 & 0xffffff01);
  if (sVar2 == 0) {
    return 0;
  }
  bVar3 = *(byte *)(*(longlong *)(*(longlong *)(param_1[0xd] + 8) + 0x18) +
                   (ulonglong)*(byte *)(param_1 + 0xf) * 2) & 1;
  if (param_2 == '\0') {
    if (bVar3 != 0) {
      uVar4 = 1;
      goto LAB_1e5dcc8ba93;
    }
  }
  else {
    FUN_1e5dcc8c140(param_1 + 8);
    if (bVar3 != 0) {
      *(uint *)(param_1[9] + 0xc) = *(uint *)(param_1[9] + 0xc) ^ 1;
    }
  }
  uVar4 = 0;
LAB_1e5dcc8ba93:
  FUN_1e5dcc8d640(param_1 + 8,sVar2,uVar4);
  FUN_1e5dcc89c80(param_1);
  return 1;
}

