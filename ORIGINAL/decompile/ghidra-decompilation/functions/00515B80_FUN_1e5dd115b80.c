/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd115b80
 * RVA: 0x515B80
 * Ghidra symbol: FUN_1e5dd115b80
 * Signature: undefined FUN_1e5dd115b80(void)
 */

ulonglong FUN_1e5dd115b80(ushort param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                         undefined8 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if ((param_1 & 0x7000) != 0x4000) {
    uVar2 = FUN_1e5dd111550(param_2,param_5);
    uVar4 = FUN_1e5dd0f9d70(uVar2);
    return uVar4;
  }
  iVar1 = FUN_1e5dd1105e0(param_2 + 0xd0);
  if (iVar1 != 0) {
    uVar2 = FUN_1e5dd1106a0(param_2,param_2 + 0xd0,param_2 + 0xc0,param_2 + 0x38,FUN_1e5dd117780,0);
    uVar4 = FUN_1e5dd0f9d70(uVar2);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  uVar2 = FUN_1e5dd110c80(param_2,param_2 + 0xd0,0,param_5,param_3,param_4);
  uVar3 = FUN_1e5dd0f9d70(uVar2);
  if (uVar3 != 0) {
    FUN_1e5dd16b110(param_3,0,param_4);
  }
  return (ulonglong)uVar3;
}

