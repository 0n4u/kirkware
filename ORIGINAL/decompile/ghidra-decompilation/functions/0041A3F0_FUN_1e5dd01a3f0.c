/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01a3f0
 * RVA: 0x41A3F0
 * Ghidra symbol: FUN_1e5dd01a3f0
 * Signature: undefined FUN_1e5dd01a3f0(void)
 */

ulonglong FUN_1e5dd01a3f0(longlong param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  uVar2 = FUN_1e5dd0025d0(param_1,0,1,param_2);
  if ((int)uVar2 != 0) {
    FUN_1e5dd004d60(uVar1,1);
    uVar2 = uVar2 & 0xffffffff;
  }
  *param_2 = 1;
  return uVar2;
}

