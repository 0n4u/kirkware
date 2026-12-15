/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd113fa0
 * RVA: 0x513FA0
 * Ghidra symbol: FUN_1e5dd113fa0
 * Signature: undefined FUN_1e5dd113fa0(void)
 */

undefined8 FUN_1e5dd113fa0(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if (uVar1 < 0x2000004) {
    if (uVar1 == 0x2000003) {
      FUN_1e5dd1216f0(param_1 + 2);
      *param_1 = 0;
      return 0;
    }
    if (uVar1 == 0) {
LAB_1e5dd114060:
      *param_1 = 0;
      return 0;
    }
  }
  else {
    switch(uVar1) {
    case 0x2000004:
      FUN_1e5dd123950(param_1 + 2);
      *param_1 = 0;
      return 0;
    case 0x2000005:
      FUN_1e5dd123950(param_1 + 2);
      *param_1 = 0;
      return 0;
    case 0x2000008:
    case 0x2000009:
      FUN_1e5dd126440(param_1 + 2);
      *param_1 = 0;
      return 0;
    case 0x200000a:
    case 0x200000b:
      FUN_1e5dd127270(param_1 + 2);
      *param_1 = 0;
      return 0;
    case 0x2000010:
    case 0x2000011:
    case 0x2000012:
    case 0x2000013:
      FUN_1e5dd127de0(param_1 + 2);
      goto LAB_1e5dd114060;
    }
  }
  return 0xffffff77;
}

