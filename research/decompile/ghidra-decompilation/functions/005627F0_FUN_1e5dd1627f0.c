/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1627f0
 * RVA: 0x5627F0
 * Ghidra symbol: FUN_1e5dd1627f0
 * Signature: undefined FUN_1e5dd1627f0(void)
 */

int FUN_1e5dd1627f0(undefined8 param_1,undefined8 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong local_28;
  undefined1 local_20;
  longlong local_18;
  
  uVar4 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  iVar1 = FUN_1e5dd11e3d0(param_1,param_2,&local_28);
  if (iVar1 != 0) {
    return iVar1 + -0x2500;
  }
  *param_3 = 0;
  uVar5 = uVar4;
  uVar6 = uVar4;
  if (local_28 != 0) {
    do {
      if (0x1f < uVar4) {
        return 0;
      }
      uVar7 = uVar6 + 1;
      bVar3 = (byte)uVar4;
      uVar4 = uVar4 + 8;
      uVar2 = (uint)*(byte *)(uVar6 + local_18) << (bVar3 & 0x1f) | (uint)uVar5;
      *param_3 = uVar2;
      uVar5 = (ulonglong)uVar2;
      uVar6 = uVar7;
    } while (uVar7 < local_28);
  }
  return 0;
}

