/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ba250
 * RVA: 0x4BA250
 * Ghidra symbol: FUN_1e5dd0ba250
 * Signature: undefined FUN_1e5dd0ba250(void)
 */

undefined8 * FUN_1e5dd0ba250(undefined8 *param_1,longlong param_2,undefined4 param_3)

{
  FUN_1e5dd0b1c60(param_1,param_3);
  *param_1 = &PTR_FUN_1e5dd1f3e30;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  param_1[0x1d5] = 0;
  param_1[0x1d6] = 0;
  param_1[0x1d7] = 0;
  param_1[0x1d8] = 0;
  param_1[0x1d9] = 0;
  param_1[0x1da] = 0;
  param_1[0x1db] = 0;
  param_1[0x1dc] = 0;
  param_1[0x1dd] = 0;
  FUN_1e5dd0a02b0(param_1 + 0x1d4,2);
  FUN_1e5dcc0f400(param_1 + 0x1de,param_2);
  FUN_1e5dcc0f400(param_1 + 0x1e2,param_2 + 0x20);
  FUN_1e5dcc0f400(param_1 + 0x1e6,param_2 + 0x40);
  FUN_1e5dcc0f400(param_1 + 0x1ea,param_2 + 0x60);
  *(undefined1 *)(param_1 + 0x1ee) = *(undefined1 *)(param_2 + 0x80);
  *(undefined1 *)((longlong)param_1 + 0xf71) = *(undefined1 *)(param_2 + 0x81);
  FUN_1e5dcc0f400(param_1 + 0x1ef,param_2 + 0x88);
  *(undefined1 *)(param_1 + 499) = *(undefined1 *)(param_2 + 0xa8);
  FUN_1e5dd0bb150(param_1);
  return param_1;
}

