/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce27590
 * RVA: 0x227590
 * Ghidra symbol: FUN_1e5dce27590
 * Signature: undefined FUN_1e5dce27590(void)
 */

void FUN_1e5dce27590(char *param_1,float *param_2)

{
  char cVar1;
  
  cVar1 = '\0';
  if (*param_1 != '\0') {
    FUN_1e5dce27b60(param_1);
    cVar1 = *param_1;
  }
  if ((*(float *)(param_1 + 0x40) != *param_2) || (*(float *)(param_1 + 0x44) != param_2[1])) {
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)param_2;
    *(float *)(param_1 + 100) = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x44);
    *(float *)(param_1 + 0x60) = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x40);
  }
  if (*(float *)(param_1 + 0x48) != param_2[2]) {
    *(float *)(param_1 + 0x48) = param_2[2];
    *(float *)(param_1 + 0x4c) = param_2[3];
  }
  if (cVar1 != '\0') {
    FUN_1e5dce27770(param_1);
  }
  return;
}

