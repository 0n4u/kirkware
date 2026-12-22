/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08a5a0
 * RVA: 0x48A5A0
 * Ghidra symbol: FUN_1e5dd08a5a0
 * Signature: undefined FUN_1e5dd08a5a0(void)
 */

void FUN_1e5dd08a5a0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                    undefined8 param_5)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_1e5dd087470(0xa8,param_5);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = param_2;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    *(undefined4 *)(puVar1 + 10) = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0x14] = 0;
    puVar1[1] = param_1;
    *(undefined4 *)(puVar1 + 5) = param_3;
    puVar1[6] = param_4;
    *(undefined4 *)(puVar1 + 0xd) = 0xffffffff;
  }
  return;
}

