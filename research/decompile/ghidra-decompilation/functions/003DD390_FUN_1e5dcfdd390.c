/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdd390
 * RVA: 0x3DD390
 * Ghidra symbol: FUN_1e5dcfdd390
 * Signature: undefined FUN_1e5dcfdd390(void)
 */

undefined8
FUN_1e5dcfdd390(longlong param_1,longlong param_2,undefined4 *param_3,undefined8 param_4,
               undefined4 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_68;
  undefined4 local_60;
  longlong local_58;
  undefined4 local_50;
  undefined4 local_4c;
  code *local_38;
  undefined1 *local_30;
  longlong local_28;
  
  if (((param_1 != 0) && (param_3 != (undefined4 *)0x0)) && (param_2 != 0)) {
    local_60 = param_5;
    local_50 = *param_3;
    local_38 = FUN_1e5dcfdd7c0;
    local_30 = &LAB_1e5dcfddd50;
    local_68 = param_4;
    local_58 = param_2;
    local_28 = param_1;
    iVar1 = FUN_1e5dcf49d00(&local_68,0x2f,"1.3.1",0x58);
    if (iVar1 == 0) {
      iVar1 = FUN_1e5dcf49ff0(&local_68,4);
      if (iVar1 == 1) {
        *param_3 = local_4c;
        iVar1 = FUN_1e5dcf4b870(&local_68);
      }
      else {
        FUN_1e5dcf4b870(&local_68);
        if (iVar1 == 0) {
          return 10;
        }
      }
      if (iVar1 == -4) {
        return 0x40;
      }
      if (iVar1 == -5) {
        return 10;
      }
      if (iVar1 != -3) {
        uVar2 = 0;
        if (iVar1 == 2) {
          uVar2 = 8;
        }
        return uVar2;
      }
      return 8;
    }
  }
  return 6;
}

