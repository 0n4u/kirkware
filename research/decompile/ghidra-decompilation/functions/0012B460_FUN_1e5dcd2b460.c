/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2b460
 * RVA: 0x12B460
 * Ghidra symbol: FUN_1e5dcd2b460
 * Signature: undefined FUN_1e5dcd2b460(void)
 */

ulonglong FUN_1e5dcd2b460(longlong *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 *local_res10;
  longlong local_168;
  longlong lStack_160;
  undefined8 local_158;
  ulonglong uStack_150;
  longlong local_148;
  longlong lStack_140;
  undefined8 local_138;
  ulonglong uStack_130;
  longlong local_128;
  longlong lStack_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  longlong local_108 [8];
  undefined local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [48];
  
  if (*param_1 == param_1[1]) {
    FUN_1e5dcd2bfc0();
    uVar6 = 0;
  }
  else {
    local_108[5] = 0;
    uVar9 = 0;
    local_108[6] = 0;
    local_108[7] = 0xf;
    local_108[4] = 0;
    FUN_1e5dcd26be0(local_108 + 4);
    iVar5 = FUN_1e5dd0a02c8(&DAT_1e5dd2fa130);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(5);
    }
    if (DAT_1e5dd2fa17c == 0x7fffffff) {
      DAT_1e5dd2fa17c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(6);
    }
    FUN_1e5dcd2c9a0(&DAT_1e5dd7697f0);
    FUN_1e5dcd2bf40(&DAT_1e5dd76b4a0);
    lVar7 = DAT_1e5dd76b490;
    lVar8 = DAT_1e5dd76b488;
    if (DAT_1e5dd76b488 != DAT_1e5dd76b490) {
      do {
        FUN_1e5dcc10ce0(lVar8);
        lVar8 = lVar8 + 0x20;
      } while (lVar8 != lVar7);
      DAT_1e5dd76b490 = DAT_1e5dd76b488;
    }
    FUN_1e5dcc29bf0(&DAT_1e5dd769820);
    FUN_1e5dd0a02d0(&DAT_1e5dd2fa130);
    lVar7 = *param_1;
    uVar10 = uVar9;
    uVar6 = uVar9;
    if ((param_1[1] - lVar7 >> 5) * -0x5555555555555555 != 0) {
      do {
        local_168 = *(longlong *)(lVar7 + uVar10);
        lStack_160 = ((longlong *)(lVar7 + uVar10))[1];
        puVar1 = (undefined8 *)(lVar7 + 0x10 + uVar10);
        local_158 = *puVar1;
        uStack_150 = puVar1[1];
        *(undefined8 *)(lVar7 + 0x18 + uVar10) = 0xf;
        *(undefined1 *)(lVar7 + uVar10) = 0;
        *(undefined8 *)(lVar7 + 0x10 + uVar10) = 0;
        lVar7 = *param_1;
        plVar2 = (longlong *)(lVar7 + 0x20 + uVar10);
        local_148 = *plVar2;
        lStack_140 = plVar2[1];
        puVar1 = (undefined8 *)(lVar7 + 0x30 + uVar10);
        local_138 = *puVar1;
        uStack_130 = puVar1[1];
        *(undefined8 *)(lVar7 + 0x38 + uVar10) = 0xf;
        *(undefined1 *)(lVar7 + 0x20 + uVar10) = 0;
        *(undefined8 *)(lVar7 + 0x30 + uVar10) = 0;
        lVar7 = *param_1;
        plVar2 = (longlong *)(lVar7 + 0x40 + uVar10);
        local_128 = *plVar2;
        lStack_120 = plVar2[1];
        puVar3 = (undefined4 *)(lVar7 + 0x50 + uVar10);
        local_118 = *puVar3;
        uStack_114 = puVar3[1];
        uStack_110 = puVar3[2];
        uStack_10c = puVar3[3];
        *(undefined1 *)(lVar7 + 0x40 + uVar10) = 0;
        *(undefined8 *)(lVar7 + 0x50 + uVar10) = 0;
        *(undefined8 *)(lVar7 + 0x58 + uVar10) = 0xf;
        local_108[1] = 0;
        local_108[2] = 0;
        local_108[3] = 0xf;
        local_108[0] = 0;
        local_res10 = &DAT_1e5dd2fa130;
        iVar5 = FUN_1e5dd0a02c8(&DAT_1e5dd2fa130);
        if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0a0268(5);
        }
        if (DAT_1e5dd2fa17c == 0x7fffffff) {
          DAT_1e5dd2fa17c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0a0268(6);
        }
        cVar4 = FUN_1e5dcd25f90(&local_168);
        FUN_1e5dd0a02d0(&DAT_1e5dd2fa130);
        if (cVar4 != '\0') {
          local_res10 = local_c8;
          FUN_1e5dcc0f400(local_c8,&local_168);
          FUN_1e5dcc0f400(local_a8,&local_148);
          FUN_1e5dcc0f400(local_88,&local_128);
          FUN_1e5dcc0f400(local_68,local_108);
          FUN_1e5dcd24100(local_c8);
          uVar6 = (ulonglong)((int)uVar6 + 1);
        }
        if (((byte)uVar9 & 0x1f) == 0x1f) {
          local_res10 = (undefined *)0x1;
          FUN_1e5dcd2bda0(&local_res10);
        }
        if (0xf < (ulonglong)local_108[3]) {
          if ((0xfff < local_108[3] + 1U) &&
             (0x1f < (local_108[0] - *(longlong *)(local_108[0] + -8)) - 8U)) goto LAB_1e5dcd2b850;
          thunk_FUN_1e5dcd2e250();
        }
        if (0xf < CONCAT44(uStack_10c,uStack_110)) {
          if ((0xfff < CONCAT44(uStack_10c,uStack_110) + 1) &&
             (0x1f < (local_128 - *(longlong *)(local_128 + -8)) - 8U)) goto LAB_1e5dcd2b850;
          thunk_FUN_1e5dcd2e250();
        }
        if (0xf < uStack_130) {
          if ((0xfff < uStack_130 + 1) && (0x1f < (local_148 - *(longlong *)(local_148 + -8)) - 8U))
          goto LAB_1e5dcd2b850;
          thunk_FUN_1e5dcd2e250();
        }
        if (0xf < uStack_150) {
          if ((0xfff < uStack_150 + 1) && (0x1f < (local_168 - *(longlong *)(local_168 + -8)) - 8U))
          {
LAB_1e5dcd2b850:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        uVar9 = uVar9 + 1;
        lVar7 = *param_1;
        uVar10 = uVar10 + 0x60;
      } while (uVar9 < (ulonglong)((param_1[1] - lVar7 >> 5) * -0x5555555555555555));
    }
    FUN_1e5dcd2bfc0(param_1);
  }
  return uVar6;
}

