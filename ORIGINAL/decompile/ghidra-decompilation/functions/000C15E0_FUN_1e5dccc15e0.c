/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc15e0
 * RVA: 0xC15E0
 * Ghidra symbol: FUN_1e5dccc15e0
 * Signature: undefined FUN_1e5dccc15e0(void)
 */

undefined4 * FUN_1e5dccc15e0(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = *param_2;
  puVar2 = param_2 + 1;
  puVar3 = param_1 + 1;
  for (lVar1 = 0xc; lVar1 != 0; lVar1 = lVar1 + -1) {
    *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
    puVar2 = (undefined4 *)((longlong)puVar2 + 1);
    puVar3 = (undefined4 *)((longlong)puVar3 + 1);
  }
  puVar2 = param_2 + 4;
  puVar3 = param_1 + 4;
  for (lVar1 = 0xc; lVar1 != 0; lVar1 = lVar1 + -1) {
    *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
    puVar2 = (undefined4 *)((longlong)puVar2 + 1);
    puVar3 = (undefined4 *)((longlong)puVar3 + 1);
  }
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  FUN_1e5dcc0f3d0(param_1 + 0xc,param_2 + 0xc);
  FUN_1e5dcc0f3d0(param_1 + 0x14,param_2 + 0x14);
  FUN_1e5dcc0f3d0(param_1 + 0x1c,param_2 + 0x1c);
  *(undefined1 *)(param_1 + 0x24) = *(undefined1 *)(param_2 + 0x24);
  puVar2 = param_2 + 0x25;
  puVar3 = param_1 + 0x25;
  for (lVar1 = 0xc; lVar1 != 0; lVar1 = lVar1 + -1) {
    *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
    puVar2 = (undefined4 *)((longlong)puVar2 + 1);
    puVar3 = (undefined4 *)((longlong)puVar3 + 1);
  }
  puVar2 = param_2 + 0x28;
  puVar3 = param_1 + 0x28;
  for (lVar1 = 0xc; lVar1 != 0; lVar1 = lVar1 + -1) {
    *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
    puVar2 = (undefined4 *)((longlong)puVar2 + 1);
    puVar3 = (undefined4 *)((longlong)puVar3 + 1);
  }
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  *(undefined2 *)(param_1 + 0x2e) = *(undefined2 *)(param_2 + 0x2e);
  *(undefined2 *)((longlong)param_1 + 0xba) = *(undefined2 *)((longlong)param_2 + 0xba);
  puVar2 = param_2 + 0x2f;
  puVar3 = param_1 + 0x2f;
  for (lVar1 = 0x54; lVar1 != 0; lVar1 = lVar1 + -1) {
    *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
    puVar2 = (undefined4 *)((longlong)puVar2 + 1);
    puVar3 = (undefined4 *)((longlong)puVar3 + 1);
  }
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  *(undefined1 *)(param_1 + 0x49) = *(undefined1 *)(param_2 + 0x49);
  param_1[0x4a] = param_2[0x4a];
  *(undefined1 *)(param_1 + 0x4b) = *(undefined1 *)(param_2 + 0x4b);
  *(undefined1 *)((longlong)param_1 + 0x12d) = *(undefined1 *)((longlong)param_2 + 0x12d);
  param_1[0x4c] = param_2[0x4c];
  *(undefined1 *)(param_1 + 0x4d) = *(undefined1 *)(param_2 + 0x4d);
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
  *(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(param_2 + 0x50);
  param_1[0x51] = param_2[0x51];
  *(undefined1 *)(param_1 + 0x52) = *(undefined1 *)(param_2 + 0x52);
  param_1[0x53] = param_2[0x53];
  FUN_1e5dcc0f3d0(param_1 + 0x54,param_2 + 0x54);
  FUN_1e5dcc0f3d0(param_1 + 0x5c,param_2 + 0x5c);
  param_1[100] = param_2[100];
  param_1[0x65] = param_2[0x65];
  param_1[0x66] = param_2[0x66];
  param_1[0x67] = param_2[0x67];
  return param_1;
}

