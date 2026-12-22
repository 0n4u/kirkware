/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf09b0
 * RVA: 0x1F09B0
 * Ghidra symbol: FUN_1e5dcdf09b0
 * Signature: undefined FUN_1e5dcdf09b0(void)
 */

longlong FUN_1e5dcdf09b0(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  longlong *plVar1;
  char cVar2;
  undefined4 uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined1 local_70 [72];
  
  plVar4 = (longlong *)FUN_1e5dcc49110(local_70,param_3);
  *(undefined8 *)(param_1 + 0x38) = 0;
  puVar6 = (undefined8 *)plVar4[7];
  if (puVar6 != (undefined8 *)0x0) {
    uVar5 = (**(code **)*puVar6)(puVar6,param_1);
    *(undefined8 *)(param_1 + 0x38) = uVar5;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = *param_2;
  *(undefined8 *)(param_1 + 0x50) = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0xf;
  *(undefined1 *)(param_1 + 0x98) = 0;
  *(undefined1 **)(param_1 + 0xb8) = &DAT_1e5dd243c45;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  puVar6 = (undefined8 *)FUN_1e5dd0c587c();
  if ((char *)*puVar6 == (char *)0x0) {
    cVar2 = '.';
  }
  else {
    cVar2 = *(char *)*puVar6;
  }
  *(int *)(param_1 + 0xd8) = (int)cVar2;
  *(undefined1 *)(param_1 + 0xe0) = 1;
  uVar3 = FUN_1e5dcdf3bf0(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  plVar1 = (longlong *)plVar4[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != plVar4);
    plVar4[7] = 0;
  }
  FUN_1e5dcddfe30(param_2);
  plVar4 = (longlong *)param_3[7];
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x20))(plVar4,plVar4 != param_3);
    param_3[7] = 0;
  }
  return param_1;
}

