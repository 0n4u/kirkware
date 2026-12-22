/* Ghidra decompilation of payload RVA 0x1A6E50.
   Recorded boundary 911 bytes; Ghidra body 911 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001a6e50(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined *puVar9;
  undefined1 auStack_48 [16];
  undefined8 *puStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  
  if ((_DAT_007ea8a0 != (longlong *)0x0) && (_DAT_007ea8a8 != (longlong *)0x0)) {
    uVar5 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
    lVar7 = (**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar5);
    if (DAT_00b6942a != '\0') {
      FUN_001a4d20(lVar7);
      DAT_00b6942a = '\0';
    }
    puStack_38 = (undefined8 *)0x0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    puStack_38 = (undefined8 *)FUN_000108e0(0x20);
    uVar6 = uRam000000000066c8b0;
    uStack_28 = _DAT_006839f0;
    uStack_20 = uRam00000000006839f8;
    *puStack_38 = _DAT_0066c8a8;
    puStack_38[1] = uVar6;
    *(undefined4 *)(puStack_38 + 2) = _DAT_0066c8b8;
    *(undefined2 *)((longlong)puStack_38 + 0x14) = _DAT_0066c8bc;
    *(undefined1 *)((longlong)puStack_38 + 0x16) = 0;
    plVar8 = (longlong *)FUN_00010600(0xb6e200,auStack_48,&puStack_38);
    if ((*(char *)(*plVar8 + 0x30) == '\0') || ((DAT_00b6967b == '\0' && (DAT_00b6970c == '\0')))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (0xf < uStack_20) {
      if (0xfff < uStack_20 + 1) {
        if (0x1f < (ulonglong)((longlong)puStack_38 + (-8 - puStack_38[-1]))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar1 = (code *)swi(3);
          uVar6 = (*pcVar1)();
          return uVar6;
        }
      }
      FUN_0049c290();
    }
    uStack_28 = _DAT_00683890;
    uStack_20 = uRam0000000000683898;
    puStack_38 = (undefined8 *)((ulonglong)puStack_38 & 0xffffffffffffff00);
    cVar3 = (**(code **)(*_DAT_007ea8a8 + 0xd0))();
    if (((cVar3 == '\0') || (lVar7 == 0)) || (!bVar2)) {
      puStack_38 = (undefined8 *)0x0;
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_20 = 0;
      puStack_38 = (undefined8 *)FUN_000108e0(0x20);
      uVar6 = uRam000000000066c8b0;
      uStack_28 = _DAT_006839f0;
      uStack_20 = uRam00000000006839f8;
      *puStack_38 = _DAT_0066c8a8;
      puStack_38[1] = uVar6;
      *(undefined4 *)(puStack_38 + 2) = _DAT_0066c8b8;
      *(undefined2 *)((longlong)puStack_38 + 0x14) = _DAT_0066c8bc;
      *(undefined1 *)((longlong)puStack_38 + 0x16) = 0;
      plVar8 = (longlong *)FUN_00010600(0xb6e200,auStack_48,&puStack_38);
      if ((*(char *)(*plVar8 + 0x30) == '\0') && (DAT_00b6967b != '\0')) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (0xf < uStack_20) {
        if (0xfff < uStack_20 + 1) {
          if (0x1f < (ulonglong)((longlong)puStack_38 + (-8 - puStack_38[-1]))) {
            FUN_004c2024(0,0,0,0,0);
            pcVar1 = (code *)swi(3);
            uVar6 = (*pcVar1)();
            return uVar6;
          }
        }
        FUN_0049c290();
      }
      if (bVar2) {
        FUN_00197490();
      }
      if (DAT_00b6970c == '\0') {
        FUN_001a6dd0();
      }
    }
    else {
      FUN_001944e0(param_2);
      puStack_38 = (undefined8 *)0x0;
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_20 = 0;
      puStack_38 = (undefined8 *)FUN_000108e0(0x20);
      uVar6 = uRam000000000066c8e8;
      uStack_28 = _DAT_00683a20;
      uStack_20 = uRam0000000000683a28;
      *puStack_38 = _DAT_0066c8e0;
      puStack_38[1] = uVar6;
      puStack_38[2] = _DAT_0066c8f0;
      *(undefined1 *)(puStack_38 + 3) = DAT_0066c8f8;
      *(undefined1 *)((longlong)puStack_38 + 0x19) = 0;
      plVar8 = (longlong *)FUN_00010600(0xb6e200,auStack_48,&puStack_38);
      if (((*(char *)(*plVar8 + 0x30) == '\0') && ((DAT_00b6967b == '\0' || (DAT_00b69ad0 == '\0')))
          ) && ((DAT_00b6970c == '\0' || (DAT_00b69ad0 == '\0')))) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (0xf < uStack_20) {
        if (0xfff < uStack_20 + 1) {
          if (0x1f < (ulonglong)((longlong)puStack_38 + (-8 - puStack_38[-1]))) {
            FUN_004c2024(0,0,0,0,0);
            pcVar1 = (code *)swi(3);
            uVar6 = (*pcVar1)();
            return uVar6;
          }
        }
        FUN_0049c290();
      }
      if (bVar2) {
        FUN_001a56e0(lVar7,param_2);
      }
    }
  }
  uStack_30 = 0x1928be;
  iVar4 = FUN_004a02c8(0x6fa910);
  if (iVar4 == 0) {
    if (_DAT_006fa95c != 0x7fffffff) {
      if (DAT_00b6967b == '\0') {
        uStack_30 = 0x1928f3;
        FUN_001975b0();
        puVar9 = &DAT_00b6b650;
        lVar7 = _DAT_00b6b650;
      }
      else {
        puVar9 = &DAT_00b6b590;
        lVar7 = _DAT_00b6b590;
      }
      uStack_30 = 0x192926;
      FUN_001af010(0x6fa800,lVar7,(*(longlong *)(puVar9 + 8) - lVar7 >> 5) * 0x4ec4ec4ec4ec4ec5);
      puVar9 = (undefined *)0xb6b700;
      if (DAT_00b6967b != '\0') {
        puVar9 = &DAT_00b6b740;
      }
      if (puVar9 != (undefined *)0x6fa818) {
        uStack_30 = 0x192953;
        FUN_0008d9b0(0x6fa818,puVar9);
        _DAT_006fa830 = *(undefined8 *)(puVar9 + 0x18);
      }
      uStack_30 = 0x19298d;
      FUN_0014a5e0(0x6fa838,_DAT_00b69bc8,(_DAT_00b69bd0 - _DAT_00b69bc8 >> 2) * -0x5555555555555555
                  );
      uStack_30 = 0x1929b2;
      FUN_0014a5e0(0x6fa850,_DAT_00b69ad8,(_DAT_00b69ae0 - _DAT_00b69ad8 >> 2) * -0x5555555555555555
                  );
      uStack_30 = 0x1929c5;
      FUN_0008d9b0(0x6fa868,&DAT_00b69af0);
      _DAT_006fa880 = _DAT_00b69b08;
      uStack_30 = 0x1929e6;
      FUN_0008d9b0(0x6fa888,&DAT_00b69b28);
      uStack_30 = 0x192a0b;
      FUN_0014a5e0(0x6fa8a0,_DAT_00b69bb0,(_DAT_00b69bb8 - _DAT_00b69bb0 >> 2) * -0x5555555555555555
                  );
      _DAT_006fa8b8 = _DAT_00b69c54;
      _DAT_006fa8bc = _DAT_00b69ba0;
      _DAT_006fa8c4 = _DAT_00b69ba8;
      if ((DAT_00b6967b != '\0') || (DAT_006fa8c8 = DAT_00b6967b, DAT_00b6970c != '\0')) {
        DAT_006fa8c8 = '\x01';
      }
      _DAT_006fa8cc = _DAT_006fa908;
      _DAT_006fa8d0 = 0xffffffff;
      if (DAT_00b6967b != '\0') {
        _DAT_006fa8d0 = _DAT_00b6a2f8;
      }
      _DAT_006fa95c = _DAT_006fa95c + -1;
      if (_DAT_006fa95c == 0) {
        uRam00000000006fa958 = 0xffffffff;
        uStack_30 = 0x4a02eb;
        (*_DAT_0058f2c8)(0x6fa920);
      }
      return 0;
    }
    _DAT_006fa95c = 0x7ffffffe;
    uStack_30 = 0x192a99;
    FUN_004a0268(6);
    pcVar1 = (code *)swi(3);
    uVar6 = (*pcVar1)();
    return uVar6;
  }
  uStack_30 = 0x192aa4;
  FUN_004a0268(5);
  pcVar1 = (code *)swi(3);
  uVar6 = (*pcVar1)();
  return uVar6;
}

