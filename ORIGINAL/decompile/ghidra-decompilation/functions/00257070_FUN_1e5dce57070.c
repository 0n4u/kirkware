/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce57070
 * RVA: 0x257070
 * Ghidra symbol: FUN_1e5dce57070
 * Signature: undefined FUN_1e5dce57070(void)
 */

undefined8 * FUN_1e5dce57070(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  
  if (param_1 != param_2) {
    puVar3 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar3 = (undefined8 *)*param_2;
    }
    FUN_1e5dcc2a700(param_1,puVar3,param_2[2]);
  }
  puVar3 = param_1 + 4;
  if (puVar3 != param_2 + 4) {
    *(undefined4 *)puVar3 = *(undefined4 *)(param_2 + 4);
    FUN_1e5dce685d0(param_1 + 5,*(undefined8 *)param_2[5]);
    uVar2 = FUN_1e5dcc2b390(puVar3,param_1[6]);
    FUN_1e5dcc2b0b0(puVar3,uVar2);
  }
  puVar3 = param_1 + 0xc;
  if (puVar3 != param_2 + 0xc) {
    *(undefined4 *)puVar3 = *(undefined4 *)(param_2 + 0xc);
    FUN_1e5dce68340(param_1 + 0xd,*(undefined8 *)param_2[0xd]);
    uVar2 = FUN_1e5dcc2b390(puVar3,param_1[0xe]);
    FUN_1e5dcc11b60(puVar3,uVar2);
  }
  puVar3 = param_1 + 0x14;
  if (puVar3 != param_2 + 0x14) {
    *(undefined4 *)puVar3 = *(undefined4 *)(param_2 + 0x14);
    FUN_1e5dce68340(param_1 + 0x15,*(undefined8 *)param_2[0x15]);
    uVar2 = FUN_1e5dcc2b390(puVar3,param_1[0x16]);
    FUN_1e5dcc11b60(puVar3,uVar2);
  }
  plVar4 = param_2 + 0x1c;
  if (param_1 + 0x1c != plVar4) {
    if (0xf < (ulonglong)param_2[0x1f]) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_1e5dcc2a700(param_1 + 0x1c,plVar4,param_2[0x1e]);
  }
  plVar4 = param_2 + 0x20;
  if (param_1 + 0x20 != plVar4) {
    if (0xf < (ulonglong)param_2[0x23]) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_1e5dcc2a700(param_1 + 0x20,plVar4,param_2[0x22]);
  }
  plVar4 = param_2 + 0x24;
  if (param_1 + 0x24 != plVar4) {
    if (0xf < (ulonglong)param_2[0x27]) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_1e5dcc2a700(param_1 + 0x24,plVar4,param_2[0x26]);
  }
  *(undefined1 *)(param_1 + 0x28) = *(undefined1 *)(param_2 + 0x28);
  *(undefined1 *)((longlong)param_1 + 0x141) = *(undefined1 *)((longlong)param_2 + 0x141);
  param_1[0x29] = param_2[0x29];
  if (param_1 + 0x2a != param_2 + 0x2a) {
    lVar1 = param_2[0x2a];
    FUN_1e5dce66c10(param_1 + 0x2a,lVar1,(param_2[0x2b] - lVar1 >> 3) * -0x3333333333333333);
  }
  *(undefined1 *)(param_1 + 0x2d) = *(undefined1 *)(param_2 + 0x2d);
  return param_1;
}

