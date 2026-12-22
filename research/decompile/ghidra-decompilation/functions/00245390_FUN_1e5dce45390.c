/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce45390
 * RVA: 0x245390
 * Ghidra symbol: FUN_1e5dce45390
 * Signature: undefined FUN_1e5dce45390(void)
 */

undefined8 * FUN_1e5dce45390(undefined8 *param_1)

{
  undefined1 local_res10 [8];
  undefined4 local_res18 [2];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  local_res18[0] = 0;
  FUN_1e5dcc10a00(param_1 + 4,local_res18,local_res10);
  FUN_1e5dce65c30(param_1 + 0xc);
  FUN_1e5dce65c30(param_1 + 0x14);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0xf;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0xf;
  *(undefined1 *)(param_1 + 0x20) = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0xf;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x28) = 0x123;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined1 *)(param_1 + 0x2d) = 1;
  return param_1;
}

