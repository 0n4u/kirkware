/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccca490
 * RVA: 0xCA490
 * Ghidra symbol: FUN_1e5dccca490
 * Signature: undefined FUN_1e5dccca490(void)
 */

void FUN_1e5dccca490(undefined8 param_1)

{
  FUN_1e5dcc55e50(param_1);
  FUN_1e5dcc55ed0(param_1,FUN_1e5dccc9b40);
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd2668dc);
  FUN_1e5dcc55ed0(param_1,FUN_1e5dccc9c40);
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"add_command");
  FUN_1e5dcc55ed0(param_1,FUN_1e5dccca060);
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"execute_command");
  FUN_1e5dcc55ed0(param_1,FUN_1e5dccca2e0);
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"get_command_list");
  FUN_1e5dcc55ed0(param_1,FUN_1e5dccca420);
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"remove_command");
  return;
}

