/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00b5a0
 * RVA: 0x40B5A0
 * Ghidra symbol: FUN_1e5dd00b5a0
 * Signature: undefined FUN_1e5dd00b5a0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd00b628) */

int FUN_1e5dd00b5a0(undefined8 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 local_res18 [2];
  
  local_res18[0] = 0;
  puVar2 = (undefined4 *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    FUN_1e5dcfe85a0(puVar2 + 2,0x800);
    iVar1 = FUN_1e5dd001c70(local_res18,&PTR_s_HAPROXY_1e5dd2f74a0,puVar2);
    if (iVar1 == 0) {
      FUN_1e5dd002350(param_1,local_res18[0]);
    }
    else {
      FUN_1e5dcfe8570(puVar2 + 2);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar2);
    }
    return iVar1;
  }
  return 0x1b;
}

