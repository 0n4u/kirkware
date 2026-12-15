/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd114320
 * RVA: 0x514320
 * Ghidra symbol: FUN_1e5dd114320
 * Signature: undefined FUN_1e5dd114320(void)
 */

undefined8 FUN_1e5dd114320(byte *param_1,undefined8 param_2,ulonglong param_3,ulonglong *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  uint uVar5;
  
  uVar5 = *param_1 | 0x2000000;
  if (uVar5 == 0x2000003) {
    uVar4 = 0x10;
  }
  else if (uVar5 == 0x2000004) {
    uVar4 = 0x14;
  }
  else if (uVar5 == 0x2000005) {
    uVar4 = 0x14;
  }
  else if (uVar5 == 0x2000008) {
    uVar4 = 0x1c;
  }
  else if (uVar5 == 0x2000009) {
    uVar4 = 0x20;
  }
  else if (uVar5 == 0x200000a) {
    uVar4 = 0x30;
  }
  else if (uVar5 == 0x200000b) {
    uVar4 = 0x40;
  }
  else if (uVar5 == 0x200000c) {
    uVar4 = 0x1c;
  }
  else if (uVar5 == 0x200000d) {
    uVar4 = 0x20;
  }
  else if (uVar5 == 0x2000010) {
    uVar4 = 0x1c;
  }
  else if (uVar5 == 0x2000011) {
    uVar4 = 0x20;
  }
  else if (uVar5 == 0x2000012) {
    uVar4 = 0x30;
  }
  else {
    uVar1 = 0;
    if (uVar5 == 0x2000013) {
      uVar1 = 0x40;
    }
    uVar4 = (ulonglong)uVar1;
  }
  *param_4 = param_3;
  if (param_3 != 0) {
    FUN_1e5dd16b110(param_2,0x21);
  }
  if (param_3 < uVar4) {
    uVar3 = 0xffffff76;
  }
  else {
    switch(*(undefined4 *)param_1) {
    case 0x2000003:
      uVar2 = FUN_1e5dd1215f0(param_1 + 8,param_2);
      break;
    case 0x2000004:
      uVar2 = FUN_1e5dd123870(param_1 + 8,param_2);
      break;
    case 0x2000005:
      uVar2 = FUN_1e5dd125230(param_1 + 8,param_2);
      break;
    default:
      return 0xffffff77;
    case 0x2000008:
    case 0x2000009:
      uVar2 = FUN_1e5dd126330(param_1 + 8,param_2);
      break;
    case 0x200000a:
    case 0x200000b:
      uVar2 = FUN_1e5dd127110(param_1 + 8,param_2);
      break;
    case 0x2000010:
    case 0x2000011:
    case 0x2000012:
    case 0x2000013:
      uVar2 = FUN_1e5dd127cc0(param_1 + 8,param_2,param_3);
    }
    uVar3 = FUN_1e5dd0f9d70(uVar2);
    if ((int)uVar3 == 0) {
      *param_4 = uVar4;
    }
  }
  return uVar3;
}

