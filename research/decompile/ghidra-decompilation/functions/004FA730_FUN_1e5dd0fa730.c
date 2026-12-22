/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fa730
 * RVA: 0x4FA730
 * Ghidra symbol: FUN_1e5dd0fa730
 * Signature: undefined FUN_1e5dd0fa730(void)
 */

undefined8
FUN_1e5dd0fa730(ushort *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = (uint)*param_1;
  if (((*param_1 & 0x7000) == 0x4000) &&
     (((uVar1 & 0xffffcfff) == 0x4001 || (((uVar1 & 0xffffcf00) - 0x4100 & 0xfffffeff) == 0)))) {
    uVar2 = FUN_1e5dd0fa5c0(param_2,param_3,param_4,param_5);
    return uVar2;
  }
  if ((uVar1 & 0xffffcfff) == 0x4001) {
    uVar2 = FUN_1e5dd115230(param_1,param_2);
    return uVar2;
  }
  if ((uVar1 & 0xffffcf00) == 0x4100) {
    uVar2 = FUN_1e5dd115c80(param_1,param_2);
    return uVar2;
  }
  if ((uVar1 & 0xffffcf00) == 0x4200) {
    uVar2 = FUN_1e5dd116500(param_1,param_2);
    return uVar2;
  }
  return 0xffffff7a;
}

