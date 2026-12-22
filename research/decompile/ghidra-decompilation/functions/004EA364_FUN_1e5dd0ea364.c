/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ea364
 * RVA: 0x4EA364
 * Ghidra symbol: FUN_1e5dd0ea364
 * Signature: undefined FUN_1e5dd0ea364(void)
 */

undefined2 FUN_1e5dd0ea364(undefined2 param_1)

{
  int iVar1;
  undefined2 local_res8 [4];
  undefined4 local_res10 [6];
  
  local_res8[0] = param_1;
  iVar1 = __dcrt_lowio_ensure_console_output_initialized();
  if (iVar1 != 0) {
    local_res10[0] = 0;
    iVar1 = __dcrt_write_console(local_res8,1,local_res10);
    if (iVar1 != 0) {
      return local_res8[0];
    }
  }
  return 0xffff;
}

