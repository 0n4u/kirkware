/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11e750
 * RVA: 0x51E750
 * Ghidra symbol: FUN_1e5dd11e750
 * Signature: undefined FUN_1e5dd11e750(void)
 */

undefined8 FUN_1e5dd11e750(longlong *param_1,longlong param_2,undefined8 param_3,uint param_4)

{
  byte *pbVar1;
  undefined8 uVar2;
  
  pbVar1 = (byte *)*param_1;
  if (param_2 - (longlong)pbVar1 < 1) {
    return 0xffffffa0;
  }
  if (*pbVar1 != param_4) {
    return 0xffffff9e;
  }
  *param_1 = (longlong)(pbVar1 + 1);
  uVar2 = FUN_1e5dd11e5d0();
  return uVar2;
}

