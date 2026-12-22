/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc28fc0
 * RVA: 0x28FC0
 * Ghidra symbol: FUN_1e5dcc28fc0
 * Signature: undefined FUN_1e5dcc28fc0(void)
 */

undefined8 * FUN_1e5dcc28fc0(undefined8 *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  char *pcVar2;
  char local_c [4];
  
  pcVar2 = local_c + 1;
  do {
    pcVar2 = pcVar2 + -1;
    uVar1 = param_2 / 10;
    *pcVar2 = (char)param_2 + (char)uVar1 * -10 + '0';
    param_2 = uVar1;
  } while (uVar1 != 0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (pcVar2 == local_c + 1) {
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
    return param_1;
  }
  FUN_1e5dcc0ca90(param_1,pcVar2,local_c + (1 - (longlong)pcVar2));
  return param_1;
}

