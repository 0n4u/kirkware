/* Ghidra decompilation of payload RVA 0xF9E0.
   Recorded boundary 684 bytes; Ghidra body 684 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_0000f9e0(undefined8 param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  undefined8 *puStack_38;
  longlong lStack_30;
  
  puVar12 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar12 = (undefined8 *)*param_3;
  }
  uVar13 = 0xcbf29ce484222325;
  uVar10 = 0;
  if (param_3[2] != 0) {
    do {
      uVar13 = (uVar13 ^ *(byte *)((longlong)puVar12 + uVar10)) * 0x100000001b3;
      uVar10 = uVar10 + 1;
    } while (uVar10 < (ulonglong)param_3[2]);
  }
  FUN_00010f60(&DAT_007ce940,&puStack_38,param_3,uVar13);
  if (lStack_30 != 0) {
    *param_2 = lStack_30;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (_DAT_007ce950 == 0x249249249249249) {
    FUN_0049d640(0x643928);
    pcVar3 = (code *)swi(3);
    plVar9 = (longlong *)(*pcVar3)();
    return plVar9;
  }
  puVar8 = (undefined8 *)FUN_0049bee4(0x70);
  puVar8[2] = 0;
  puVar8[3] = 0;
  puVar8[4] = 0;
  puVar8[5] = 0;
  uVar4 = *(undefined4 *)((longlong)param_3 + 4);
  uVar5 = *(undefined4 *)(param_3 + 1);
  uVar6 = *(undefined4 *)((longlong)param_3 + 0xc);
  *(undefined4 *)(puVar8 + 2) = *(undefined4 *)param_3;
  *(undefined4 *)((longlong)puVar8 + 0x14) = uVar4;
  *(undefined4 *)(puVar8 + 3) = uVar5;
  *(undefined4 *)((longlong)puVar8 + 0x1c) = uVar6;
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x14);
  uVar5 = *(undefined4 *)(param_3 + 3);
  uVar6 = *(undefined4 *)((longlong)param_3 + 0x1c);
  *(undefined4 *)(puVar8 + 4) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)((longlong)puVar8 + 0x24) = uVar4;
  *(undefined4 *)(puVar8 + 5) = uVar5;
  *(undefined4 *)((longlong)puVar8 + 0x2c) = uVar6;
  *(undefined1 *)param_3 = 0;
  param_3[2] = 0;
  param_3[3] = 0xf;
  FUN_0000efc0(puVar8 + 6);
  puVar12 = puStack_38;
  if (_DAT_007ce940 < (float)(_DAT_007ce950 + 1) / (float)_DAT_007ce978) {
    FUN_000116b0(&DAT_007ce940);
    puVar11 = *(undefined8 **)(_DAT_007ce958 + 8 + (_DAT_007ce970 & uVar13) * 0x10);
    puVar12 = _DAT_007ce948;
    if (puVar11 != _DAT_007ce948) {
      puVar1 = *(undefined8 **)(_DAT_007ce958 + (_DAT_007ce970 & uVar13) * 0x10);
      uVar10 = puVar8[5];
      lVar2 = puVar8[4];
      puVar12 = puVar11;
      while( true ) {
        plVar9 = puVar12 + 2;
        if (0xf < (ulonglong)puVar12[5]) {
          plVar9 = (longlong *)*plVar9;
        }
        puVar11 = puVar8 + 2;
        if (0xf < uVar10) {
          puVar11 = (undefined8 *)puVar8[2];
        }
        if ((lVar2 == puVar12[4]) &&
           ((lVar2 == 0 || (iVar7 = FUN_0056bbf0(puVar11,plVar9,lVar2), iVar7 == 0)))) break;
        if (puVar12 == puVar1) goto LAB_0000fbfd;
        puVar12 = (undefined8 *)puVar12[1];
      }
      puVar12 = (undefined8 *)*puVar12;
    }
  }
LAB_0000fbfd:
  puVar11 = (undefined8 *)puVar12[1];
  _DAT_007ce950 = _DAT_007ce950 + 1;
  *puVar8 = puVar12;
  puVar8[1] = puVar11;
  *puVar11 = puVar8;
  puVar12[1] = puVar8;
  lVar2 = _DAT_007ce958;
  uVar13 = _DAT_007ce970 & uVar13;
  puVar1 = *(undefined8 **)(_DAT_007ce958 + uVar13 * 0x10);
  if (puVar1 == _DAT_007ce948) {
    *(undefined8 **)(_DAT_007ce958 + uVar13 * 0x10) = puVar8;
  }
  else {
    if (puVar1 == puVar12) {
      *(undefined8 **)(_DAT_007ce958 + uVar13 * 0x10) = puVar8;
      goto LAB_0000fc57;
    }
    if (*(undefined8 **)(_DAT_007ce958 + 8 + uVar13 * 0x10) != puVar11) goto LAB_0000fc57;
  }
  *(undefined8 **)(lVar2 + 8 + uVar13 * 0x10) = puVar8;
LAB_0000fc57:
  *param_2 = (longlong)puVar8;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

