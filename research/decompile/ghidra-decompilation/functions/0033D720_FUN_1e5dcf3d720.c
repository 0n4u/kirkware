/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3d720
 * RVA: 0x33D720
 * Ghidra symbol: FUN_1e5dcf3d720
 * Signature: undefined FUN_1e5dcf3d720(void)
 */

void FUN_1e5dcf3d720(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 != *(undefined8 **)(param_1 + 0x10)) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    uVar2 = param_2[1];
    *puVar1 = *param_2;
    puVar1[1] = uVar2;
    uVar2 = param_2[3];
    puVar1[2] = param_2[2];
    puVar1[3] = uVar2;
    *(undefined1 *)param_2 = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    uVar2 = param_2[4];
    uVar3 = param_2[5];
    uVar4 = param_2[6];
    param_2[6] = 0;
    param_2[5] = 0;
    param_2[4] = 0;
    puVar1[4] = uVar2;
    puVar1[5] = uVar3;
    puVar1[6] = uVar4;
    *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(param_2 + 7);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x40;
    return;
  }
  FUN_1e5dcf3e6a0(param_1,puVar1);
  return;
}

