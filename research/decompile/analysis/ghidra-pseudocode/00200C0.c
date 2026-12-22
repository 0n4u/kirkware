/* Ghidra decompilation of payload RVA 0x200C0.
   Recorded boundary 668 bytes; Ghidra body 668 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_000200c0(undefined8 param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  undefined8 *puStack_38;
  longlong lStack_30;
  
  puVar10 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar10 = (undefined8 *)*param_3;
  }
  uVar11 = 0xcbf29ce484222325;
  uVar8 = 0;
  if (param_3[2] != 0) {
    do {
      uVar11 = (uVar11 ^ *(byte *)((longlong)puVar10 + uVar8)) * 0x100000001b3;
      uVar8 = uVar8 + 1;
    } while (uVar8 < (ulonglong)param_3[2]);
  }
  FUN_00010f60(&DAT_007ce860,&puStack_38,param_3,uVar11);
  if (lStack_30 != 0) {
    *param_2 = lStack_30;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (_DAT_007ce870 == 0x3ffffffffffffff) {
    FUN_0049d640(0x643928);
    pcVar3 = (code *)swi(3);
    plVar7 = (longlong *)(*pcVar3)();
    return plVar7;
  }
  puVar6 = (undefined8 *)FUN_0049bee4(0x40);
  puVar6[2] = 0;
  puVar6[3] = 0;
  puVar6[4] = 0;
  puVar6[5] = 0;
  uVar4 = param_3[1];
  puVar6[2] = *param_3;
  puVar6[3] = uVar4;
  uVar4 = param_3[3];
  puVar6[4] = param_3[2];
  puVar6[5] = uVar4;
  *(undefined1 *)param_3 = 0;
  param_3[2] = 0;
  param_3[3] = 0xf;
  puVar6[6] = 0;
  puVar6[7] = 0;
  puVar10 = puStack_38;
  if (_DAT_007ce860 < (float)(_DAT_007ce870 + 1) / (float)_DAT_007ce898) {
    FUN_00011770(&DAT_007ce860);
    puVar9 = *(undefined8 **)(_DAT_007ce878 + 8 + (_DAT_007ce890 & uVar11) * 0x10);
    puVar10 = _DAT_007ce868;
    if (puVar9 != _DAT_007ce868) {
      puVar1 = *(undefined8 **)(_DAT_007ce878 + (_DAT_007ce890 & uVar11) * 0x10);
      uVar8 = puVar6[5];
      lVar2 = puVar6[4];
      puVar10 = puVar9;
      while( true ) {
        plVar7 = puVar10 + 2;
        if (0xf < (ulonglong)puVar10[5]) {
          plVar7 = (longlong *)*plVar7;
        }
        puVar9 = puVar6 + 2;
        if (0xf < uVar8) {
          puVar9 = (undefined8 *)puVar6[2];
        }
        if ((lVar2 == puVar10[4]) &&
           ((lVar2 == 0 || (iVar5 = FUN_0056bbf0(puVar9,plVar7,lVar2), iVar5 == 0)))) break;
        if (puVar10 == puVar1) goto LAB_000202cb;
        puVar10 = (undefined8 *)puVar10[1];
      }
      puVar10 = (undefined8 *)*puVar10;
    }
  }
LAB_000202cb:
  puVar9 = (undefined8 *)puVar10[1];
  _DAT_007ce870 = _DAT_007ce870 + 1;
  *puVar6 = puVar10;
  puVar6[1] = puVar9;
  *puVar9 = puVar6;
  puVar10[1] = puVar6;
  lVar2 = _DAT_007ce878;
  uVar11 = _DAT_007ce890 & uVar11;
  puVar1 = *(undefined8 **)(_DAT_007ce878 + uVar11 * 0x10);
  if (puVar1 == _DAT_007ce868) {
    *(undefined8 **)(_DAT_007ce878 + uVar11 * 0x10) = puVar6;
  }
  else {
    if (puVar1 == puVar10) {
      *(undefined8 **)(_DAT_007ce878 + uVar11 * 0x10) = puVar6;
      goto LAB_00020325;
    }
    if (*(undefined8 **)(_DAT_007ce878 + 8 + uVar11 * 0x10) != puVar9) goto LAB_00020325;
  }
  *(undefined8 **)(lVar2 + 8 + uVar11 * 0x10) = puVar6;
LAB_00020325:
  *param_2 = (longlong)puVar6;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

