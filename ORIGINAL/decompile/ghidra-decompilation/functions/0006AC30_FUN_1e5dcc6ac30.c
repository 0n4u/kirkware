/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6ac30
 * RVA: 0x6AC30
 * Ghidra symbol: FUN_1e5dcc6ac30
 * Signature: undefined FUN_1e5dcc6ac30(void)
 */

void FUN_1e5dcc6ac30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = DAT_1e5dd76b370;
  if (DAT_1e5dd76b370 != DAT_1e5dd76b378) {
    *DAT_1e5dd76b370 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    uVar1 = param_2[1];
    *puVar2 = *param_2;
    puVar2[1] = uVar1;
    uVar1 = param_2[3];
    puVar2[2] = param_2[2];
    puVar2[3] = uVar1;
    *(undefined1 *)param_2 = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(param_2 + 4);
    puVar2[5] = param_2[5];
    DAT_1e5dd76b370 = DAT_1e5dd76b370 + 6;
    return;
  }
  FUN_1e5dcc6b510();
  return;
}

