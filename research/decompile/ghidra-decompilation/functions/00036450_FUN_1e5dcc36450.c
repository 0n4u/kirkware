/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc36450
 * RVA: 0x36450
 * Ghidra symbol: FUN_1e5dcc36450
 * Signature: undefined FUN_1e5dcc36450(void)
 */

void FUN_1e5dcc36450(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = DAT_1e5dd3d5f20;
  if (DAT_1e5dd3d5f20 != DAT_1e5dd3d5f28) {
    *DAT_1e5dd3d5f20 = 0;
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
    puVar2[4] = param_2[4];
    *(undefined4 *)(puVar2 + 5) = *(undefined4 *)(param_2 + 5);
    *(undefined1 *)((longlong)puVar2 + 0x2c) = *(undefined1 *)((longlong)param_2 + 0x2c);
    DAT_1e5dd3d5f20 = DAT_1e5dd3d5f20 + 6;
    return;
  }
  FUN_1e5dcc39dd0();
  return;
}

