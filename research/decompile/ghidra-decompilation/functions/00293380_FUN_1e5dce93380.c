/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce93380
 * RVA: 0x293380
 * Ghidra symbol: FUN_1e5dce93380
 * Signature: undefined FUN_1e5dce93380(void)
 */

void FUN_1e5dce93380(int param_1,int param_2,int param_3,void *param_4,longlong *param_5,
                    undefined1 param_6,undefined1 param_7,ulonglong *param_8,undefined1 param_9)

{
  size_t sVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  void *_Buf2;
  char cVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined8 *_Buf1;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  longlong lVar17;
  undefined8 *puVar18;
  ulonglong uVar19;
  void **ppvVar20;
  int *piVar21;
  int local_res18 [2];
  void *local_res20;
  void **local_148;
  int *local_140;
  longlong *local_138;
  ulonglong local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  ulonglong uStack_110;
  int local_108;
  int local_104;
  longlong local_100 [7];
  longlong *local_c8;
  undefined1 local_c0;
  undefined1 local_bf;
  undefined8 local_bc;
  undefined8 local_b4;
  undefined2 local_ac;
  undefined1 local_aa;
  ulonglong local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong uStack_90;
  undefined1 local_88 [8];
  longlong local_80 [7];
  longlong *local_48;
  
  uVar19 = (ulonglong)param_2;
  lVar17 = DAT_1e5dd76e4d0 + (longlong)param_1 * 0x40;
  lVar11 = *(longlong *)(lVar17 + 0x28);
  puVar15 = *(undefined8 **)(lVar17 + 0x30);
  lVar12 = (longlong)puVar15 - lVar11 >> 3;
  uVar13 = lVar12 * -0x5555555555555555;
  local_res18[0] = param_3;
  local_res20 = param_4;
  if (uVar13 <= uVar19) {
    uVar9 = (ulonglong)(param_2 + 1);
    if (uVar9 < uVar13) {
      puVar18 = (undefined8 *)(lVar11 + uVar9 * 0x18);
      for (puVar16 = puVar18; puVar16 != puVar15; puVar16 = puVar16 + 3) {
        FUN_1e5dcc3be00(puVar16);
      }
      *(undefined8 **)(lVar17 + 0x30) = puVar18;
    }
    else if (uVar13 < uVar9) {
      if ((ulonglong)((*(longlong *)(lVar17 + 0x38) - lVar11 >> 3) * -0x5555555555555555) < uVar9) {
        FUN_1e5dceebcd0(lVar17 + 0x28,uVar9);
      }
      else {
        for (lVar11 = uVar9 + lVar12 * 0x5555555555555555; lVar11 != 0; lVar11 = lVar11 + -1) {
          *puVar15 = 0;
          puVar15[1] = 0;
          puVar15[2] = 0;
          puVar15 = puVar15 + 3;
        }
        *(undefined8 **)(lVar17 + 0x30) = puVar15;
      }
    }
  }
  _Buf2 = local_res20;
  lVar11 = *(longlong *)((longlong)param_1 * 0x40 + 0x28 + DAT_1e5dd76e4d0);
  local_138 = (longlong *)(lVar11 + uVar19 * 0x18);
  puVar15 = *(undefined8 **)(lVar11 + 8 + uVar19 * 0x18);
  lVar12 = -1;
  puVar18 = *(undefined8 **)(lVar11 + uVar19 * 0x18);
  for (puVar16 = puVar18; puVar16 != puVar15; puVar16 = puVar16 + 0x14) {
    if (*(char *)((longlong)puVar16 + 0x7e) == '\0') {
      sVar8 = 0xffffffffffffffff;
      do {
        sVar8 = sVar8 + 1;
      } while (*(char *)((longlong)_Buf2 + sVar8) != '\0');
      sVar1 = puVar16[2];
      puVar10 = puVar16;
      if (0xf < (ulonglong)puVar16[3]) {
        puVar10 = (undefined8 *)*puVar16;
      }
      if ((sVar1 == sVar8) &&
         (((sVar1 == 0 || (iVar6 = memcmp(puVar10,_Buf2,sVar1), iVar6 == 0)) &&
          (*(int *)(puVar16 + 4) == local_res18[0])))) break;
    }
  }
  if (puVar16 == puVar15) {
    ppvVar20 = &local_res20;
    piVar21 = local_res18;
    local_148 = ppvVar20;
    local_140 = piVar21;
    if (puVar18 != puVar15) {
      do {
        cVar5 = FUN_1e5dce93910(&local_148,puVar18);
        if (cVar5 != '\0') break;
        puVar18 = puVar18 + 0x14;
      } while (puVar18 != puVar15);
      if ((puVar18 != puVar15) && (puVar16 = puVar18 + 0x14, puVar16 != puVar15)) {
        puVar10 = puVar18 + 0xc;
        do {
          sVar8 = 0xffffffffffffffff;
          do {
            sVar8 = sVar8 + 1;
          } while (*(char *)((longlong)*ppvVar20 + sVar8) != '\0');
          sVar1 = puVar16[2];
          _Buf1 = puVar16;
          if (0xf < (ulonglong)puVar16[3]) {
            _Buf1 = (undefined8 *)*puVar16;
          }
          if (((sVar1 != sVar8) ||
              ((sVar1 != 0 && (iVar6 = memcmp(_Buf1,*ppvVar20,sVar1), iVar6 != 0)))) ||
             (*(int *)(puVar16 + 4) != *piVar21)) {
            FUN_1e5dcc1eb30(puVar18,puVar16);
            *(undefined4 *)(puVar10 + -8) = *(undefined4 *)(puVar16 + 4);
            *(undefined4 *)((longlong)puVar10 + -0x3c) = *(undefined4 *)((longlong)puVar16 + 0x24);
            plVar2 = puVar10 + -7;
            if (plVar2 != puVar16 + 5) {
              plVar3 = (longlong *)*puVar10;
              if (plVar3 != (longlong *)0x0) {
                (**(code **)(*plVar3 + 0x20))(plVar3,plVar3 != plVar2);
                *puVar10 = 0;
              }
              FUN_1e5dccd4630(plVar2,puVar16 + 5);
            }
            *(undefined1 *)(puVar10 + 1) = *(undefined1 *)(puVar16 + 0xd);
            *(undefined1 *)((longlong)puVar10 + 9) = *(undefined1 *)((longlong)puVar16 + 0x69);
            uVar4 = *(undefined8 *)((longlong)puVar16 + 0x74);
            *(undefined8 *)((longlong)puVar10 + 0xc) = *(undefined8 *)((longlong)puVar16 + 0x6c);
            *(undefined8 *)((longlong)puVar10 + 0x14) = uVar4;
            *(undefined1 *)((longlong)puVar10 + 0x1c) = *(undefined1 *)((longlong)puVar16 + 0x7c);
            *(undefined1 *)((longlong)puVar10 + 0x1d) = *(undefined1 *)((longlong)puVar16 + 0x7d);
            *(undefined1 *)((longlong)puVar10 + 0x1e) = *(undefined1 *)((longlong)puVar16 + 0x7e);
            FUN_1e5dcc1eb30(puVar10 + 4,puVar16 + 0x10);
            puVar18 = puVar18 + 0x14;
            puVar10 = puVar10 + 0x14;
            ppvVar20 = local_148;
            piVar21 = local_140;
          }
          puVar16 = puVar16 + 0x14;
        } while (puVar16 != puVar15);
      }
    }
    plVar2 = local_138;
    FUN_1e5dcccedc0(local_138,local_88,puVar18);
    iVar6 = 0;
    for (lVar11 = *plVar2; lVar11 != plVar2[1]; lVar11 = lVar11 + 0xa0) {
      iVar7 = iVar6 + 1;
      if (*(int *)(lVar11 + 0x20) != local_res18[0]) {
        iVar7 = iVar6;
      }
      iVar6 = iVar7;
    }
    uStack_120 = 0;
    local_118 = 0;
    uStack_110 = 0xf;
    local_128 = 0;
    local_c8 = (longlong *)0x0;
    local_bf = 1;
    local_bc = 0;
    local_b4 = 0;
    local_ac = 0;
    local_aa = 0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0xf;
    local_a8 = 0;
    do {
      lVar12 = lVar12 + 1;
    } while (*(char *)((longlong)local_res20 + lVar12) != '\0');
    FUN_1e5dcc2a700(&local_128);
    local_108 = local_res18[0];
    local_48 = (longlong *)0x0;
    puVar15 = (undefined8 *)param_5[7];
    if (puVar15 != (undefined8 *)0x0) {
      local_48 = (longlong *)(**(code **)*puVar15)(puVar15,local_80);
    }
    FUN_1e5dcd0de80(local_80,local_100);
    if (local_48 != (longlong *)0x0) {
      (**(code **)(*local_48 + 0x20))(local_48,local_48 != local_80);
    }
    local_c0 = param_6;
    local_bf = param_9;
    local_aa = param_7;
    local_104 = iVar6;
    if (&local_a8 != param_8) {
      puVar14 = param_8;
      if (0xf < param_8[3]) {
        puVar14 = (ulonglong *)*param_8;
      }
      FUN_1e5dcc2a700(&local_a8,puVar14);
    }
    lVar11 = plVar2[1];
    if (lVar11 == plVar2[2]) {
      FUN_1e5dcee7930(plVar2,lVar11);
    }
    else {
      FUN_1e5dcef12c0(lVar11,&local_128);
      plVar2[1] = plVar2[1] + 0xa0;
    }
    if (0xf < uStack_90) {
      if ((0xfff < uStack_90 + 1) && (0x1f < (local_a8 - *(longlong *)(local_a8 - 8)) - 8))
      goto LAB_1e5dce938f8;
      thunk_FUN_1e5dcd2e250();
    }
    local_98 = 0;
    uStack_90 = 0xf;
    local_a8 = local_a8 & 0xffffffffffffff00;
    if (local_c8 != (longlong *)0x0) {
      (**(code **)(*local_c8 + 0x20))(local_c8,local_c8 != local_100);
      local_c8 = (longlong *)0x0;
    }
    if (0xf < uStack_110) {
      if ((0xfff < uStack_110 + 1) && (0x1f < (local_128 - *(longlong *)(local_128 - 8)) - 8)) {
LAB_1e5dce938f8:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_118 = 0;
    uStack_110 = 0xf;
    local_128 = local_128 & 0xffffffffffffff00;
    plVar2 = (longlong *)param_5[7];
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_5);
      param_5[7] = 0;
    }
  }
  else {
    plVar2 = (longlong *)param_5[7];
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_5);
      param_5[7] = 0;
    }
  }
  FUN_1e5dcc10ce0(param_8);
  return;
}

