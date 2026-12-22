/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce35600
 * RVA: 0x235600
 * Ghidra symbol: FUN_1e5dce35600
 * Signature: undefined FUN_1e5dce35600(void)
 */

void FUN_1e5dce35600(longlong *param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  longlong *plVar17;
  longlong *plVar18;
  longlong lVar19;
  longlong lVar20;
  ulonglong uVar21;
  undefined1 local_1a8;
  undefined7 uStack_1a7;
  undefined8 local_198;
  ulonglong uStack_190;
  undefined8 local_188 [4];
  int local_168;
  int iStack_15c;
  longlong local_158;
  undefined1 local_150 [8];
  byte abStack_148 [8];
  uint auStack_140 [2];
  undefined8 auStack_138 [17];
  undefined **local_b0 [8];
  undefined4 local_70;
  undefined1 local_6c;
  
  if ((code *)param_1[1] != (code *)0x0) {
    (*(code *)param_1[1])(param_1[7]);
  }
  lVar13 = param_1[0x4f];
  for (lVar20 = param_1[0x4e]; lVar20 != lVar13; lVar20 = lVar20 + 0x10) {
    for (plVar17 = (longlong *)param_1[0x106];
        (plVar18 = (longlong *)0x0, plVar17 != (longlong *)param_1[0x107] &&
        (plVar18 = plVar17, *plVar17 != *(longlong *)(*(longlong *)(lVar20 + 8) + 0x18)));
        plVar17 = plVar17 + 5) {
    }
    plVar18[1] = *(longlong *)(*(longlong *)(lVar20 + 8) + 0x24);
    lVar19 = *(longlong *)(lVar20 + 8);
    fVar3 = *(float *)(lVar19 + 0x30);
    fVar4 = *(float *)(lVar19 + 0x28);
    *(float *)(plVar18 + 2) = *(float *)(lVar19 + 0x2c) - *(float *)(lVar19 + 0x24);
    *(float *)((longlong)plVar18 + 0x14) = fVar3 - fVar4;
    lVar19 = *(longlong *)(lVar20 + 8);
    if ((lVar19 != 0) && (*(int *)(lVar19 + 0x20) == 1)) {
      fVar3 = *(float *)(lVar19 + 0x7c);
      fVar4 = *(float *)(lVar19 + 0x74);
      *(float *)(plVar18 + 3) = *(float *)(lVar19 + 0x78) - *(float *)(lVar19 + 0x70);
      *(float *)((longlong)plVar18 + 0x1c) = fVar3 - fVar4;
    }
    if (((*(char *)(*(longlong *)(lVar20 + 8) + 0x81) == '\0') &&
        (*(char *)((longlong)plVar18 + 0x22) != '\0')) && (param_1[5] != 0)) {
      uVar5 = *(undefined4 *)((longlong)plVar18 + 0x24);
      uVar10 = FUN_1e5dce369f0(plVar18,local_188);
      FUN_1e5dcc36ce0(&local_158);
      local_70 = 0xffffffff;
      local_6c = 0x20;
      *(undefined8 *)((longlong)auStack_138 + (longlong)*(int *)(local_158 + 4)) = 0x12;
      puVar2 = (uint *)((longlong)auStack_140 + (longlong)*(int *)(local_158 + 4));
      *puVar2 = *puVar2 & 0xffffcfff;
      FUN_1e5dce28be0(uVar10,&local_158);
      FUN_1e5dcc39a80(local_150,&local_1a8);
      FUN_1e5dcc30000(&local_158);
      if ((code *)param_1[5] == (code *)0x0) {
        cVar9 = '\0';
      }
      else {
        puVar15 = &local_1a8;
        if (0xf < uStack_190) {
          puVar15 = (undefined1 *)CONCAT71(uStack_1a7,local_1a8);
        }
        cVar9 = (*(code *)param_1[5])
                          (*(undefined8 *)(*(longlong *)(lVar20 + 8) + 0x18),puVar15,local_198,uVar5
                           ,param_1[7]);
      }
      if (0xf < uStack_190) {
        if ((0xfff < uStack_190 + 1) &&
           (0x1f < (CONCAT71(uStack_1a7,local_1a8) -
                   *(longlong *)(CONCAT71(uStack_1a7,local_1a8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_198 = 0;
      uStack_190 = 0xf;
      local_1a8 = 0;
      if (local_168 == 1) {
        FUN_1e5dce2c760(local_188,local_188);
        thunk_FUN_1e5dcd2e250(local_188[0],0x68);
      }
      else if (local_168 == 2) {
        FUN_1e5dce2c420(local_188);
      }
      else if (local_168 == 3) {
        FUN_1e5dcc10ce0(local_188);
      }
      if (cVar9 != '\0') {
        *(undefined1 *)((longlong)plVar18 + 0x22) = 0;
        *(undefined4 *)((longlong)plVar18 + 0x24) = 0;
      }
    }
  }
  plVar17 = param_1 + 0x109;
  if (param_1[0x10a] - *plVar17 >> 4 != 0) {
    param_1[0x10a] = *plVar17;
  }
  puVar12 = (undefined8 *)param_1[0x57];
  puVar6 = (undefined8 *)param_1[0x58];
  do {
    if (puVar12 == puVar6) {
      param_1[0x10c] = param_1[0x99];
      *(undefined4 *)(param_1 + 0x10d) = *(undefined4 *)((longlong)param_1 + 0x4b4);
      *(int *)((longlong)param_1 + 0x86c) = (int)param_1[0x97];
      *(undefined4 *)(param_1 + 0x10e) = *(undefined4 *)((longlong)param_1 + 0x4bc);
      *(int *)((longlong)param_1 + 0x874) = (int)param_1[0x98];
      *(undefined4 *)(param_1 + 0x10f) = *(undefined4 *)((longlong)param_1 + 0x4c4);
      puVar12 = (undefined8 *)FUN_1e5dce376b0(param_1 + 0x105,&local_1a8);
      if ((code *)param_1[3] == (code *)0x0) {
        if (*param_1 == 0) {
          cVar9 = '\0';
        }
        else {
          FUN_1e5dcc87a20(&local_158);
          if ((abStack_148[*(int *)(local_158 + 4)] & 6) == 0) {
            if (0xf < (ulonglong)puVar12[3]) {
              puVar12 = (undefined8 *)*puVar12;
            }
            FUN_1e5dcc37980(&local_158,puVar12);
          }
          cVar9 = (abStack_148[*(int *)(local_158 + 4)] & 6) == 0;
          *(undefined ***)(local_150 + (longlong)*(int *)(local_158 + 4) + -8) =
               &PTR_LAB_1e5dd263788;
          *(int *)((longlong)&iStack_15c + (longlong)*(int *)(local_158 + 4)) =
               *(int *)(local_158 + 4) + -0xa8;
          FUN_1e5dcc86680(local_150);
          *(undefined ***)(local_150 + (longlong)*(int *)(local_158 + 4) + -8) =
               &PTR_LAB_1e5dd1911f8;
          *(int *)((longlong)&iStack_15c + (longlong)*(int *)(local_158 + 4)) =
               *(int *)(local_158 + 4) + -0x10;
          local_b0[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
          std::ios_base::_Ios_base_dtor((ios_base *)local_b0);
        }
      }
      else {
        puVar6 = puVar12 + 2;
        if (0xf < (ulonglong)puVar12[3]) {
          puVar12 = (undefined8 *)*puVar12;
        }
        cVar9 = (*(code *)param_1[3])(puVar12,*puVar6);
      }
      if (0xf < uStack_190) {
        if ((0xfff < uStack_190 + 1) &&
           (0x1f < (CONCAT71(uStack_1a7,local_1a8) -
                   *(longlong *)(CONCAT71(uStack_1a7,local_1a8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (cVar9 != '\0') {
        *(undefined1 *)(param_1 + 0x105) = 0;
        *(undefined4 *)((longlong)param_1 + 0x82c) = 0;
        lVar20 = param_1[0x107];
        for (lVar13 = param_1[0x106]; lVar13 != lVar20; lVar13 = lVar13 + 0x28) {
          *(undefined1 *)(lVar13 + 0x22) = 0;
          *(undefined4 *)(lVar13 + 0x24) = 0;
        }
      }
      if ((code *)param_1[2] != (code *)0x0) {
        (*(code *)param_1[2])(param_1[7]);
      }
      return;
    }
    puVar11 = (undefined4 *)
              (**(code **)(*(longlong *)*puVar12 + 8))((longlong *)*puVar12,&local_1a8);
    puVar16 = (undefined4 *)param_1[0x10a];
    if (puVar16 == (undefined4 *)param_1[0x10b]) {
      lVar20 = (longlong)puVar16 - *plVar17 >> 4;
      if (lVar20 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc21f50();
      }
      uVar14 = param_1[0x10b] - *plVar17 >> 4;
      if (0xfffffffffffffff - (uVar14 >> 1) < uVar14) {
        uVar21 = 0xfffffffffffffff;
      }
      else {
        uVar14 = (uVar14 >> 1) + uVar14;
        uVar21 = lVar20 + 1U;
        if (lVar20 + 1U <= uVar14) {
          uVar21 = uVar14;
        }
        if (0xfffffffffffffff < uVar21) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05b10();
        }
      }
      lVar13 = FUN_1e5dcc108e0(uVar21 << 4);
      uVar5 = puVar11[1];
      uVar7 = puVar11[2];
      uVar8 = puVar11[3];
      puVar1 = (undefined4 *)(lVar20 * 0x10 + lVar13);
      *puVar1 = *puVar11;
      puVar1[1] = uVar5;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      puVar11 = (undefined4 *)*plVar17;
      if (puVar16 == (undefined4 *)param_1[0x10a]) {
        lVar19 = param_1[0x10a] - (longlong)puVar11;
        lVar20 = lVar13;
        puVar16 = puVar11;
      }
      else {
        FUN_1e5dd16b4d0(lVar13,puVar11,(longlong)puVar16 - (longlong)puVar11);
        lVar19 = param_1[0x10a] - (longlong)puVar16;
        lVar20 = lVar20 * 0x10 + 0x10 + lVar13;
      }
      FUN_1e5dd16b4d0(lVar20,puVar16,lVar19);
      FUN_1e5dcd0dbf0(plVar17,lVar13);
    }
    else {
      uVar5 = puVar11[1];
      uVar7 = puVar11[2];
      uVar8 = puVar11[3];
      *puVar16 = *puVar11;
      puVar16[1] = uVar5;
      puVar16[2] = uVar7;
      puVar16[3] = uVar8;
      param_1[0x10a] = param_1[0x10a] + 0x10;
    }
    puVar12 = puVar12 + 1;
  } while( true );
}

