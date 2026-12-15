/* Ghidra decompilation of payload RVA 0x30840.
   Recorded boundary 1467 bytes; Ghidra body 1467 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00030840(char *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  undefined8 uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  ulonglong uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  ulonglong uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  ulonglong uStack_80;
  ulonglong uStack_78;
  ulonglong uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  ulonglong uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulonglong uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  
  if (*(ulonglong *)(param_1 + 0x18) < 0x10) {
    pcVar10 = param_1 + *(longlong *)(param_1 + 0x10);
    pcVar11 = param_1;
  }
  else {
    pcVar10 = *(char **)param_1 + *(longlong *)(param_1 + 0x10);
    pcVar11 = *(char **)param_1;
  }
  for (; pcVar11 != pcVar10; pcVar11 = pcVar11 + 1) {
    cVar8 = FUN_004c718c((int)*pcVar11);
    *pcVar11 = cVar8;
  }
  uStack_30 = 0;
  uStack_28 = 5;
  uStack_20 = 0xf;
  uStack_38 = (ulonglong)CONCAT14(DAT_0065fd2c,_DAT_0065fd28);
  bVar7 = false;
  bVar6 = false;
  bVar5 = false;
  bVar4 = false;
  bVar3 = false;
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  pcVar11 = param_1;
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    pcVar11 = *(char **)param_1;
  }
  if (((uVar1 < 5) ||
      (pcVar10 = (char *)FUN_0049fbb0(pcVar11,pcVar11 + uVar1,&uStack_38,5),
      pcVar10 == pcVar11 + uVar1)) || ((longlong)pcVar10 - (longlong)pcVar11 == -1)) {
    uStack_50 = 0;
    bVar7 = true;
    bVar6 = false;
    bVar5 = false;
    bVar4 = false;
    bVar3 = false;
    uStack_48 = 3;
    uStack_40 = 0xf;
    uStack_58 = (ulonglong)(uint3)_DAT_0065fd40;
    uVar1 = *(ulonglong *)(param_1 + 0x10);
    pcVar11 = param_1;
    if (0xf < *(ulonglong *)(param_1 + 0x18)) {
      pcVar11 = *(char **)param_1;
    }
    if (((2 < uVar1) &&
        (pcVar10 = (char *)FUN_0049fbb0(pcVar11,pcVar11 + uVar1,&uStack_58,3),
        pcVar10 != pcVar11 + uVar1)) && ((longlong)pcVar10 - (longlong)pcVar11 != -1))
    goto LAB_00030b5f;
    uStack_b0 = 0;
    uStack_a8 = 7;
    uStack_a0 = 0xf;
    uStack_b8 = (ulonglong)CONCAT16(DAT_0065fd3e,CONCAT24(_DAT_0065fd3c,_DAT_0065fd38));
    bVar7 = true;
    bVar6 = true;
    bVar5 = false;
    bVar4 = false;
    bVar3 = false;
    uVar1 = *(ulonglong *)(param_1 + 0x10);
    pcVar11 = param_1;
    if (0xf < *(ulonglong *)(param_1 + 0x18)) {
      pcVar11 = *(char **)param_1;
    }
    if (((6 < uVar1) &&
        (pcVar10 = (char *)FUN_0049fbb0(pcVar11,pcVar11 + uVar1,&uStack_b8,7),
        pcVar10 != pcVar11 + uVar1)) && ((longlong)pcVar10 - (longlong)pcVar11 != -1))
    goto LAB_00030b5f;
    uStack_68 = 9;
    uStack_60 = 0xf;
    uStack_78 = _DAT_0065fd50;
    uStack_70 = (ulonglong)DAT_0065fd58;
    bVar7 = true;
    bVar6 = true;
    bVar5 = true;
    bVar4 = false;
    bVar3 = false;
    uVar1 = *(ulonglong *)(param_1 + 0x10);
    pcVar11 = param_1;
    if (0xf < *(ulonglong *)(param_1 + 0x18)) {
      pcVar11 = *(char **)param_1;
    }
    if (((8 < uVar1) &&
        (pcVar10 = (char *)FUN_0049fbb0(pcVar11,pcVar11 + uVar1,&uStack_78,9),
        pcVar10 != pcVar11 + uVar1)) && ((longlong)pcVar10 - (longlong)pcVar11 != -1))
    goto LAB_00030b5f;
    uStack_90 = 0;
    uStack_88 = 5;
    uStack_80 = 0xf;
    uStack_98 = (ulonglong)CONCAT14(DAT_0065fd48,_DAT_0065fd44);
    bVar7 = true;
    bVar6 = true;
    bVar5 = true;
    bVar4 = true;
    bVar3 = false;
    uVar1 = *(ulonglong *)(param_1 + 0x10);
    pcVar11 = param_1;
    if (0xf < *(ulonglong *)(param_1 + 0x18)) {
      pcVar11 = *(char **)param_1;
    }
    if (((4 < uVar1) &&
        (pcVar10 = (char *)FUN_0049fbb0(pcVar11,pcVar11 + uVar1,&uStack_98,5),
        pcVar10 != pcVar11 + uVar1)) && ((longlong)pcVar10 - (longlong)pcVar11 != -1))
    goto LAB_00030b5f;
    uStack_d0 = 0;
    uStack_c8 = 5;
    uStack_c0 = 0xf;
    uStack_d8 = (ulonglong)CONCAT14(DAT_0065fd78,_DAT_0065fd74);
    bVar7 = true;
    bVar6 = true;
    bVar5 = true;
    bVar4 = true;
    bVar3 = true;
    uVar1 = *(ulonglong *)(param_1 + 0x10);
    pcVar11 = param_1;
    if (0xf < *(ulonglong *)(param_1 + 0x18)) {
      pcVar11 = *(char **)param_1;
    }
    if (((4 < uVar1) &&
        (pcVar10 = (char *)FUN_0049fbb0(pcVar11,pcVar11 + uVar1,&uStack_d8,5),
        pcVar10 != pcVar11 + uVar1)) && ((longlong)pcVar10 - (longlong)pcVar11 != -1))
    goto LAB_00030b5f;
    uVar9 = 0;
  }
  else {
LAB_00030b5f:
    uVar9 = 1;
  }
  if (bVar3) {
    if (uStack_c0 < 0x10) {
LAB_00030bae:
      uStack_c8 = 0;
      uStack_c0 = 0xf;
      uStack_d8 = uStack_d8 & 0xffffffffffffff00;
      goto LAB_00030bbe;
    }
    if ((uStack_c0 + 1 < 0x1000) || ((uStack_d8 - *(longlong *)(uStack_d8 - 8)) - 8 < 0x20)) {
      FUN_0049c290();
      goto LAB_00030bae;
    }
LAB_00030d98:
    FUN_004c2024(0,0,0,0,0);
LAB_00030dad:
    FUN_004c2024(0,0,0,0,0);
LAB_00030dc2:
    FUN_004c2024(0,0,0,0,0);
  }
  else {
LAB_00030bbe:
    if (bVar4) {
      if (uStack_80 < 0x10) {
LAB_00030c02:
        uStack_88 = 0;
        uStack_80 = 0xf;
        uStack_98 = uStack_98 & 0xffffffffffffff00;
        goto LAB_00030c12;
      }
      if ((uStack_80 + 1 < 0x1000) || ((uStack_98 - *(longlong *)(uStack_98 - 8)) - 8 < 0x20)) {
        FUN_0049c290();
        goto LAB_00030c02;
      }
      goto LAB_00030dad;
    }
LAB_00030c12:
    if (bVar5) {
      if (uStack_60 < 0x10) {
LAB_00030c56:
        uStack_68 = 0;
        uStack_60 = 0xf;
        uStack_78 = uStack_78 & 0xffffffffffffff00;
        goto LAB_00030c66;
      }
      if ((uStack_60 + 1 < 0x1000) || ((uStack_78 - *(longlong *)(uStack_78 - 8)) - 8 < 0x20)) {
        FUN_0049c290();
        goto LAB_00030c56;
      }
      goto LAB_00030dc2;
    }
LAB_00030c66:
    if (!bVar6) {
LAB_00030cba:
      if (bVar7) {
        if (0xf < uStack_40) {
          if ((0xfff < uStack_40 + 1) && (0x1f < (uStack_58 - *(longlong *)(uStack_58 - 8)) - 8))
          goto LAB_00030dec;
          FUN_0049c290();
        }
        uStack_48 = 0;
        uStack_40 = 0xf;
        uStack_58 = uStack_58 & 0xffffffffffffff00;
      }
      if (uStack_20 < 0x10) {
LAB_00030d4b:
        uStack_38 = uStack_38 & 0xffffffffffffff00;
        uStack_20 = 0xf;
        uStack_28 = 0;
        FUN_00010ce0(param_1);
        return uVar9;
      }
      if ((uStack_20 + 1 < 0x1000) || ((uStack_38 - *(longlong *)(uStack_38 - 8)) - 8 < 0x20)) {
        FUN_0049c290();
        goto LAB_00030d4b;
      }
      FUN_004c2024(0,0,0,0,0);
      goto LAB_00030d98;
    }
    if (uStack_a0 < 0x10) {
LAB_00030caa:
      uStack_a8 = 0;
      uStack_a0 = 0xf;
      uStack_b8 = uStack_b8 & 0xffffffffffffff00;
      goto LAB_00030cba;
    }
    if ((uStack_a0 + 1 < 0x1000) || ((uStack_b8 - *(longlong *)(uStack_b8 - 8)) - 8 < 0x20)) {
      FUN_0049c290();
      goto LAB_00030caa;
    }
  }
  FUN_004c2024(0,0,0,0,0);
LAB_00030dec:
  FUN_004c2024(0,0,0,0,0);
  pcVar2 = (code *)swi(3);
  uVar9 = (*pcVar2)();
  return uVar9;
}

