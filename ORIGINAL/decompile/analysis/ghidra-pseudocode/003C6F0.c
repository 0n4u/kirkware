/* Ghidra decompilation of payload RVA 0x3C6F0.
   Recorded boundary 742 bytes; Ghidra body 742 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0003c6f0(undefined8 param_1,undefined4 param_2,longlong param_3)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  double dVar8;
  undefined4 auStackX_10 [2];
  longlong alStack_28 [3];
  ulonglong uStack_10;
  
  auStackX_10[0] = param_2;
  cVar2 = FUN_00055ca0(param_1,0xffffffff);
  if (cVar2 == '\0') {
    return 0;
  }
  (*_DAT_007ea120)(param_1,0xffffffff,0x65ff58);
  iVar4 = (*_DAT_007ea118)(param_1,0xffffffff);
  if (iVar4 != 0) {
    uVar6 = FUN_00052d50(alStack_28,param_1,0xffffffff);
    FUN_0001eb30(param_3,uVar6);
    if (0xf < uStack_10) {
      if ((0xfff < uStack_10 + 1) &&
         (0x1f < (alStack_28[0] - *(longlong *)(alStack_28[0] + -8)) - 8U)) {
        FUN_004c2024(0,0,0,0,0);
        pcVar1 = (code *)swi(3);
        uVar6 = (*pcVar1)();
        return uVar6;
      }
      FUN_0049c290();
    }
    FUN_00055e80(param_1,1);
    if (*(longlong *)(param_3 + 0x10) != 0) {
      (*_DAT_007ea120)(param_1,0xffffffff,&DAT_0065fae4);
      puVar7 = (undefined4 *)FUN_0003c250(auStackX_10,param_1);
      *(undefined4 *)(param_3 + 0x20) = *puVar7;
      FUN_00055e80(param_1,1);
      *(undefined1 *)(param_3 + 0x28) = 0;
      *(undefined8 *)(param_3 + 0x2c) = 0;
      (*_DAT_007ea120)(param_1,0xffffffff,0x65fb54);
      iVar4 = (*_DAT_007ea130)(param_1,0xffffffff);
      if (iVar4 != 0) {
        dVar8 = (double)(*_DAT_007ea108)(param_1,0xffffffff);
        *(undefined1 *)(param_3 + 0x28) = 1;
        *(float *)(param_3 + 0x2c) = (float)dVar8;
      }
      FUN_00055e80(param_1,1);
      (*_DAT_007ea120)(param_1,0xffffffff,0x65fb70);
      iVar4 = (*_DAT_007ea130)(param_1,0xffffffff);
      if (iVar4 != 0) {
        dVar8 = (double)(*_DAT_007ea108)(param_1,0xffffffff);
        *(undefined1 *)(param_3 + 0x28) = 1;
        *(float *)(param_3 + 0x30) = (float)dVar8;
      }
      FUN_00055e80(param_1,1);
      (*_DAT_007ea120)(param_1,0xffffffff,0x65ff70);
      cVar2 = FUN_00055ba0(param_1,0xffffffff);
      if (cVar2 == '\0') {
        uVar5 = FUN_0003c4e0(param_1);
        *(undefined4 *)(param_3 + 0x24) = uVar5;
      }
      FUN_00055e80(param_1,1);
      (*_DAT_007ea120)(param_1,0xffffffff,0x65ff68);
      cVar2 = FUN_00055c00(param_1,0xffffffff);
      if (cVar2 == '\0') {
        iVar4 = 1;
      }
      else {
        iVar4 = (*_DAT_007ea160)(param_1,0xffffffff);
      }
      *(bool *)(param_3 + 0x34) = iVar4 != 0;
      FUN_00055e80(param_1,1);
      (*_DAT_007ea120)(param_1,0xffffffff,0x65ff88);
      cVar2 = FUN_00055c00(param_1,0xffffffff);
      if ((cVar2 == '\0') || (iVar4 = (*_DAT_007ea160)(param_1,0xffffffff), iVar4 == 0)) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      *(undefined1 *)(param_3 + 0x35) = uVar3;
      FUN_00055e80(param_1,1);
      return 1;
    }
    return 0;
  }
  FUN_00055e80(param_1,1);
  return 0;
}

