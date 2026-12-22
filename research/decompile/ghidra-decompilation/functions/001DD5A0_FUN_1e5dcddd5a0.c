/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddd5a0
 * RVA: 0x1DD5A0
 * Ghidra symbol: FUN_1e5dcddd5a0
 * Signature: undefined FUN_1e5dcddd5a0(void)
 */

void FUN_1e5dcddd5a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  if (*(char *)(DAT_1e5dd3ea8c8 + 0x5fb0) != '\0') {
    local_res10 = param_2;
    local_res18 = param_3;
    local_res20 = param_4;
    FUN_1e5dcddd4d0(DAT_1e5dd3ea8c8,param_1,&local_res10);
  }
  return;
}

