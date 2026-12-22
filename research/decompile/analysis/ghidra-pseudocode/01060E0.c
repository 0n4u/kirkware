/* Ghidra decompilation of payload RVA 0x1060E0.
   Recorded boundary 591 bytes; Ghidra body 591 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_001060e0(float *param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  code *pcVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  float fVar13;
  undefined4 auStackX_8 [2];
  undefined8 *puStack_48;
  longlong lStack_40;
  
  puVar11 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar11 = (undefined8 *)*param_3;
  }
  uVar12 = 0xcbf29ce484222325;
  uVar9 = 0;
  if (param_3[2] != 0) {
    do {
      uVar12 = (uVar12 ^ *(byte *)((longlong)puVar11 + uVar9)) * 0x100000001b3;
      uVar9 = uVar9 + 1;
    } while (uVar9 < (ulonglong)param_3[2]);
  }
  FUN_00010f60(param_1,&puStack_48,param_3,uVar12);
  if (lStack_40 != 0) {
    *param_2 = lStack_40;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (*(longlong *)(param_1 + 4) == 0x249249249249249) {
    FUN_0049d640(0x643928);
    pcVar4 = (code *)swi(3);
    plVar7 = (longlong *)(*pcVar4)();
    return plVar7;
  }
  puVar6 = (undefined8 *)FUN_0049bee4(0x70);
  plVar7 = puVar6 + 2;
  FUN_0000f400(plVar7,param_3);
  auStackX_8[0] = 0;
  FUN_00010bf0(puVar6 + 6,auStackX_8);
  fVar13 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
  puVar11 = puStack_48;
  if (*param_1 <= fVar13 && fVar13 != *param_1) {
    FUN_000116b0(param_1);
    puVar1 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar12) * 0x10);
    puVar11 = *(undefined8 **)(param_1 + 2);
    if (puVar1 != *(undefined8 **)(param_1 + 2)) {
      puVar2 = *(undefined8 **)
                (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar12) * 0x10);
      lVar3 = puVar6[4];
      puVar11 = puVar1;
      while( true ) {
        plVar10 = puVar11 + 2;
        if (0xf < (ulonglong)puVar11[5]) {
          plVar10 = (longlong *)*plVar10;
        }
        plVar8 = plVar7;
        if (0xf < (ulonglong)puVar6[5]) {
          plVar8 = (longlong *)*plVar7;
        }
        if ((lVar3 == puVar11[4]) &&
           ((lVar3 == 0 || (iVar5 = FUN_0056bbf0(plVar8,plVar10,lVar3), iVar5 == 0)))) break;
        if (puVar11 == puVar2) goto LAB_001062b6;
        puVar11 = (undefined8 *)puVar11[1];
      }
      puVar11 = (undefined8 *)*puVar11;
    }
  }
LAB_001062b6:
  puVar1 = (undefined8 *)puVar11[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar6 = puVar11;
  puVar6[1] = puVar1;
  *puVar1 = puVar6;
  puVar11[1] = puVar6;
  uVar12 = *(ulonglong *)(param_1 + 0xc) & uVar12;
  lVar3 = *(longlong *)(param_1 + 6);
  puVar2 = *(undefined8 **)(lVar3 + uVar12 * 0x10);
  if (puVar2 == *(undefined8 **)(param_1 + 2)) {
    *(undefined8 **)(lVar3 + uVar12 * 0x10) = puVar6;
  }
  else {
    if (puVar2 == puVar11) {
      *(undefined8 **)(lVar3 + uVar12 * 0x10) = puVar6;
      goto LAB_00106300;
    }
    if (*(undefined8 **)(lVar3 + 8 + uVar12 * 0x10) != puVar1) goto LAB_00106300;
  }
  *(undefined8 **)(lVar3 + 8 + uVar12 * 0x10) = puVar6;
LAB_00106300:
  *param_2 = (longlong)puVar6;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

