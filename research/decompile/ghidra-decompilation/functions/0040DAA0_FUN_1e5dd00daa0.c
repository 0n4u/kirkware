/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00daa0
 * RVA: 0x40DAA0
 * Ghidra symbol: FUN_1e5dd00daa0
 * Signature: undefined FUN_1e5dd00daa0(void)
 */

undefined4
FUN_1e5dd00daa0(longlong param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
               undefined8 param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  int local_res8 [2];
  
  lVar1 = FUN_1e5dd002540(*(undefined8 *)(param_1 + 8),param_3,*(undefined8 *)(param_2 + 0x268),
                          *(undefined8 *)(param_2 + 8),local_res8);
  if (lVar1 < 1) {
    if (local_res8[0] != 0x51) {
      if (local_res8[0] == 0) {
        FUN_1e5dcfe90a0(param_3,"connection to proxy closed");
        return 3;
      }
      uVar2 = FUN_1e5dd0128d0();
      FUN_1e5dcfe90a0(param_3,"SOCKS: Failed receiving %s: %s",param_5,uVar2);
      return param_4;
    }
  }
  else {
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) - lVar1;
    *(longlong *)(param_2 + 0x268) = *(longlong *)(param_2 + 0x268) + lVar1;
  }
  return 0;
}

