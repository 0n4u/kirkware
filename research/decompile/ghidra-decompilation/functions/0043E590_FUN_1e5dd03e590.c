/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03e590
 * RVA: 0x43E590
 * Ghidra symbol: FUN_1e5dd03e590
 * Signature: undefined FUN_1e5dd03e590(void)
 */

undefined8 FUN_1e5dd03e590(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 local_res20;
  longlong local_58;
  undefined1 local_50 [32];
  
  local_58 = 0;
  if (*(longlong *)(param_1 + 0x18) == 0) {
    return 0x37;
  }
  local_res20 = param_4;
  FUN_1e5dcfe85c0(param_2 + 0x40);
  uVar1 = FUN_1e5dcfe86a0(param_2 + 0x40,param_3,&local_res20);
  if (((int)uVar1 == 0) &&
     (uVar1 = thunk_FUN_1e5dcfe86d0(param_2 + 0x40,&DAT_1e5dd26904c,2), (int)uVar1 == 0)) {
    *(undefined1 *)(param_2 + 8) = 1;
    lVar2 = FUN_1e5dcc0eaa0(param_2 + 0x40);
    uVar3 = FUN_1e5dcc0eab0(param_2 + 0x40);
    uVar1 = FUN_1e5dd002e80(param_1,0,uVar3,lVar2,0,&local_58);
    if ((int)uVar1 == 0x51) {
      local_58 = 0;
    }
    else if ((int)uVar1 != 0) {
      return uVar1;
    }
    FUN_1e5dcfe8fc0(param_1,2,uVar3,local_58);
    uVar1 = 0;
    if (local_58 == lVar2) {
      *(undefined8 *)(param_2 + 0x10) = 0;
      *(undefined8 *)(param_2 + 0x20) = 0;
      *(undefined8 *)(param_2 + 0x18) = 0;
      puVar4 = (undefined8 *)FUN_1e5dd010ae0(local_50);
      uVar3 = puVar4[1];
      *(undefined8 *)(param_2 + 0x28) = *puVar4;
      *(undefined8 *)(param_2 + 0x30) = uVar3;
    }
    else {
      *(longlong *)(param_2 + 0x20) = lVar2;
      *(longlong *)(param_2 + 0x18) = lVar2 - local_58;
      *(undefined8 *)(param_2 + 0x10) = uVar3;
    }
  }
  return uVar1;
}

