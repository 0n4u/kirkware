/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7ef90
 * RVA: 0x7EF90
 * Ghidra symbol: FUN_1e5dcc7ef90
 * Signature: undefined FUN_1e5dcc7ef90(void)
 */

undefined8 * FUN_1e5dcc7ef90(undefined8 *param_1,char *param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pcVar2 = *(char **)param_2;
  }
  pcVar3 = pcVar2 + *(longlong *)(param_2 + 0x10);
  for (; pcVar2 != pcVar3; pcVar2 = pcVar2 + 1) {
    if (*pcVar2 == '\\') {
      *pcVar2 = '/';
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = *(undefined8 *)(param_2 + 8);
  *param_1 = *(undefined8 *)param_2;
  param_1[1] = uVar1;
  pcVar2 = param_2 + 0x10;
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  param_1[2] = *(undefined8 *)pcVar2;
  param_1[3] = uVar1;
  pcVar2[0] = '\0';
  pcVar2[1] = '\0';
  pcVar2[2] = '\0';
  pcVar2[3] = '\0';
  pcVar2[4] = '\0';
  pcVar2[5] = '\0';
  pcVar2[6] = '\0';
  pcVar2[7] = '\0';
  param_2[0x18] = '\x0f';
  param_2[0x19] = '\0';
  param_2[0x1a] = '\0';
  param_2[0x1b] = '\0';
  param_2[0x1c] = '\0';
  param_2[0x1d] = '\0';
  param_2[0x1e] = '\0';
  param_2[0x1f] = '\0';
  *param_2 = '\0';
  return param_1;
}

