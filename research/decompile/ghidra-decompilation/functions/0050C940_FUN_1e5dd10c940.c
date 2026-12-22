/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10c940
 * RVA: 0x50C940
 * Ghidra symbol: FUN_1e5dd10c940
 * Signature: undefined FUN_1e5dd10c940(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_1e5dd10c940(undefined8 param_1,longlong param_2,longlong param_3,longlong param_4,
               longlong param_5)

{
  int iVar1;
  undefined8 uVar2;
  
  _DAT_1e5dd3e8a70 = _DAT_1e5dd3e8a70 + 1;
  if (*(longlong *)(param_4 + 0x20) != 0) {
    iVar1 = FUN_1e5dd105390(param_3 + 0x20,0);
    if (iVar1 == 0) {
      uVar2 = FUN_1e5dd1054c0(param_2,param_4);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd1054c0(param_2 + 0x10,param_4 + 0x10);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd1054c0(param_2 + 0x20,param_4 + 0x20);
      return uVar2;
    }
    iVar1 = FUN_1e5dd105390(param_4 + 0x20,0);
    if (iVar1 == 0) {
      uVar2 = FUN_1e5dd1100d0(param_2,param_3);
      return uVar2;
    }
    iVar1 = FUN_1e5dd105390(param_4 + 0x20,1);
    if (iVar1 == 0) {
      uVar2 = FUN_1e5dd111640(param_1,param_5,param_3 + 0x20,param_3 + 0x20);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd111640(param_1,param_5 + 0x10,param_5,param_3 + 0x20);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd111640(param_1,param_5,param_5,param_4);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd111640(param_1,param_5 + 0x10,param_5 + 0x10,param_4 + 0x10);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd1117e0(param_1,param_5,param_5,param_3);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd1117e0(param_1,param_5 + 0x10,param_5 + 0x10,param_3 + 0x10);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      iVar1 = FUN_1e5dd105390(param_5,0);
      if (iVar1 == 0) {
        iVar1 = FUN_1e5dd105390(param_5 + 0x10,0);
        if (iVar1 == 0) {
          uVar2 = FUN_1e5dd10d140(param_1,param_2,param_3,param_5);
          return uVar2;
        }
        uVar2 = FUN_1e5dd110fc0(param_2);
        return uVar2;
      }
      uVar2 = FUN_1e5dd111640(param_1,param_2 + 0x20,param_3 + 0x20,param_5);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd111640(param_1,param_5 + 0x20,param_5,param_5);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd111640(param_1,param_5 + 0x30,param_5 + 0x20,param_5);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd111640(param_1,param_5 + 0x20,param_5 + 0x20,param_3);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd1054c0(param_5,param_5 + 0x20);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd111760(param_1,param_5,1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd111640(param_1,param_2,param_5 + 0x10,param_5 + 0x10);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd1117e0(param_1,param_2,param_2,param_5);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd1117e0(param_1,param_2,param_2,param_5 + 0x30);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd1117e0(param_1,param_5 + 0x20,param_5 + 0x20,param_2);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd111640(param_1,param_5 + 0x20,param_5 + 0x20,param_5 + 0x10);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd111640(param_1,param_5 + 0x30,param_5 + 0x30,param_3 + 0x10);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd1117e0(param_1,param_2 + 0x10,param_5 + 0x20,param_5 + 0x30);
      return uVar2;
    }
  }
  return 0xffffb080;
}

