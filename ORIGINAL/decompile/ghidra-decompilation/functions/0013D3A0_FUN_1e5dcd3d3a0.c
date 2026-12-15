/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3d3a0
 * RVA: 0x13D3A0
 * Ghidra symbol: FUN_1e5dcd3d3a0
 * Signature: undefined FUN_1e5dcd3d3a0(void)
 */

undefined4 * FUN_1e5dcd3d3a0(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_1e5dcc29bd0(param_1 + 2);
  FUN_1e5dcc29bd0(param_1 + 8);
  FUN_1e5dcc0ca20(param_1 + 0xe,&DAT_1e5dd243c45);
  FUN_1e5dcc0ca20(param_1 + 0x16,&DAT_1e5dd243c45);
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((longlong)param_1 + 0x81) = 0;
  *(undefined1 *)((longlong)param_1 + 0x82) = 0;
  *(undefined1 *)((longlong)param_1 + 0x83) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0xff;
  param_1[0x22] = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  return param_1;
}

