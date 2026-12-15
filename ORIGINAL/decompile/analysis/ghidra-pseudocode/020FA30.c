/* Ghidra decompilation of payload RVA 0x20FA30.
   Recorded boundary 1796 bytes; Ghidra body 1796 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0020fa30(undefined8 param_1,undefined8 param_2,longlong param_3,int param_4)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  char cVar6;
  longlong *plVar7;
  undefined8 ****ppppuVar8;
  ulonglong *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong unaff_GS_OFFSET;
  int aiStackX_20 [2];
  int iStack_138;
  undefined8 uStack_134;
  undefined8 ***pppuStack_128;
  undefined8 uStack_120;
  ulonglong uStack_118;
  ulonglong uStack_110;
  ulonglong uStack_108;
  ulonglong uStack_100;
  ulonglong uStack_f8;
  ulonglong uStack_f0;
  undefined8 *puStack_e8;
  longlong lStack_e0;
  undefined8 uStack_d8;
  longlong alStack_d0 [4];
  undefined8 ***pppuStack_b0;
  longlong lStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [80];
  
  iVar12 = 0;
  puStack_e8 = (undefined8 *)0x0;
  lStack_e0 = 0;
  uStack_d8 = 0;
  aiStackX_20[0] = param_4;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_DAT_007e4790 * 8)
               + 0x10) < _DAT_00b6e8c8) && (FUN_0049be68(&DAT_00b6e8c8), _DAT_00b6e8c8 == -1)) {
    FUN_0049c278(0x58bfd0);
    FUN_0049bdfc(&DAT_00b6e8c8);
  }
  uVar16 = uRam0000000000683898;
  uVar5 = _DAT_00683890;
  iStack_138 = 0;
  uStack_134 = (ulonglong)uStack_134._4_4_ << 0x20;
  if (0 < param_4) {
    do {
      plVar7 = (longlong *)FUN_000d1df0(param_2,auStack_90,&iStack_138);
      if (*(char *)(*plVar7 + 0x14) != '\0') {
        pppuStack_128 = (undefined8 ****)0x0;
        uStack_120 = 0;
        uStack_118 = 0;
        uStack_110 = 0;
        lVar14 = -1;
        do {
          lVar14 = lVar14 + 1;
        } while (*(char *)(*(longlong *)(param_3 + (longlong)iStack_138 * 8) + lVar14) != '\0');
        FUN_0000ca90(&pppuStack_128);
        FUN_000384d0(&puStack_e8,&pppuStack_128);
        if (0xf < uStack_110) {
          if ((uStack_110 + 1 < 0x1000) ||
             ((ulonglong)((longlong)pppuStack_128 + (-8 - (longlong)pppuStack_128[-1])) < 0x20)) {
            FUN_0049c290();
            goto LAB_0020fb81;
          }
          FUN_004c2024(0,0,0,0,0);
LAB_002100e5:
          FUN_004c2024(0,0,0,0,0);
LAB_002100fa:
          FUN_004c2024(0,0,0,0,0);
LAB_0021010f:
          FUN_004c2024(0,0,0,0,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
LAB_0020fb81:
        puVar11 = puStack_e8;
        if (iVar12 < 2) {
          lVar15 = -1;
          lVar14 = *(longlong *)(param_3 + (longlong)iStack_138 * 8);
          if (iVar12 == 0) {
            do {
              lVar15 = lVar15 + 1;
            } while (*(char *)(lVar14 + lVar15) != '\0');
            FUN_0002a700(&DAT_006faba8);
          }
          else {
            alStack_d0[0] = 0;
            alStack_d0[1] = 0;
            alStack_d0[2] = 0;
            alStack_d0[3] = 0;
            do {
              lVar15 = lVar15 + 1;
            } while (*(char *)(lVar14 + lVar15) != '\0');
            FUN_0000ca90(alStack_d0);
            plVar7 = (longlong *)FUN_00020e50(alStack_d0,0,0x66d1d8);
            pppuStack_b0 = (undefined8 ***)*plVar7;
            lStack_a8 = plVar7[1];
            auStack_a0 = *(undefined1 (*) [16])(plVar7 + 2);
            *(undefined1 *)plVar7 = 0;
            plVar7[2] = 0;
            plVar7[3] = 0xf;
            ppppuVar8 = &pppuStack_b0;
            if (0xf < auStack_a0._8_8_) {
              ppppuVar8 = (undefined8 ****)pppuStack_b0;
            }
            FUN_0002a7f0(&DAT_006faba8,ppppuVar8,auStack_a0._0_8_);
            if (0xf < (ulonglong)auStack_a0._8_8_) {
              if ((0xfff < auStack_a0._8_8_ + 1) &&
                 (0x1f < (ulonglong)((longlong)pppuStack_b0 + (-8 - (longlong)pppuStack_b0[-1]))))
              goto LAB_00210130;
              FUN_0049c290();
            }
            if (0xf < (ulonglong)alStack_d0[3]) {
              if ((0xfff < alStack_d0[3] + 1U) &&
                 (0x1f < (alStack_d0[0] - *(longlong *)(alStack_d0[0] + -8)) - 8U)) {
                FUN_004c2024(0,0,0,0,0);
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
              FUN_0049c290();
            }
          }
        }
        else {
          if ((ulonglong)(lStack_e0 - (longlong)puStack_e8 >> 5) < 2) {
            FUN_000d2c60();
LAB_00210130:
            FUN_004c2024(0,0,0,0,0);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          plVar7 = puStack_e8 + 4;
          lVar14 = puStack_e8[2];
          if (0x7fffffffffffffffU - lVar14 < 2) {
            FUN_00005ce0();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          puVar10 = puStack_e8;
          if (0xf < (ulonglong)puStack_e8[3]) {
            puVar10 = (undefined8 *)*puStack_e8;
          }
          pppuStack_128 = (undefined8 ****)0x0;
          uStack_120 = 0;
          uStack_118 = 0;
          uStack_110 = 0;
          uVar1 = lVar14 + 2;
          uVar13 = 0xf;
          ppppuVar8 = &pppuStack_128;
          if (0xf < uVar1) {
            uVar13 = uVar1 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            ppppuVar8 = (undefined8 ****)FUN_000108e0(uVar13 + 1);
            pppuStack_128 = ppppuVar8;
          }
          uStack_118 = uVar1;
          uStack_110 = uVar13;
          FUN_0056b4d0(ppppuVar8,puVar10,lVar14);
          *(undefined2 *)((longlong)ppppuVar8 + lVar14) = 0x202c;
          *(undefined1 *)((longlong)ppppuVar8 + uVar1) = 0;
          if (0xf < (ulonglong)puVar11[7]) {
            plVar7 = (longlong *)*plVar7;
          }
          puVar9 = (ulonglong *)FUN_0002a7f0(&pppuStack_128,plVar7,puVar11[6]);
          uStack_108 = *puVar9;
          uStack_100 = puVar9[1];
          uStack_f8 = puVar9[2];
          uStack_f0 = puVar9[3];
          puVar9[3] = 0xf;
          *(undefined1 *)puVar9 = 0;
          puVar9[2] = 0;
          puVar10 = (undefined8 *)FUN_0002a7f0(&uStack_108,0x6706f4,4);
          puVar11 = (undefined8 *)*puVar10;
          uVar3 = puVar10[1];
          uVar4 = puVar10[2];
          uVar1 = puVar10[3];
          *(undefined1 *)puVar10 = 0;
          puVar10[2] = 0;
          puVar10[3] = 0xf;
          if (0xf < _DAT_006fabc0) {
            if ((0xfff < _DAT_006fabc0 + 1) &&
               ((undefined *)0x1f <
                (undefined *)((longlong)_DAT_006faba8 + (-8 - _DAT_006faba8[-1]))))
            goto LAB_002100e5;
            FUN_0049c290();
          }
          _DAT_006faba8 = puVar11;
          uRam00000000006fabb0 = uVar3;
          _DAT_006fabb8 = uVar4;
          _DAT_006fabc0 = uVar1;
          if (0xf < uStack_f0) {
            if ((0xfff < uStack_f0 + 1) && (0x1f < (uStack_108 - *(longlong *)(uStack_108 - 8)) - 8)
               ) goto LAB_002100fa;
            FUN_0049c290();
          }
          uStack_f8 = uVar5;
          uStack_f0 = uVar16;
          uStack_108 = uStack_108 & 0xffffffffffffff00;
          if (0xf < uStack_110) {
            if ((0xfff < uStack_110 + 1) &&
               (0x1f < (ulonglong)((longlong)pppuStack_128 + (-8 - (longlong)pppuStack_128[-1]))))
            goto LAB_0021010f;
            FUN_0049c290();
          }
          iVar12 = (int)uStack_134;
          param_4 = aiStackX_20[0];
        }
        iVar12 = iVar12 + 1;
        uStack_134 = CONCAT44(uStack_134._4_4_,iVar12);
      }
      iStack_138 = iStack_138 + 1;
    } while (iStack_138 < param_4);
  }
  puVar11 = (undefined8 *)&DAT_006faba8;
  if (0xf < _DAT_006fabc0) {
    puVar11 = _DAT_006faba8;
  }
  cVar6 = FUN_0020d0f0(param_1,puVar11);
  if (cVar6 != '\0') {
    aiStackX_20[0] = 0;
    if (0 < param_4) {
      uStack_134 = 0;
      do {
        plVar7 = (longlong *)FUN_000d1df0(param_2,auStack_90,aiStackX_20);
        lVar14 = *plVar7;
        cVar6 = FUN_0021d3c0(*(undefined8 *)(param_3 + (longlong)aiStackX_20[0] * 8),
                             *(undefined1 *)(lVar14 + 0x14),1,&uStack_134);
        if (cVar6 != '\0') {
          *(bool *)(lVar14 + 0x14) = *(char *)(lVar14 + 0x14) == '\0';
        }
        aiStackX_20[0] = aiStackX_20[0] + 1;
      } while (aiStackX_20[0] < param_4);
    }
    FUN_001d8650();
  }
  uVar5 = _DAT_006fabc0;
  if (_DAT_006fabc0 < 0x10) {
    uVar16 = 0x7fffffffffffffff;
    if (_DAT_006fabc0 <= 0x7fffffffffffffff - (_DAT_006fabc0 >> 1)) {
      uVar1 = _DAT_006fabc0 + (_DAT_006fabc0 >> 1);
      uVar16 = 0x1f;
      if (0x1f < uVar1) {
        uVar16 = uVar1;
      }
    }
    puVar11 = (undefined8 *)FUN_000108e0(uVar16 + 1);
    uVar3 = uRam0000000000670708;
    _DAT_006fabb8 = 0x10;
    _DAT_006fabc0 = uVar16;
    *puVar11 = _DAT_00670700;
    puVar11[1] = uVar3;
    *(undefined1 *)(puVar11 + 2) = 0;
    if (0xf < uVar5) {
      FUN_00011830(&DAT_006faba8,_DAT_006faba8,uVar5);
    }
  }
  else {
    puVar11 = (undefined8 *)&DAT_006faba8;
    if (0xf < _DAT_006fabc0) {
      puVar11 = _DAT_006faba8;
    }
    _DAT_006fabb8 = 0x10;
    FUN_0056b4d0(puVar11,&DAT_00670700,0x10);
    *(undefined1 *)(puVar11 + 2) = 0;
    puVar11 = _DAT_006faba8;
  }
  _DAT_006faba8 = puVar11;
  FUN_0002a450(&puStack_e8);
  return;
}

