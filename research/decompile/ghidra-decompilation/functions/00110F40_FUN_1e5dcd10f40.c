/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd10f40
 * RVA: 0x110F40
 * Ghidra symbol: FUN_1e5dcd10f40
 * Signature: undefined FUN_1e5dcd10f40(void)
 */

undefined8 FUN_1e5dcd10f40(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_res8 [2];
  undefined8 local_res18 [2];
  undefined1 local_28 [32];
  
  local_res18[0] = param_3;
  if (*(longlong *)(param_2 + 0x20) != 0) {
    local_res8[0] = 0;
    pcVar1 = (code *)**(undefined8 **)(param_2 + 0x30);
    uVar2 = (**(code **)(*(longlong *)(param_2 + 0x18) + 0x18))(param_2);
    (*pcVar1)(local_res8,uVar2,local_res18);
    return local_res8[0];
  }
  local_res8[0] = param_1;
  FUN_1e5dccd6690(local_28);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccfe190(local_28);
}

