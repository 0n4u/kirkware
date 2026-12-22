/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6b700
 * RVA: 0x36B700
 * Ghidra symbol: FUN_1e5dcf6b700
 * Signature: undefined FUN_1e5dcf6b700(void)
 */

undefined8 * FUN_1e5dcf6b700(undefined8 *param_1,longlong *param_2,undefined1 param_3,uint param_4)

{
  uint uVar1;
  char *pcVar2;
  undefined2 local_res18;
  char local_res1a [14];
  
  if ((ulonglong)param_2[2] < param_2[1] + 1U) {
    (*(code *)param_2[3])(param_2);
  }
  *(undefined1 *)(param_2[1] + *param_2) = 0x5c;
  param_2[1] = param_2[1] + 1;
  if ((ulonglong)param_2[2] < param_2[1] + 1U) {
    (*(code *)param_2[3])(param_2);
  }
  *(undefined1 *)(param_2[1] + *param_2) = param_3;
  param_2[1] = param_2[1] + 1;
  pcVar2 = local_res1a;
  local_res18 = 0x3030;
  do {
    pcVar2 = pcVar2 + -1;
    *pcVar2 = "0123456789abcdef"[param_4 & 0xf];
    uVar1 = param_4 >> 4;
    param_4 = param_4 >> 4;
  } while (uVar1 != 0);
  FUN_1e5dcf63e60(param_2,&local_res18,local_res1a);
  *param_1 = param_2;
  return param_1;
}

