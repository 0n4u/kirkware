/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fbd80
 * RVA: 0x4FBD80
 * Ghidra symbol: FUN_1e5dd0fbd80
 * Signature: undefined FUN_1e5dd0fbd80(void)
 */

undefined8
FUN_1e5dd0fbd80(uint param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  
  if (((param_1 & 0x7f000000) == 0x9000000) && ((param_1 & 0xfe00ffff | 0x8000000) == 0x8000000)) {
    if (*(uint *)(param_2 + 4) < 0x100) {
      if (param_1 == 0x9010000) {
        uVar1 = FUN_1e5dd116940(param_2,param_3,param_4,*(undefined8 *)(param_2 + 0x28),
                                *(undefined8 *)(param_2 + 0x30),param_5,param_6,param_7);
        return uVar1;
      }
      if (param_1 == 0x9020000) {
        uVar1 = FUN_1e5dd116130(param_2,*(undefined8 *)(param_2 + 0x28),
                                *(undefined8 *)(param_2 + 0x30),0x9020000,param_3,param_4,param_5,
                                param_6,param_7);
        return uVar1;
      }
    }
  }
  return 0xffffff7a;
}

