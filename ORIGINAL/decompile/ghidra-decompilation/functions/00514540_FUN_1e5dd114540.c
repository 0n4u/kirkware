/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd114540
 * RVA: 0x514540
 * Ghidra symbol: FUN_1e5dd114540
 * Signature: undefined FUN_1e5dd114540(void)
 */

ulonglong FUN_1e5dd114540(uint *param_1,uint param_2)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  if (*param_1 != 0) {
    return 0xffffff77;
  }
  switch(param_2) {
  case 0x2000003:
    FUN_1e5dd121700(param_1 + 2);
    iVar1 = FUN_1e5dd121720(param_1 + 2);
    break;
  case 0x2000004:
    FUN_1e5dd123960(param_1 + 2);
    iVar1 = FUN_1e5dd123980(param_1 + 2);
    break;
  case 0x2000005:
    FUN_1e5dd123960(param_1 + 2);
    iVar1 = FUN_1e5dd123980(param_1 + 2);
    break;
  default:
    return (ulonglong)(((param_2 & 0x7f000000) == 0x2000000) - 0x87);
  case 0x2000008:
    FUN_1e5dd126450(param_1 + 2);
    iVar1 = FUN_1e5dd126480(param_1 + 2,1);
    break;
  case 0x2000009:
    FUN_1e5dd126450(param_1 + 2);
    iVar1 = FUN_1e5dd126480(param_1 + 2,0);
    break;
  case 0x200000a:
    FUN_1e5dd127280(param_1 + 2);
    iVar1 = FUN_1e5dd127290(param_1 + 2,1);
    break;
  case 0x200000b:
    FUN_1e5dd127280(param_1 + 2);
    iVar1 = FUN_1e5dd127290(param_1 + 2,0);
    break;
  case 0x2000010:
    FUN_1e5dd127df0(param_1 + 2);
    uVar3 = 1;
    goto LAB_1e5dd11466f;
  case 0x2000011:
    FUN_1e5dd127df0(param_1 + 2);
    uVar3 = 2;
    goto LAB_1e5dd11466f;
  case 0x2000012:
    FUN_1e5dd127df0(param_1 + 2);
    uVar3 = 3;
    goto LAB_1e5dd11466f;
  case 0x2000013:
    FUN_1e5dd127df0(param_1 + 2);
    uVar3 = 4;
LAB_1e5dd11466f:
    iVar1 = FUN_1e5dd127e00(param_1 + 2,uVar3);
  }
  if (iVar1 == 0) {
    *param_1 = param_2;
    uVar2 = FUN_1e5dd0f9d70(0);
    return uVar2;
  }
  FUN_1e5dd113fa0(param_1);
  uVar2 = FUN_1e5dd0f9d70(iVar1);
  return uVar2;
}

