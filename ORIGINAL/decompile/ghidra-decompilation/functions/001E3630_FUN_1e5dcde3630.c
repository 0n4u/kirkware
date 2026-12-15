/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcde3630
 * RVA: 0x1E3630
 * Ghidra symbol: FUN_1e5dcde3630
 * Signature: undefined FUN_1e5dcde3630(void)
 */

void FUN_1e5dcde3630(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  longlong lVar7;
  IMAGE_DOS_HEADER *pIVar8;
  longlong lVar9;
  bool bVar10;
  byte *local_368;
  longlong lStack_360;
  longlong local_358;
  longlong local_350;
  char local_348 [8];
  undefined1 local_340 [8];
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_300;
  undefined4 local_2f8;
  undefined1 local_2f0;
  undefined7 uStack_2ef;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  ulonglong uStack_2d8;
  uint local_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined8 local_2c0;
  ulonglong uStack_2b8;
  undefined1 local_2b0;
  byte *local_2a8;
  longlong local_2a0;
  longlong local_298;
  longlong local_290;
  int iStack_26c;
  longlong local_268 [2];
  byte local_258 [56];
  longlong alStack_220 [13];
  undefined **local_1b8 [12];
  longlong local_158 [7];
  longlong *local_120;
  undefined1 local_110 [56];
  undefined1 local_d8 [24];
  undefined1 local_c0 [152];
  
  puVar5 = &DAT_1e5dd769d28;
  if (0xf < DAT_1e5dd769d40) {
    puVar5 = DAT_1e5dd769d28;
  }
  FUN_1e5dcc87bd0(local_268,puVar5,1,0x40,1);
  *(undefined ***)((longlong)local_268 + (longlong)*(int *)(local_268[0] + 4)) =
       &PTR_LAB_1e5dd1f4098;
  *(int *)((longlong)&iStack_26c + (longlong)*(int *)(local_268[0] + 4)) =
       *(int *)(local_268[0] + 4) + -0xb0;
  iVar2 = FUN_1e5dcdf0210(local_268);
  if (iVar2 == -1) {
    FUN_1e5dcccf900(local_268);
  }
  else if ((local_258[*(int *)(local_268[0] + 4)] & 6) == 0) {
    local_368 = (byte *)0x0;
    lStack_360 = 0;
    FUN_1e5dcdade70(local_348,&local_368,0);
    local_300 = 0;
    local_368 = (byte *)local_268;
    lStack_360 = *(longlong *)((longlong)alStack_220 + (longlong)*(int *)(local_268[0] + 4));
    uVar3 = FUN_1e5dcdf09b0(local_158,&local_368,&local_338);
    FUN_1e5dcdf0b70(uVar3);
    FUN_1e5dcc10ce0(local_c0);
    FUN_1e5dcc10990(local_d8);
    FUN_1e5dcddfe30(local_110);
    if (local_120 != (longlong *)0x0) {
      (**(code **)(*local_120 + 0x20))(local_120,local_120 != local_158);
    }
    if (local_348[0] == '\x02') {
      if (DAT_1e5dd76b8a0 != DAT_1e5dd76b8a8) {
        FUN_1e5dcdf0b30();
        DAT_1e5dd76b8a8 = DAT_1e5dd76b8a0;
      }
      FUN_1e5dcc436a0(local_348,&local_368);
      FUN_1e5dcc43610(local_348,&local_2a8);
      if (local_368 == local_2a8) {
        pIVar8 = &IMAGE_DOS_HEADER_1e5dcc00000;
        pbVar6 = local_368;
        lVar7 = local_350;
        lVar9 = local_358;
        do {
          if (*pbVar6 < 10) {
            switch(pIVar8->e_magic +
                   *(uint *)(pIVar8[0x3c77].e_res2_10_ + (ulonglong)*pbVar6 * 2 + 4)) {
            case (char *)0x1e5dcde3846:
              bVar10 = lStack_360 == local_2a0;
              break;
            case "L;}":
              bVar10 = lVar9 == local_298;
              break;
            case (char *)0x1e5dcde3853:
              goto switchD_1e5dcde3844_caseD_dcde3853;
            }
          }
          else {
switchD_1e5dcde3844_caseD_dcde3853:
            bVar10 = lVar7 == local_290;
          }
          if (bVar10) goto LAB_1e5dcde3aae;
          uVar3 = FUN_1e5dcc434b0(&local_368);
          uStack_330 = 0;
          local_328 = 2;
          uStack_320 = 0xf;
          local_338 = 0x4449;
          uVar4 = FUN_1e5dcc45b10(uVar3,&local_338);
          local_2f8 = FUN_1e5dcc41980(uVar4);
          uStack_330 = 0;
          local_328 = 4;
          uStack_320 = 0xf;
          local_338 = 0x656d616e;
          uVar4 = FUN_1e5dcc45b10(uVar3,&local_338);
          FUN_1e5dcc43b70(uVar4,&local_2f0);
          uStack_330 = 0;
          local_328 = 2;
          uStack_320 = 0xf;
          local_338 = 0x7069;
          uVar4 = FUN_1e5dcc45b10(uVar3,&local_338);
          FUN_1e5dcc43b70(uVar4,&local_2d0);
          local_328 = 8;
          uStack_320 = 0xf;
          local_338 = 0x657469726f766166;
          uStack_330 = 0;
          uVar3 = FUN_1e5dcc45b10(uVar3,&local_338);
          local_2b0 = FUN_1e5dcdad340(uVar3);
          puVar1 = DAT_1e5dd76b8a8;
          if (DAT_1e5dd76b8a8 == DAT_1e5dd76b8b0) {
            FUN_1e5dcdf17a0();
          }
          else {
            *DAT_1e5dd76b8a8 = local_2f8;
            *(undefined8 *)(puVar1 + 2) = 0;
            *(undefined8 *)(puVar1 + 4) = 0;
            *(undefined8 *)(puVar1 + 6) = 0;
            *(undefined8 *)(puVar1 + 8) = 0;
            *(ulonglong *)(puVar1 + 2) = CONCAT71(uStack_2ef,local_2f0);
            *(undefined8 *)(puVar1 + 4) = uStack_2e8;
            *(undefined8 *)(puVar1 + 6) = local_2e0;
            *(ulonglong *)(puVar1 + 8) = uStack_2d8;
            local_2e0 = 0;
            uStack_2d8 = 0xf;
            local_2f0 = 0;
            *(undefined8 *)(puVar1 + 10) = 0;
            *(undefined8 *)(puVar1 + 0xc) = 0;
            *(undefined8 *)(puVar1 + 0xe) = 0;
            *(undefined8 *)(puVar1 + 0x10) = 0;
            puVar1[10] = local_2d0;
            puVar1[0xb] = uStack_2cc;
            puVar1[0xc] = uStack_2c8;
            puVar1[0xd] = uStack_2c4;
            *(undefined8 *)(puVar1 + 0xe) = local_2c0;
            *(ulonglong *)(puVar1 + 0x10) = uStack_2b8;
            local_2c0 = 0;
            uStack_2b8 = 0xf;
            local_2d0 = local_2d0 & 0xffffff00;
            *(undefined1 *)(puVar1 + 0x12) = local_2b0;
            DAT_1e5dd76b8a8 = DAT_1e5dd76b8a8 + 0x14;
          }
          if (0xf < uStack_2b8) {
            if ((0xfff < uStack_2b8 + 1) &&
               (0x1f < (CONCAT44(uStack_2cc,local_2d0) -
                       *(longlong *)(CONCAT44(uStack_2cc,local_2d0) + -8)) - 8U))
            goto LAB_1e5dcde3b63;
            thunk_FUN_1e5dcd2e250();
          }
          local_2c0 = 0;
          uStack_2b8 = 0xf;
          local_2d0 = local_2d0 & 0xffffff00;
          if (0xf < uStack_2d8) {
            if ((0xfff < uStack_2d8 + 1) &&
               (0x1f < (CONCAT71(uStack_2ef,local_2f0) -
                       *(longlong *)(CONCAT71(uStack_2ef,local_2f0) + -8)) - 8U)) {
LAB_1e5dcde3b63:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          pIVar8 = &IMAGE_DOS_HEADER_1e5dcc00000;
          switch(*pbVar6) {
          default:
            local_350 = lVar7 + 1;
            lVar7 = local_350;
            break;
          case 1:
            FUN_1e5dcc44aa0(&lStack_360);
            pbVar6 = local_368;
            lVar7 = local_350;
            lVar9 = local_358;
            break;
          case 2:
            local_358 = lVar9 + 0x10;
            lVar9 = local_358;
          }
        } while (pbVar6 == local_2a8);
      }
      FUN_1e5dcc0ca20(&local_338,"cannot compare iterators of different containers");
      FUN_1e5dcc44b00(&local_2a8,0xd4,&local_338);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(&local_2a8,&DAT_1e5dd2f1910);
    }
LAB_1e5dcde3aae:
    FUN_1e5dcccf900(local_268);
    FUN_1e5dcc454c0(local_340,local_348[0]);
  }
  *(undefined ***)((longlong)local_268 + (longlong)*(int *)(local_268[0] + 4)) =
       &PTR_LAB_1e5dd1f4098;
  *(int *)((longlong)&iStack_26c + (longlong)*(int *)(local_268[0] + 4)) =
       *(int *)(local_268[0] + 4) + -0xb0;
  FUN_1e5dcc86680(local_258);
  *(undefined ***)((longlong)local_268 + (longlong)*(int *)(local_268[0] + 4)) =
       &PTR_LAB_1e5dd1911e8;
  *(int *)((longlong)&iStack_26c + (longlong)*(int *)(local_268[0] + 4)) =
       *(int *)(local_268[0] + 4) + -0x18;
  local_1b8[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  std::ios_base::_Ios_base_dtor((ios_base *)local_1b8);
  return;
}

