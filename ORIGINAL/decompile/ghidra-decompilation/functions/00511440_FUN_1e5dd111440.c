/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd111440
 * RVA: 0x511440
 * Ghidra symbol: FUN_1e5dd111440
 * Signature: undefined FUN_1e5dd111440(void)
 */

undefined8
FUN_1e5dd111440(undefined8 param_1,undefined8 param_2,longlong *param_3,ulonglong param_4)

{
  byte *pbVar1;
  byte bVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  if (1 < param_4) {
    bVar2 = *(byte *)*param_3;
    uVar4 = (ulonglong)bVar2;
    pbVar1 = (byte *)*param_3 + 1;
    *param_3 = (longlong)pbVar1;
    if ((bVar2 != 0) && (uVar4 <= param_4 - 1)) {
      *param_3 = (longlong)(pbVar1 + uVar4);
      uVar3 = FUN_1e5dd110ae0(param_1,param_2,pbVar1,uVar4);
      return uVar3;
    }
  }
  return 0xffffb080;
}

