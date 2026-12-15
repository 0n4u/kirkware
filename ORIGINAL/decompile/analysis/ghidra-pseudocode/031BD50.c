/* Ghidra decompilation of payload RVA 0x31BD50.
   Recorded boundary 1746 bytes; Ghidra body 1746 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0031bd50(undefined8 *param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar11;
  undefined4 auStackX_18 [2];
  undefined8 *puStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  ulonglong uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  undefined8 uStack_80;
  longlong lStack_78;
  longlong lStack_70;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 *puStack_38;
  undefined8 *puStack_30;
  undefined8 uStack_28;
  
  (*_DAT_0080a9d0)();
  if ((((_DAT_00b6bc78 != 0) && (cVar3 = FUN_0001d4b0(), cVar3 != '\0')) &&
      (cVar3 = (**(code **)(*_DAT_007ea8a8 + 0xd0))(), cVar3 != '\0')) &&
     (plVar6 = (longlong *)(**(code **)(*_DAT_007ea818 + 0x330))(), plVar6 != (longlong *)0x0)) {
    (**(code **)(*plVar6 + 0x78))(plVar6,_DAT_00b6bc78);
    (**(code **)*plVar6)(plVar6);
    (**(code **)(*plVar6 + 0x20))(plVar6,0);
    DAT_007e8fac = 1;
    DAT_00b6bc70 = 1;
    (*_DAT_0080a9d0)(param_1,param_2);
    DAT_00b6bc70 = '\0';
    DAT_007e8fac = 0;
    (**(code **)(*plVar6 + 8))(plVar6);
    (**(code **)(*plVar6 + 0x20))(plVar6,_DAT_00b6bc78);
  }
  cVar3 = (**(code **)(*_DAT_007ea8a8 + 0x2a8))();
  if (cVar3 != '\0') {
    puStack_b8 = (undefined8 *)0x0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    puStack_b8 = (undefined8 *)FUN_000108e0(0x20);
    uVar11 = uRam0000000000679758;
    uStack_a8 = _DAT_006839f0;
    uStack_a0 = uRam00000000006839f8;
    *puStack_b8 = _DAT_00679750;
    puStack_b8[1] = uVar11;
    *(undefined4 *)(puStack_b8 + 2) = _DAT_00679760;
    *(undefined2 *)((longlong)puStack_b8 + 0x14) = _DAT_00679764;
    *(undefined1 *)((longlong)puStack_b8 + 0x16) = 0;
    plVar6 = (longlong *)FUN_00010600(0xb6e200,&lStack_78,&puStack_b8);
    cVar3 = *(char *)(*plVar6 + 0x30);
    if (0xf < uStack_a0) {
      if ((0xfff < uStack_a0 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_b8 + (-8 - puStack_b8[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      FUN_0049c290();
    }
    if (cVar3 != '\0') {
      FUN_002826e0(0x681be8,1);
    }
    puStack_b8 = (undefined8 *)0x0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    puStack_b8 = (undefined8 *)FUN_000108e0(0x20);
    uVar11 = uRam00000000006798d0;
    uStack_a8 = _DAT_006839c0;
    uStack_a0 = uRam00000000006839c8;
    *puStack_b8 = _DAT_006798c8;
    puStack_b8[1] = uVar11;
    *(undefined2 *)(puStack_b8 + 2) = _DAT_006798d8;
    *(undefined1 *)((longlong)puStack_b8 + 0x12) = DAT_006798da;
    *(undefined1 *)((longlong)puStack_b8 + 0x13) = 0;
    plVar6 = (longlong *)FUN_00010600(0xb6e200,&lStack_78,&puStack_b8);
    cVar3 = *(char *)(*plVar6 + 0x30);
    if (0xf < uStack_a0) {
      if ((0xfff < uStack_a0 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_b8 + (-8 - puStack_b8[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      FUN_0049c290();
    }
    uStack_a8 = _DAT_00683890;
    uStack_a0 = uRam0000000000683898;
    puStack_b8 = (undefined8 *)((ulonglong)puStack_b8 & 0xffffffffffffff00);
    if (cVar3 != '\0') {
      if (_DAT_00b6e4c0 == 2) {
        FUN_0027dd50(0xb6e380,0x681be8,1);
      }
      else if (_DAT_00b6e4c0 == 0) {
        FUN_0027dd50(0xb6e380,0x681be8,1);
        goto LAB_0031c019;
      }
      FUN_0027e380(0xb6e380,0x681be8,1);
    }
  }
LAB_0031c019:
  lVar7 = (**(code **)(*_DAT_007ea8c0 + 0x30))(_DAT_007ea8c0,0);
  if (lVar7 == 0) {
    return;
  }
  lVar8 = (**(code **)(*_DAT_007ea8c0 + 0x30))(_DAT_007ea8c0,2);
  if (lVar8 == 0) {
    return;
  }
  cVar3 = (**(code **)(*_DAT_007ea8a8 + 0x2a8))();
  if (cVar3 != '\0') {
    return;
  }
  if (DAT_007ce9bc != '\0') {
    return;
  }
  _DAT_00b69304 = (float)_DAT_007d4a5c;
  _DAT_00b69308 = (float)_DAT_007d4a60;
  plVar6 = (longlong *)(**(code **)(*_DAT_007ea818 + 0x330))();
  if (_DAT_0080a9c8 == 0) {
    pcVar1 = *(code **)(*_DAT_007ea818 + 0x2c0);
    iVar4 = (**(code **)(*_DAT_007ea818 + 0x120))();
    _DAT_0080a9c8 = (*pcVar1)(_DAT_007ea818,_DAT_007d4a5c,_DAT_007d4a60,1,(longlong)iVar4,0);
  }
  if ((plVar6 != (longlong *)0x0) &&
     ((cVar3 = FUN_0001d4b0(), cVar3 == '\0' || (DAT_00b6bc70 != '\0')))) {
    (**(code **)(*plVar6 + 0x20))(plVar6,0);
    (**(code **)(*plVar6 + 0x78))(plVar6,_DAT_0080a9c8);
  }
  cVar3 = FUN_0001d4b0();
  if ((cVar3 == '\0') || (uVar11 = extraout_XMM0_Qa, DAT_00b6bc70 != '\0')) {
    uVar11 = FUN_0001a4b0(&DAT_007ea0c0,lVar7);
  }
  auStackX_18[0] = 1;
  plVar9 = (longlong *)FUN_001c1a00(uVar11,&lStack_78,auStackX_18);
  uVar11 = FUN_000525a0(*plVar9 + 0x18);
  plVar9 = (longlong *)FUN_001c1a00(uVar11,&lStack_78,auStackX_18);
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  puStack_88 = (undefined8 *)0x0;
  uStack_80 = 0x7da690;
  puStack_b8 = param_1;
  uVar11 = FUN_002f3560(*plVar9 + 0x18,&puStack_b8);
  plVar9 = (longlong *)FUN_001c1a00(uVar11,&lStack_78,auStackX_18);
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  puStack_38 = (undefined8 *)0x0;
  puStack_30 = (undefined8 *)0x0;
  uStack_28 = 0x7da670;
  uStack_60 = param_2;
  uVar11 = FUN_002f3560(*plVar9 + 0x18,&uStack_60);
  uVar5 = (uint)uStack_28 & 3;
  puVar10 = puStack_38;
  if (uVar5 != 1) {
    if (uVar5 != 2) goto LAB_0031c288;
    puVar10 = &uStack_60;
  }
  uVar11 = (*(code *)*puStack_30)(puVar10);
LAB_0031c288:
  uStack_28 = 0;
  uVar5 = (uint)uStack_80 & 3;
  if (uVar5 == 1) {
    uVar11 = (*(code *)*puStack_88)(uStack_90);
  }
  else if (uVar5 == 2) {
    uVar11 = (*(code *)*puStack_88)(&puStack_b8);
  }
  FUN_000510a0(uVar11,1);
  _DAT_00b69300 = _DAT_007d4a18;
  cVar3 = FUN_0001d4b0();
  if ((cVar3 == '\0') || (DAT_00b6bc70 != '\0')) {
    FUN_00057020(&lStack_78);
    for (; lStack_78 != lStack_70; lStack_78 = lStack_78 + 0x28) {
      FUN_0000f400(&uStack_60,lStack_78);
      uVar11 = *(undefined8 *)(lStack_78 + 0x20);
      puStack_b8 = (undefined8 *)0x0;
      uStack_b0 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      uStack_40 = uVar11;
      puStack_b8 = (undefined8 *)FUN_000108e0(0x20);
      uVar2 = uRam0000000000681c18;
      uStack_a8 = 0x10;
      uStack_a0 = 0x1f;
      *puStack_b8 = _DAT_00681c10;
      puStack_b8[1] = uVar2;
      *(undefined1 *)(puStack_b8 + 2) = 0;
      FUN_0014ce20(_DAT_00b6b160,uVar11,&puStack_b8,0);
      FUN_00010ce0(&uStack_60);
    }
    FUN_0000eac0(&lStack_78);
  }
  if ((plVar6 != (longlong *)0x0) &&
     ((cVar3 = FUN_0001d4b0(), cVar3 == '\0' || (DAT_00b6bc70 != '\0')))) {
    (**(code **)(*plVar6 + 0x20))(plVar6,_DAT_0080a9c8);
  }
  return;
}

