/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce14b0
 * RVA: 0xE14B0
 * Ghidra symbol: FUN_1e5dcce14b0
 * Signature: undefined FUN_1e5dcce14b0(void)
 */

longlong FUN_1e5dcce14b0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined1 *local_res8;
  longlong local_res10;
  undefined1 local_100 [24];
  undefined1 local_e8 [32];
  longlong local_c8 [7];
  longlong *local_90;
  undefined1 local_88 [96];
  undefined4 local_28;
  
  local_res10 = param_2;
  if (*(char *)(param_1 + 4) != '\0') {
    FUN_1e5dccd9bf0(local_100,"unable to prepare output buffers, response coordinator is closed",
                    param_3,param_4,0);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_100,&DAT_1e5dd2f1de0);
  }
  *(undefined1 *)(param_2 + 0x68) = 0;
  if ((*(longlong *)(param_1 + 0x28) != 0) &&
     (puVar1 = (undefined4 *)(*(longlong *)(param_1 + 8) + *(longlong *)(param_1 + 0x20) * 0x28),
     *(longlong *)(puVar1 + 2) != *(longlong *)(puVar1 + 4))) {
    uVar2 = *puVar1;
    uVar4 = FUN_1e5dcce12d0(puVar1,local_e8,param_3,param_4,1);
    FUN_1e5dccdfb60(local_88,uVar4);
    local_28 = uVar2;
    if (*(char *)(param_2 + 0x68) == '\0') {
      FUN_1e5dccdfb60(param_2,local_88);
      *(undefined4 *)(param_2 + 0x60) = local_28;
      *(undefined1 *)(param_2 + 0x68) = 1;
    }
    else {
      FUN_1e5dccdfc30();
      *(undefined4 *)(param_2 + 0x60) = local_28;
    }
    FUN_1e5dccdfd10(local_88);
    if (local_90 != (longlong *)0x0) {
      local_res8 = local_e8;
      FUN_1e5dccfe410(&local_res8);
      if (local_90 != (longlong *)0x0) {
        (**(code **)(*local_90 + 0x20))(local_90,local_90 != local_c8);
        local_90 = (longlong *)0x0;
      }
    }
    FUN_1e5dcd040b0(local_e8);
    if ((*(longlong *)(puVar1 + 2) == *(longlong *)(puVar1 + 4)) &&
       (*(char *)(puVar1 + 8) == '\x01')) {
      if (((char)*(undefined2 *)(puVar1 + 8) != '\x01') ||
         (uVar3 = 1, (char)((ushort)*(undefined2 *)(puVar1 + 8) >> 8) != '\x01')) {
        uVar3 = 0;
      }
      *(undefined1 *)(param_1 + 4) = uVar3;
      if (*(longlong *)(param_1 + 0x28) == 0) {
        FUN_1e5dccd9bf0(local_100,"unable to pop context because response_context_table is empty");
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(local_100,&DAT_1e5dd2f1de0);
      }
      *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x28) + -1;
      *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
      if ((*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 3) * -0x3333333333333333 -
          *(longlong *)(param_1 + 0x20) == 0) {
        *(undefined8 *)(param_1 + 0x20) = 0;
      }
    }
  }
  return param_2;
}

