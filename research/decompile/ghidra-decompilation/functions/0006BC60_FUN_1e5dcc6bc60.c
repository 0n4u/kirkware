/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6bc60
 * RVA: 0x6BC60
 * Ghidra symbol: FUN_1e5dcc6bc60
 * Signature: undefined FUN_1e5dcc6bc60(void)
 */

undefined8 * FUN_1e5dcc6bc60(undefined8 *param_1,uint param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char *pcVar3;
  char local_c [4];
  
  pcVar3 = local_c + 1;
  uVar2 = (ulonglong)param_2;
  do {
    pcVar3 = pcVar3 + -1;
    uVar1 = uVar2 / 10;
    *pcVar3 = (char)uVar2 + (char)uVar1 * -10 + '0';
    uVar2 = uVar1;
  } while ((int)uVar1 != 0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (pcVar3 == local_c + 1) {
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
    return param_1;
  }
  FUN_1e5dcc0ca90(param_1,pcVar3,local_c + (1 - (longlong)pcVar3));
  return param_1;
}

