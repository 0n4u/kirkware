/* Ghidra decompilation of payload RVA 0x1FDA0.
   Recorded boundary 786 bytes; Ghidra body 786 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_0001fda0(float *param_1,undefined8 *param_2,byte *param_3)

{
  float *pfVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  code *pcVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  
  uVar12 = (((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1]) *
             0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
           0x100000001b3;
  puVar7 = *(undefined8 **)
            (*(longlong *)(param_1 + 6) + 8 + (uVar12 & *(ulonglong *)(param_1 + 0xc)) * 0x10);
  pfVar1 = param_1 + 2;
  puVar10 = *(undefined8 **)pfVar1;
  if (puVar7 != puVar10) {
    iVar2 = *(int *)(puVar7 + 2);
    puVar10 = puVar7;
    while( true ) {
      if (*(int *)param_3 == iVar2) {
        *param_2 = puVar10;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar10 ==
          *(undefined8 **)
           (*(longlong *)(param_1 + 6) + (uVar12 & *(ulonglong *)(param_1 + 0xc)) * 0x10)) break;
      puVar10 = (undefined8 *)puVar10[1];
      iVar2 = *(int *)(puVar10 + 2);
    }
  }
  if (*(longlong *)(param_1 + 4) == 0x276276276276276) {
    FUN_0049d640(0x643928);
    pcVar6 = (code *)swi(3);
    puVar7 = (undefined8 *)(*pcVar6)();
    return puVar7;
  }
  pfVar15 = pfVar1;
  puVar7 = (undefined8 *)FUN_0049bee4(0x68);
  *(undefined4 *)(puVar7 + 2) = *(undefined4 *)param_3;
  *(undefined4 *)((longlong)puVar7 + 0x3c) = 0;
  *(undefined4 *)((longlong)puVar7 + 0x61) = 0;
  *(undefined2 *)((longlong)puVar7 + 0x65) = 0;
  *(undefined1 *)((longlong)puVar7 + 0x67) = 0;
  puVar7[3] = 0;
  puVar7[4] = 0;
  puVar7[5] = 7;
  puVar7[6] = 0xf;
  *(undefined4 *)(puVar7 + 3) = _DAT_00643fa0;
  *(undefined2 *)((longlong)puVar7 + 0x1c) = _DAT_00643fa4;
  *(undefined1 *)((longlong)puVar7 + 0x1e) = DAT_00643fa6;
  *(undefined1 *)((longlong)puVar7 + 0x1f) = 0;
  *(undefined4 *)(puVar7 + 7) = 0xffffffff;
  puVar7[9] = 0;
  puVar7[10] = 7;
  puVar7[0xb] = 0xf;
  *(undefined4 *)(puVar7 + 8) = _DAT_00643fa0;
  *(undefined2 *)((longlong)puVar7 + 0x44) = _DAT_00643fa4;
  *(undefined1 *)((longlong)puVar7 + 0x46) = DAT_00643fa6;
  *(undefined1 *)((longlong)puVar7 + 0x47) = 0;
  *(undefined1 *)(puVar7 + 0xc) = 0;
  fVar13 = *param_1;
  uVar3 = *(ulonglong *)(param_1 + 0xe);
  fVar14 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)uVar3;
  if (fVar13 < fVar14) {
    fVar13 = (float)FUN_004d37f0((float)(*(longlong *)(param_1 + 4) + 1) / fVar13,fVar14,
                                 (float)uVar3,fVar13,pfVar15,puVar7);
    lVar8 = 0;
    if ((_DAT_00683740 <= fVar13) && (fVar13 = fVar13 - _DAT_00683740, fVar13 < _DAT_00683740)) {
      lVar8 = -0x8000000000000000;
    }
    uVar9 = 8;
    if (8 < (ulonglong)((longlong)fVar13 + lVar8)) {
      uVar9 = (longlong)fVar13 + lVar8;
    }
    uVar11 = uVar3;
    if ((uVar3 < uVar9) && ((0x1ff < uVar3 || (uVar11 = uVar3 * 8, uVar3 * 8 < uVar9)))) {
      uVar11 = uVar9;
    }
    FUN_00021f70(param_1,uVar11);
    puVar4 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar12) * 0x10);
    puVar10 = *(undefined8 **)pfVar1;
    if (puVar4 != puVar10) {
      iVar2 = *(int *)(puVar4 + 2);
      puVar10 = puVar4;
      while (*(int *)(puVar7 + 2) != iVar2) {
        if (puVar10 ==
            *(undefined8 **)
             (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar12) * 0x10))
        goto LAB_00020049;
        puVar10 = (undefined8 *)puVar10[1];
        iVar2 = *(int *)(puVar10 + 2);
      }
      puVar10 = (undefined8 *)*puVar10;
    }
  }
LAB_00020049:
  puVar4 = (undefined8 *)puVar10[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar7 = puVar10;
  puVar7[1] = puVar4;
  *puVar4 = puVar7;
  puVar10[1] = puVar7;
  uVar12 = *(ulonglong *)(param_1 + 0xc) & uVar12;
  lVar8 = *(longlong *)(param_1 + 6);
  puVar5 = *(undefined8 **)(lVar8 + uVar12 * 0x10);
  if (puVar5 == *(undefined8 **)pfVar1) {
    *(undefined8 **)(lVar8 + uVar12 * 0x10) = puVar7;
  }
  else {
    if (puVar5 == puVar10) {
      *(undefined8 **)(lVar8 + uVar12 * 0x10) = puVar7;
      goto LAB_00020099;
    }
    if (*(undefined8 **)(lVar8 + 8 + uVar12 * 0x10) != puVar4) goto LAB_00020099;
  }
  *(undefined8 **)(lVar8 + 8 + uVar12 * 0x10) = puVar7;
LAB_00020099:
  *param_2 = puVar7;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

