/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3c250
 * RVA: 0x3C250
 * Ghidra symbol: FUN_1e5dcc3c250
 * Signature: undefined FUN_1e5dcc3c250(void)
 */

undefined4 *
FUN_1e5dcc3c250(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  double dVar7;
  
  cVar1 = FUN_1e5dcc55ca0(param_2,0xffffffff);
  if (cVar1 == '\0') {
    *param_1 = *param_4;
    return param_1;
  }
  uVar6 = *(undefined1 *)((longlong)param_4 + 3);
  (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd25fc4c);
  iVar2 = (*DAT_1e5dd3ea130)(param_2,0xffffffff);
  if (iVar2 == 0) {
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea150)(param_2,0xffffffff,4);
    iVar2 = (*DAT_1e5dd3ea130)(param_2,0xffffffff);
    if (iVar2 != 0) goto LAB_1e5dcc3c2f8;
  }
  else {
LAB_1e5dcc3c2f8:
    dVar7 = (double)(*DAT_1e5dd3ea108)(param_2,0xffffffff);
    uVar6 = (undefined1)(int)dVar7;
  }
  FUN_1e5dcc55e80(param_2,1);
  uVar5 = *(undefined1 *)((longlong)param_4 + 2);
  (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd25faec);
  iVar2 = (*DAT_1e5dd3ea130)(param_2,0xffffffff);
  if (iVar2 == 0) {
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea150)(param_2,0xffffffff,3);
    iVar2 = (*DAT_1e5dd3ea130)(param_2,0xffffffff);
    if (iVar2 != 0) goto LAB_1e5dcc3c380;
  }
  else {
LAB_1e5dcc3c380:
    dVar7 = (double)(*DAT_1e5dd3ea108)(param_2,0xffffffff);
    uVar5 = (undefined1)(int)dVar7;
  }
  FUN_1e5dcc55e80(param_2,1);
  uVar3 = *(undefined1 *)((longlong)param_4 + 1);
  (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd25fb80);
  iVar2 = (*DAT_1e5dd3ea130)(param_2,0xffffffff);
  if (iVar2 == 0) {
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea150)(param_2,0xffffffff,2);
    iVar2 = (*DAT_1e5dd3ea130)(param_2,0xffffffff);
    if (iVar2 != 0) goto LAB_1e5dcc3c407;
  }
  else {
LAB_1e5dcc3c407:
    dVar7 = (double)(*DAT_1e5dd3ea108)(param_2,0xffffffff);
    uVar3 = (undefined1)(int)dVar7;
  }
  FUN_1e5dcc55e80(param_2,1);
  uVar4 = *(undefined1 *)param_4;
  (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd25fb74);
  iVar2 = (*DAT_1e5dd3ea130)(param_2,0xffffffff);
  if (iVar2 == 0) {
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea150)(param_2,0xffffffff,1);
    iVar2 = (*DAT_1e5dd3ea130)(param_2,0xffffffff);
    if (iVar2 == 0) goto LAB_1e5dcc3c49e;
  }
  dVar7 = (double)(*DAT_1e5dd3ea108)(param_2,0xffffffff);
  uVar4 = (undefined1)(int)dVar7;
LAB_1e5dcc3c49e:
  FUN_1e5dcc55e80(param_2,1);
  *(undefined1 *)((longlong)param_1 + 1) = uVar3;
  *(undefined1 *)((longlong)param_1 + 2) = uVar5;
  *(undefined1 *)((longlong)param_1 + 3) = uVar6;
  *(undefined1 *)param_1 = uVar4;
  return param_1;
}

