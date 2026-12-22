/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fa460
 * RVA: 0x4FA460
 * Ghidra symbol: FUN_1e5dd0fa460
 * Signature: undefined FUN_1e5dd0fa460(void)
 */

undefined8
FUN_1e5dd0fa460(ushort *param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
               undefined8 param_5,longlong *param_6,longlong *param_7)

{
  ushort uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (0xff < *(uint *)(param_1 + 2)) {
    return 0xffffff79;
  }
  uVar1 = *param_1;
  if (param_3 != 0) {
    if (((uVar1 & 0x7000) - 0x1000 & 0xefff) == 0) {
      *param_7 = param_3 * 8;
      uVar3 = FUN_1e5dd0fe950(*param_1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      FUN_1e5dd16b4d0(param_4,param_2,param_3);
      *param_6 = param_3;
      return 0;
    }
    if ((uVar1 >> 0xe & 1) != 0) {
      if ((uVar1 & 0xcf00) == 0x4200) {
        iVar2 = FUN_1e5dd0fbd40(param_3 * 8);
        if (iVar2 != 0) {
          uVar3 = FUN_1e5dd1168f0(param_1,param_2);
          return uVar3;
        }
      }
      else {
        if ((uVar1 & 0xcf00) == 0x4100) {
          uVar3 = FUN_1e5dd115e00(param_1,param_2);
          return uVar3;
        }
        if ((uVar1 & 0xcfff) == 0x4001) {
          uVar3 = FUN_1e5dd115390(param_1,param_2);
          return uVar3;
        }
      }
    }
  }
  return 0xffffff7a;
}

