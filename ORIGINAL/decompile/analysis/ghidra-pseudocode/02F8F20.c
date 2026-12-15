/* Ghidra decompilation of payload RVA 0x2F8F20.
   Recorded boundary 3637 bytes; Ghidra body 3637 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f8f20(byte *param_1,longlong *param_2)

{
  float fVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  longlong *plVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  undefined8 uVar14;
  int *piVar15;
  uint *puVar16;
  undefined8 extraout_XMM0_Qa;
  undefined8 *puStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ulonglong uStack_90;
  undefined8 *puStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulonglong uStack_70;
  undefined1 auStack_68 [16];
  int aiStack_58 [12];
  
  lVar9 = (**(code **)(*_DAT_007ea8a8 + 0x240))();
  if (((lVar9 == 0) || (param_1 == (byte *)0x0)) || (param_2 == (longlong *)0x0)) {
    _DAT_006fa188 = 0xffffffff;
    return;
  }
  FUN_001a6e50(extraout_XMM0_Qa,param_1);
  uStack_78 = _DAT_00683960;
  uStack_70 = uRam0000000000683968;
  puStack_88 = _DAT_00679448;
  uStack_80._0_5_ = CONCAT14(DAT_00679454,_DAT_00679450);
  uStack_80 = (ulonglong)(uint5)uStack_80;
  plVar10 = (longlong *)FUN_00010600(0xb6e200,auStack_68,&puStack_88);
  if (*(char *)(*plVar10 + 0x30) == '\0') {
LAB_002f905d:
    bVar3 = false;
  }
  else {
    puStack_a8 = (undefined8 *)0x0;
    uStack_a0 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    puStack_a8 = (undefined8 *)FUN_000108e0(0x20);
    uVar14 = uRam0000000000664300;
    uStack_98 = 0x11;
    uStack_90 = 0x1f;
    *puStack_a8 = _DAT_006642f8;
    puStack_a8[1] = uVar14;
    *(undefined1 *)(puStack_a8 + 2) = DAT_00664308;
    *(undefined1 *)((longlong)puStack_a8 + 0x11) = 0;
    cVar5 = FUN_000065e0(&puStack_a8,0);
    if (((cVar5 == '\0') || (*(char *)((longlong)param_2 + 0x1fc) == '\b')) ||
       (*(char *)((longlong)param_2 + 0x1fc) == '\t')) goto LAB_002f905d;
    bVar3 = true;
  }
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_88 + (-8 - puStack_88[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290();
  }
  if (bVar3) {
    cVar5 = *(char *)((longlong)param_2 + 0x1fc);
    uVar6 = FUN_00007430(param_2);
    if (((cVar5 == '\x02') && ((uVar6 & 0x400) == 0)) && (*(int *)param_1 != 0)) {
      puStack_a8 = (undefined8 *)0x0;
      uStack_a0 = 0;
      uStack_98 = 0;
      uStack_90 = 0;
      puStack_a8 = (undefined8 *)FUN_000108e0(0x20);
      uVar14 = uRam0000000000679438;
      uStack_98 = _DAT_006839b0;
      uStack_90 = uRam00000000006839b8;
      *puStack_a8 = _DAT_00679430;
      puStack_a8[1] = uVar14;
      *(undefined2 *)(puStack_a8 + 2) = _DAT_00679440;
      *(undefined1 *)((longlong)puStack_a8 + 0x12) = 0;
      plVar10 = (longlong *)FUN_00010150(0xb6ca70,auStack_68,&puStack_a8);
      iVar8 = *(int *)(*plVar10 + 0x30);
      if (0xf < uStack_90) {
        if ((uStack_90 + 1 < 0x1000) ||
           ((ulonglong)((longlong)puStack_a8 + (-8 - puStack_a8[-1])) < 0x20)) {
          FUN_0049c290();
          goto LAB_002f9179;
        }
        FUN_004c2024(0,0,0,0,0);
LAB_002f9cdf:
        FUN_004c2024(0,0,0,0,0);
LAB_002f9cf4:
        FUN_004c2024(0,0,0,0,0);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
LAB_002f9179:
      if (iVar8 == 0) {
        if ((param_1[0x20] & 2) != 0) {
          uVar11 = FUN_00007430(param_2);
          if ((uVar11 & 1) != 0) {
            iVar7 = FUN_004c241c();
            puStack_a8 = (undefined8 *)0x0;
            uStack_a0 = 0;
            uStack_98 = 0;
            uStack_90 = 0;
            puStack_a8 = (undefined8 *)FUN_000108e0(0x20);
            uVar14 = uRam00000000006792c0;
            uStack_98 = _DAT_006839d0;
            uStack_90 = uRam00000000006839d8;
            *puStack_a8 = _DAT_006792b8;
            puStack_a8[1] = uVar14;
            *(undefined4 *)(puStack_a8 + 2) = _DAT_006792c8;
            *(char *)((longlong)puStack_a8 + 0x14) = (char)iVar8;
            plVar10 = (longlong *)FUN_00010150(0xb6ca70,auStack_68,&puStack_a8);
            iVar8 = *(int *)(*plVar10 + 0x30);
            if (0xf < uStack_90) {
              FUN_00011830(&puStack_a8,puStack_a8);
            }
            if (iVar7 % 100 < iVar8) goto LAB_002f9829;
            goto LAB_002f9825;
          }
          iVar7 = FUN_004c241c();
          puStack_a8 = (undefined8 *)0x0;
          uStack_a0 = 0;
          uStack_98 = 0;
          uStack_90 = 0;
          puStack_a8 = (undefined8 *)FUN_000108e0(0x20);
          uVar14 = uRam00000000006792c0;
          uStack_98 = _DAT_006839d0;
          uStack_90 = uRam00000000006839d8;
          *puStack_a8 = _DAT_006792b8;
          puStack_a8[1] = uVar14;
          *(undefined4 *)(puStack_a8 + 2) = _DAT_006792c8;
          *(undefined1 *)((longlong)puStack_a8 + 0x14) = 0;
          plVar10 = (longlong *)FUN_00010150(0xb6ca70,auStack_68,&puStack_a8);
          iVar8 = *(int *)(*plVar10 + 0x30);
          if (0xf < uStack_90) {
            FUN_00011830(&puStack_a8,puStack_a8);
          }
          if (iVar7 % 100 < iVar8) goto LAB_002f9825;
        }
      }
      else {
        puStack_a8 = (undefined8 *)0x0;
        uStack_a0 = 0;
        uStack_98 = 0;
        uStack_90 = 0;
        puStack_a8 = (undefined8 *)FUN_000108e0(0x20);
        uVar14 = uRam0000000000679480;
        uStack_98 = _DAT_006839b0;
        uStack_90 = uRam00000000006839b8;
        *puStack_a8 = _DAT_00679478;
        puStack_a8[1] = uVar14;
        *(undefined2 *)(puStack_a8 + 2) = _DAT_00679488;
        *(undefined1 *)((longlong)puStack_a8 + 0x12) = 0;
        bVar3 = false;
        plVar10 = (longlong *)FUN_00010600(0xb6e200,auStack_68,&puStack_a8);
        if (*(char *)(*plVar10 + 0x30) == '\0') {
          puStack_88 = (undefined8 *)0x0;
          uStack_80 = 0;
          uStack_78 = 0;
          uStack_70 = 0;
          puStack_88 = (undefined8 *)FUN_000108e0(0x20);
          uVar14 = uRam0000000000679580;
          uStack_78 = _DAT_006839e0;
          uStack_70 = uRam00000000006839e8;
          *puStack_88 = _DAT_00679578;
          puStack_88[1] = uVar14;
          *(undefined4 *)(puStack_88 + 2) = _DAT_00679588;
          *(undefined1 *)((longlong)puStack_88 + 0x14) = DAT_0067958c;
          *(undefined1 *)((longlong)puStack_88 + 0x15) = 0;
          bVar3 = true;
          plVar10 = (longlong *)FUN_00010600(0xb6e200,auStack_68,&puStack_88);
          if (*(char *)(*plVar10 + 0x30) != '\0') goto LAB_002f93e3;
          bVar4 = false;
        }
        else {
LAB_002f93e3:
          bVar4 = true;
        }
        if (bVar3) {
          if (0xf < uStack_70) {
            if ((0xfff < uStack_70 + 1) &&
               (0x1f < (ulonglong)((longlong)puStack_88 + (-8 - puStack_88[-1]))))
            goto LAB_002f9cdf;
            FUN_0049c290();
          }
          uStack_78 = _DAT_00683890;
          uStack_70 = uRam0000000000683898;
          puStack_88 = (undefined8 *)((ulonglong)puStack_88 & 0xffffffffffffff00);
        }
        if (0xf < uStack_90) {
          if ((0xfff < uStack_90 + 1) &&
             (0x1f < (ulonglong)((longlong)puStack_a8 + (-8 - puStack_a8[-1])))) goto LAB_002f9cf4;
          FUN_0049c290();
        }
        if (bVar4) {
          aiStack_58[1] = 0xf;
          aiStack_58[0] = 2;
          puStack_a8 = (undefined8 *)0x0;
          uStack_a0 = 0;
          uStack_98 = 0;
          uStack_90 = 0;
          puStack_a8 = (undefined8 *)FUN_000108e0(0x20);
          uVar14 = uRam0000000000679460;
          uStack_98 = _DAT_00683a10;
          uStack_90 = uRam0000000000683a18;
          *puStack_a8 = _DAT_00679458;
          puStack_a8[1] = uVar14;
          puStack_a8[2] = _DAT_00679468;
          *(undefined1 *)(puStack_a8 + 3) = 0;
          plVar10 = (longlong *)FUN_00010150(0xb6ca70,auStack_68,&puStack_a8);
          iVar8 = *(int *)(*plVar10 + 0x30);
          piVar15 = aiStack_58;
          if (1 < iVar8) {
            piVar15 = (int *)(*plVar10 + 0x30);
          }
          piVar12 = aiStack_58 + 1;
          if (iVar8 < 0x10) {
            piVar12 = piVar15;
          }
          iVar8 = *piVar12;
          if (0xf < uStack_90) {
            FUN_00011830(&puStack_a8,puStack_a8);
          }
          aiStack_58[3] = 10;
          aiStack_58[2] = 1;
          puStack_a8 = (undefined8 *)0x0;
          uStack_a0 = 0;
          uStack_98 = 0;
          uStack_90 = 0;
          puStack_a8 = (undefined8 *)FUN_000108e0(0x20);
          uVar14 = uRam0000000000679560;
          uStack_98 = _DAT_00683a40;
          uStack_90 = uRam0000000000683a48;
          *puStack_a8 = _DAT_00679558;
          puStack_a8[1] = uVar14;
          puStack_a8[2] = _DAT_00679568;
          *(undefined2 *)(puStack_a8 + 3) = _DAT_00679570;
          *(undefined1 *)((longlong)puStack_a8 + 0x1a) = DAT_00679572;
          *(undefined1 *)((longlong)puStack_a8 + 0x1b) = 0;
          plVar10 = (longlong *)FUN_00010150(0xb6ca70,auStack_68,&puStack_a8);
          iVar7 = *(int *)(*plVar10 + 0x30);
          piVar15 = aiStack_58 + 2;
          if (0 < iVar7) {
            piVar15 = (int *)(*plVar10 + 0x30);
          }
          piVar12 = aiStack_58 + 3;
          if (iVar7 < 0xb) {
            piVar12 = piVar15;
          }
          iVar7 = *piVar12;
          if (0xf < uStack_90) {
            FUN_00011830(&puStack_a8,puStack_a8);
          }
          uVar11 = FUN_00007430(param_2);
          if ((uVar11 & 1) == 0) {
            if ((*(uint *)(param_1 + 0x20) & 2) != 0) {
              *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffd;
            }
            puStack_a8 = (undefined8 *)0x0;
            uStack_a0 = 0;
            uStack_98 = 0;
            uStack_90 = 0;
            puStack_a8 = (undefined8 *)FUN_000108e0(0x20);
            uVar14 = uRam0000000000679580;
            uStack_98 = _DAT_006839e0;
            uStack_90 = uRam00000000006839e8;
            *puStack_a8 = _DAT_00679578;
            puStack_a8[1] = uVar14;
            *(undefined4 *)(puStack_a8 + 2) = _DAT_00679588;
            *(undefined1 *)((longlong)puStack_a8 + 0x14) = DAT_0067958c;
            *(undefined1 *)((longlong)puStack_a8 + 0x15) = 0;
            plVar10 = (longlong *)FUN_00010600(0xb6e200,auStack_68,&puStack_a8);
            cVar5 = *(char *)(*plVar10 + 0x30);
            FUN_00010ce0(&puStack_a8);
            if ((cVar5 != '\0') && (*(int *)param_1 - _DAT_00b6b858 < iVar7)) {
              *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 2;
            }
          }
          else {
            if ((param_1[0x20] & 2) != 0) {
              _DAT_00b6b858 = *(int *)param_1;
              puStack_a8 = (undefined8 *)0x0;
              uStack_a0 = 0;
              uStack_98 = 0;
              uStack_90 = 0;
              puStack_a8 = (undefined8 *)FUN_000108e0(0x20);
              uVar14 = uRam0000000000679480;
              uStack_98 = _DAT_006839b0;
              uStack_90 = uRam00000000006839b8;
              *puStack_a8 = _DAT_00679478;
              puStack_a8[1] = uVar14;
              *(undefined2 *)(puStack_a8 + 2) = _DAT_00679488;
              *(undefined1 *)((longlong)puStack_a8 + 0x12) = 0;
              plVar10 = (longlong *)FUN_00010600(0xb6e200,auStack_68,&puStack_a8);
              cVar5 = *(char *)(*plVar10 + 0x30);
              if (0xf < uStack_90) {
                FUN_00011830(&puStack_a8,puStack_a8);
              }
              if (cVar5 != '\0') {
                _DAT_00b6b8b8 = _DAT_00b6b8b8 + 1;
              }
            }
            puStack_a8 = (undefined8 *)0x0;
            uStack_a0 = 0;
            uStack_98 = 0;
            uStack_90 = 0;
            puStack_a8 = (undefined8 *)FUN_000108e0(0x20);
            uVar14 = uRam0000000000679480;
            uStack_98 = _DAT_006839b0;
            uStack_90 = uRam00000000006839b8;
            *puStack_a8 = _DAT_00679478;
            puStack_a8[1] = uVar14;
            *(undefined2 *)(puStack_a8 + 2) = _DAT_00679488;
            *(undefined1 *)((longlong)puStack_a8 + 0x12) = 0;
            plVar10 = (longlong *)FUN_00010600(0xb6e200,auStack_68,&puStack_a8);
            if ((*(char *)(*plVar10 + 0x30) == '\0') || (_DAT_00b6b8b8 < iVar8)) {
              bVar3 = false;
            }
            else {
              bVar3 = true;
            }
            if (0xf < uStack_90) {
              FUN_00011830(&puStack_a8,puStack_a8);
            }
            if (bVar3) {
              _DAT_00b6b8b8 = 0;
              goto LAB_002f9825;
            }
          }
        }
        else if (((param_1[0x20] & 2) != 0) && (uVar11 = FUN_00007430(param_2), (uVar11 & 1) == 0))
        {
LAB_002f9825:
          *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffd;
        }
      }
    }
  }
LAB_002f9829:
  puStack_88 = (undefined8 *)0x0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  puStack_88 = (undefined8 *)FUN_000108e0(0x20);
  uVar14 = uRam00000000006795b0;
  uStack_78 = _DAT_00683990;
  uStack_70 = uRam0000000000683998;
  *puStack_88 = _DAT_006795a8;
  puStack_88[1] = uVar14;
  *(undefined1 *)(puStack_88 + 2) = 0;
  plVar10 = (longlong *)FUN_00010600(0xb6e200,auStack_68,&puStack_88);
  if (*(char *)(*plVar10 + 0x30) == '\0') {
LAB_002f98ec:
    bVar3 = false;
  }
  else {
    puStack_a8 = (undefined8 *)0x0;
    uStack_a0 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    puStack_a8 = (undefined8 *)FUN_000108e0(0x20);
    uVar14 = uRam00000000006642d8;
    uStack_98 = 0x14;
    uStack_90 = 0x1f;
    *puStack_a8 = _DAT_006642d0;
    puStack_a8[1] = uVar14;
    *(undefined4 *)(puStack_a8 + 2) = _DAT_006642e0;
    *(undefined1 *)((longlong)puStack_a8 + 0x14) = 0;
    cVar5 = FUN_000065e0(&puStack_a8,0);
    if (cVar5 == '\0') goto LAB_002f98ec;
    bVar3 = true;
  }
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_88 + (-8 - puStack_88[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290();
  }
  cVar5 = FUN_002f5f10(param_1,param_2);
  if ((bVar3) && (cVar5 == '\0')) {
    FUN_002f6460(param_1,param_2);
  }
  FUN_002f4c20(param_1,param_2);
  uStack_78 = _DAT_00683960;
  uStack_70 = uRam0000000000683968;
  puStack_88 = _DAT_00679548;
  uStack_80._0_5_ = CONCAT14(DAT_00679554,_DAT_00679550);
  uStack_80 = (ulonglong)(uint5)uStack_80;
  plVar10 = (longlong *)FUN_00010600(0xb6e200,auStack_68,&puStack_88);
  if (((*(char *)(*plVar10 + 0x30) == '\0') || (_DAT_007ea850 == (longlong *)0x0)) ||
     (cVar5 = (**(code **)(*_DAT_007ea850 + 0x78))(_DAT_007ea850,0xf), cVar5 == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_88 + (-8 - puStack_88[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290();
  }
  if (bVar3) {
    if ((*param_1 & 1) == 0) {
      uVar6 = *(uint *)(param_1 + 0x20) & 0xffffffdf;
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x20) | 0x20;
    }
    *(uint *)(param_1 + 0x20) = uVar6;
  }
  plVar10 = (longlong *)(**(code **)(*param_2 + 0x8b8))(param_2);
  puStack_a8 = (undefined8 *)0x0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  puStack_a8 = (undefined8 *)FUN_000108e0(0x20);
  uVar14 = uRam0000000000679538;
  uStack_98 = _DAT_00683990;
  uStack_90 = uRam0000000000683998;
  *puStack_a8 = _DAT_00679530;
  puStack_a8[1] = uVar14;
  *(undefined1 *)(puStack_a8 + 2) = 0;
  plVar13 = (longlong *)FUN_00010600(0xb6e200,auStack_68,&puStack_a8);
  if (((*(char *)(*plVar13 + 0x30) == '\0') || ((param_1[0x20] & 1) == 0)) ||
     (plVar10 == (longlong *)0x0)) {
LAB_002f9b09:
    bVar3 = false;
  }
  else {
    lVar9 = FUN_00006cb0(plVar10,0x643a18);
    if ((lVar9 == 0) || (*(int *)(lVar9 + (longlong)plVar10) < 1)) {
      uVar14 = (**(code **)(*plVar10 + 0xb10))(plVar10);
      iVar8 = FUN_0056bee0(uVar14,0x67fa48);
      if (iVar8 != 0) goto LAB_002f9b09;
    }
    bVar3 = true;
  }
  puVar16 = (uint *)(param_1 + 0x20);
  if (0xf < uStack_90) {
    if ((0xfff < uStack_90 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_a8 + (-8 - puStack_a8[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290();
  }
  if (bVar3) {
    if (DAT_007bb970 != '\0') {
      *puVar16 = *puVar16 | 1;
      DAT_007bb970 = '\0';
    }
    puStack_a8 = (undefined8 *)0x0;
    uStack_a0 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    puStack_a8 = (undefined8 *)FUN_000108e0(0x20);
    uVar14 = uRam0000000000679260;
    uStack_98 = _DAT_006839f0;
    uStack_90 = uRam00000000006839f8;
    *puStack_a8 = _DAT_00679258;
    puStack_a8[1] = uVar14;
    *(undefined4 *)(puStack_a8 + 2) = _DAT_00679268;
    *(undefined2 *)((longlong)puStack_a8 + 0x14) = _DAT_0067926c;
    *(undefined1 *)((longlong)puStack_a8 + 0x16) = 0;
    plVar10 = (longlong *)FUN_0000fc90(0xb6caf0,auStack_68,&puStack_a8);
    fVar1 = *(float *)(*plVar10 + 0x30);
    if (0xf < uStack_90) {
      if ((0xfff < uStack_90 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_a8 + (-8 - puStack_a8[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      FUN_0049c290();
    }
    iVar8 = (*_DAT_0058f628)();
    if (DAT_00b6c84c == '\0') {
      DAT_00b6c84c = '\x01';
      _DAT_00b6c850 = iVar8;
    }
    else if ((int)(fVar1 * _DAT_006836e4) <= iVar8 - _DAT_00b6c850) {
      DAT_00b6c84c = '\0';
      _DAT_00b6c850 = iVar8;
      *puVar16 = *puVar16 & 0xfffffffe;
      goto LAB_002f9c7b;
    }
    *puVar16 = *puVar16 | 1;
  }
  else {
    DAT_007bb970 = '\x01';
  }
LAB_002f9c7b:
  FUN_002f81b0(param_1,param_2);
  return;
}

