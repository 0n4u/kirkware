/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf2cc30
 * RVA: 0x32CC30
 * Ghidra symbol: FUN_1e5dcf2cc30
 * Signature: undefined FUN_1e5dcf2cc30(void)
 */

undefined8 *
FUN_1e5dcf2cc30(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  char *pcVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  FUN_1e5dcc1e9f0(0,*(undefined8 *)(param_2 + 0x10),param_3,param_4,1);
  plVar1 = (longlong *)(param_2 + 0x10);
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    param_2 = *(char **)param_2;
  }
  pcVar2 = param_2 + *plVar1;
  for (; param_2 != pcVar2; param_2 = param_2 + 1) {
    if ((byte)(*param_2 - 0x20U) < 0x5f) {
      FUN_1e5dcc29e30(param_1);
    }
  }
  return param_1;
}

