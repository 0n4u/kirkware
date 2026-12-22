/* Ghidra decompilation of payload RVA 0x4EA6E8.
   Recorded boundary 399 bytes; Ghidra body 399 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ea6e8(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
                 undefined8 param_5,int param_6,int param_7)

{
  int iVar1;
  longlong lVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 auStack_88 [32];
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 auStack_58 [2];
  longlong lStack_50;
  longlong lStack_48;
  char cStack_38;
  ulonglong uStack_30;
  
  puVar6 = auStack_88;
  puVar8 = auStack_88;
  puVar7 = auStack_88;
  uStack_30 = _DAT_006f8b80 ^ (ulonglong)auStack_58;
  FUN_004c6e88(&lStack_50,param_1);
  if (param_6 == 0) {
    param_6 = *(int *)(lStack_48 + 0xc);
  }
  uStack_60 = 0;
  uStack_68 = 0;
  iVar1 = FUN_004e6484(param_6,(-(param_7 != 0) & 8U) + 1,param_3,param_4);
  if (iVar1 == 0) goto LAB_004ea83e;
  uVar5 = (longlong)iVar1 * 2;
  uVar4 = -(ulonglong)(uVar5 < uVar5 + 0x10) & uVar5 + 0x10;
  if (uVar4 == 0) {
    puVar3 = (undefined4 *)0x0;
LAB_004ea826:
    puVar8 = puVar7;
    if (puVar3 == (undefined4 *)0x0) goto LAB_004ea83e;
  }
  else {
    if (uVar4 < 0x401) {
      lVar2 = FUN_0049cc80();
      lVar2 = -lVar2;
      puVar7 = auStack_88 + lVar2;
      puVar6 = auStack_88 + lVar2;
      puVar3 = (undefined4 *)((longlong)auStack_58 + lVar2);
      if (puVar3 == (undefined4 *)0x0) goto LAB_004ea826;
      *puVar3 = 0xcccc;
LAB_004ea7d4:
      puVar3 = puVar3 + 4;
      puVar7 = puVar6;
    }
    else {
      puVar3 = (undefined4 *)FUN_004e0740();
      puVar7 = auStack_88;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0xdddd;
        goto LAB_004ea7d4;
      }
    }
    if (puVar3 == (undefined4 *)0x0) goto LAB_004ea826;
    *(undefined8 *)(puVar7 + -8) = 0x4ea7ea;
    FUN_0056b110(puVar3,0,uVar5);
    *(int *)(puVar7 + 0x28) = iVar1;
    *(undefined4 **)(puVar7 + 0x20) = puVar3;
    *(undefined8 *)(puVar7 + -8) = 0x4ea806;
    iVar1 = FUN_004e6484(param_6,1,param_3,param_4);
    if (iVar1 == 0) goto LAB_004ea826;
    *(undefined8 *)(puVar7 + -8) = 0x4ea820;
    (*_DAT_0058f4c8)(param_2,puVar3,iVar1,param_5);
  }
  puVar8 = puVar7;
  if (puVar3[-4] == 0xdddd) {
    *(undefined8 *)(puVar7 + -8) = 0x4ea83e;
    FUN_004e06e0();
  }
LAB_004ea83e:
  if (cStack_38 != '\0') {
    *(uint *)(lStack_50 + 0x3a8) = *(uint *)(lStack_50 + 0x3a8) & 0xfffffffd;
  }
  uVar5 = uStack_30 ^ (ulonglong)auStack_58;
  *(undefined8 *)(puVar8 + -8) = 0x4ea85d;
  FUN_0049c9b0(uVar5);
  return;
}

