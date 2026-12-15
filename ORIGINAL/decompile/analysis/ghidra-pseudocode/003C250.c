/* Ghidra decompilation of payload RVA 0x3C250.
   Recorded boundary 644 bytes; Ghidra body 644 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_0003c250(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  double dVar7;
  
  cVar1 = FUN_00055ca0(param_2,0xffffffff);
  if (cVar1 == '\0') {
    *param_1 = *param_4;
    return param_1;
  }
  uVar6 = *(undefined1 *)((longlong)param_4 + 3);
  (*_DAT_007ea120)(param_2,0xffffffff,0x65fc4c);
  iVar2 = (*_DAT_007ea130)(param_2,0xffffffff);
  if (iVar2 == 0) {
    FUN_00055e80(param_2,1);
    (*_DAT_007ea150)(param_2,0xffffffff,4);
    iVar2 = (*_DAT_007ea130)(param_2,0xffffffff);
    if (iVar2 != 0) goto LAB_0003c2f8;
  }
  else {
LAB_0003c2f8:
    dVar7 = (double)(*_DAT_007ea108)(param_2,0xffffffff);
    uVar6 = (undefined1)(int)dVar7;
  }
  FUN_00055e80(param_2,1);
  uVar5 = *(undefined1 *)((longlong)param_4 + 2);
  (*_DAT_007ea120)(param_2,0xffffffff,0x65faec);
  iVar2 = (*_DAT_007ea130)(param_2,0xffffffff);
  if (iVar2 == 0) {
    FUN_00055e80(param_2,1);
    (*_DAT_007ea150)(param_2,0xffffffff,3);
    iVar2 = (*_DAT_007ea130)(param_2,0xffffffff);
    if (iVar2 != 0) goto LAB_0003c380;
  }
  else {
LAB_0003c380:
    dVar7 = (double)(*_DAT_007ea108)(param_2,0xffffffff);
    uVar5 = (undefined1)(int)dVar7;
  }
  FUN_00055e80(param_2,1);
  uVar3 = *(undefined1 *)((longlong)param_4 + 1);
  (*_DAT_007ea120)(param_2,0xffffffff,0x65fb80);
  iVar2 = (*_DAT_007ea130)(param_2,0xffffffff);
  if (iVar2 == 0) {
    FUN_00055e80(param_2,1);
    (*_DAT_007ea150)(param_2,0xffffffff,2);
    iVar2 = (*_DAT_007ea130)(param_2,0xffffffff);
    if (iVar2 != 0) goto LAB_0003c407;
  }
  else {
LAB_0003c407:
    dVar7 = (double)(*_DAT_007ea108)(param_2,0xffffffff);
    uVar3 = (undefined1)(int)dVar7;
  }
  FUN_00055e80(param_2,1);
  uVar4 = *(undefined1 *)param_4;
  (*_DAT_007ea120)(param_2,0xffffffff,0x65fb74);
  iVar2 = (*_DAT_007ea130)(param_2,0xffffffff);
  if (iVar2 == 0) {
    FUN_00055e80(param_2,1);
    (*_DAT_007ea150)(param_2,0xffffffff,1);
    iVar2 = (*_DAT_007ea130)(param_2,0xffffffff);
    if (iVar2 == 0) goto LAB_0003c49e;
  }
  dVar7 = (double)(*_DAT_007ea108)(param_2,0xffffffff);
  uVar4 = (undefined1)(int)dVar7;
LAB_0003c49e:
  FUN_00055e80(param_2,1);
  *(undefined1 *)((longlong)param_1 + 1) = uVar3;
  *(undefined1 *)((longlong)param_1 + 2) = uVar5;
  *(undefined1 *)((longlong)param_1 + 3) = uVar6;
  *(undefined1 *)param_1 = uVar4;
  return param_1;
}

