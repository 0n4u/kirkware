/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03e980
 * RVA: 0x43E980
 * Ghidra symbol: FUN_1e5dd03e980
 * Signature: undefined FUN_1e5dd03e980(void)
 */

undefined8 FUN_1e5dd03e980(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong local_res8;
  undefined1 local_28 [16];
  
  local_res8 = 0;
  if (*(longlong *)(param_1 + 0x18) == 0) {
    uVar1 = 0x37;
  }
  else {
    FUN_1e5dcfe85c0(param_2 + 0x40);
    uVar1 = FUN_1e5dcfe86a0(param_2 + 0x40,param_3,param_4);
    if (((int)uVar1 == 0) &&
       (uVar1 = thunk_FUN_1e5dcfe86d0(param_2 + 0x40,&DAT_1e5dd26904c,2), (int)uVar1 == 0)) {
      *(undefined1 *)(param_2 + 8) = 1;
      lVar2 = FUN_1e5dcc0eaa0(param_2 + 0x40);
      uVar1 = FUN_1e5dcc0eab0(param_2 + 0x40);
      uVar3 = FUN_1e5dd002e80(param_1,0,uVar1,lVar2,0,&local_res8);
      if ((int)uVar3 == 0x51) {
        local_res8 = 0;
      }
      else if ((int)uVar3 != 0) {
        return uVar3;
      }
      FUN_1e5dcfe8fc0(param_1,2,uVar1,local_res8);
      if (local_res8 == lVar2) {
        *(undefined8 *)(param_2 + 0x10) = 0;
        *(undefined8 *)(param_2 + 0x20) = 0;
        *(undefined8 *)(param_2 + 0x18) = 0;
        puVar4 = (undefined8 *)FUN_1e5dd010ae0(local_28);
        uVar1 = puVar4[1];
        *(undefined8 *)(param_2 + 0x28) = *puVar4;
        *(undefined8 *)(param_2 + 0x30) = uVar1;
      }
      else {
        *(longlong *)(param_2 + 0x20) = lVar2;
        *(longlong *)(param_2 + 0x18) = lVar2 - local_res8;
        *(undefined8 *)(param_2 + 0x10) = uVar1;
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}

