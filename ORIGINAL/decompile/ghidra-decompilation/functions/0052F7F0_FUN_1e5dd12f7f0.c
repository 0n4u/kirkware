/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12f7f0
 * RVA: 0x52F7F0
 * Ghidra symbol: FUN_1e5dd12f7f0
 * Signature: undefined FUN_1e5dd12f7f0(void)
 */

undefined8
FUN_1e5dd12f7f0(undefined1 *param_1,longlong *param_2,longlong param_3,longlong param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  longlong local_res8;
  longlong local_28 [2];
  
  if (*(int *)(param_1 + 8) == 1) {
    puVar1 = param_1 + 0x10;
    uVar2 = *param_1;
    if (*(longlong *)(param_1 + 0x88) == 0) {
      uVar3 = 0xffffb080;
    }
    else {
      uVar3 = FUN_1e5dd12f680(puVar1,param_1 + 0xd0,param_1 + 0xe0,param_5,param_6);
      if ((((int)uVar3 == 0) &&
          (uVar3 = FUN_1e5dd111490(puVar1,&local_res8,param_3,param_4), (int)uVar3 == 0)) &&
         (uVar3 = FUN_1e5dd1114f0(puVar1,param_1 + 0xe0,uVar2,local_28,local_res8 + param_3,
                                  param_4 - local_res8), (int)uVar3 == 0)) {
        *param_2 = local_res8 + local_28[0];
      }
    }
    return uVar3;
  }
  return 0xffffb080;
}

