/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd114720
 * RVA: 0x514720
 * Ghidra symbol: FUN_1e5dd114720
 * Signature: undefined FUN_1e5dd114720(void)
 */

undefined8 FUN_1e5dd114720(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  switch(*param_1) {
  case 0x2000003:
    uVar1 = FUN_1e5dd121750(param_1 + 2);
    uVar2 = FUN_1e5dd0f9d70(uVar1);
    return uVar2;
  case 0x2000004:
    uVar1 = FUN_1e5dd1239b0(param_1 + 2);
    uVar2 = FUN_1e5dd0f9d70(uVar1);
    return uVar2;
  case 0x2000005:
    uVar1 = FUN_1e5dd125340(param_1 + 2);
    uVar2 = FUN_1e5dd0f9d70(uVar1);
    return uVar2;
  default:
    return 0xffffff77;
  case 0x2000008:
  case 0x2000009:
    uVar1 = FUN_1e5dd126530(param_1 + 2);
    uVar2 = FUN_1e5dd0f9d70(uVar1);
    return uVar2;
  case 0x200000a:
  case 0x200000b:
    uVar1 = FUN_1e5dd1273a0(param_1 + 2);
    uVar2 = FUN_1e5dd0f9d70(uVar1);
    return uVar2;
  case 0x2000010:
  case 0x2000011:
  case 0x2000012:
  case 0x2000013:
    uVar1 = FUN_1e5dd127e80(param_1 + 2);
    uVar2 = FUN_1e5dd0f9d70(uVar1);
    return uVar2;
  }
}

