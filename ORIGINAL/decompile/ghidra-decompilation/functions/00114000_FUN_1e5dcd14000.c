/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd14000
 * RVA: 0x114000
 * Ghidra symbol: FUN_1e5dcd14000
 * Signature: undefined FUN_1e5dcd14000(void)
 */

undefined8 * FUN_1e5dcd14000(undefined8 *param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 *local_res8;
  undefined8 *local_res10;
  undefined8 *local_res18;
  undefined1 local_48 [32];
  
  *param_1 = &PTR__scalar_deleting_destructor__1e5dd267138;
  puVar1 = param_1 + 1;
  local_res18 = puVar1;
  if (*(longlong *)(param_2 + 0x20) == 0) {
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
  }
  else {
    lVar3 = *(longlong *)(param_2 + 0x18);
    param_1[4] = lVar3;
    param_1[6] = *(undefined8 *)(param_2 + 0x28);
    local_res8 = param_1;
    (**(code **)(lVar3 + 8))(puVar1);
  }
  puVar4 = *(undefined8 **)(param_2 + 0x30);
  param_1[7] = puVar4;
  puVar2 = param_1 + 8;
  local_res8 = puVar2;
  if (param_1[5] != 0) {
    local_res10 = (undefined8 *)0x0;
    pcVar5 = (code *)*puVar4;
    uVar6 = (**(code **)(param_1[4] + 0x18))(puVar1);
    (*pcVar5)(&local_res10,uVar6,&local_res8);
    uVar6 = FUN_1e5dcd1b3c0(*local_res10);
    FUN_1e5dccd9640(uVar6,puVar2);
    return param_1;
  }
  FUN_1e5dccd6690(local_48);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccfe190(local_48);
}

