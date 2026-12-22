/* Ghidra decompilation of payload RVA 0x65E0.
   Recorded boundary 1623 bytes; Ghidra body 1623 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_000065e0(undefined8 *param_1,char param_2)

{
  char cVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  short sVar5;
  int iVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *******pppppppuVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  bool bVar15;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined1 auStack_68 [16];
  undefined8 ******ppppppuStack_58;
  undefined8 uStack_50;
  ulonglong uStack_48;
  ulonglong uStack_40;
  
  bVar15 = false;
  puVar13 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar13 = (undefined8 *)*param_1;
  }
  uVar11 = 0;
  uVar14 = 0xcbf29ce484222325;
  if (param_1[2] != 0) {
    do {
      uVar14 = (uVar14 ^ *(byte *)((longlong)puVar13 + uVar11)) * 0x100000001b3;
      uVar11 = uVar11 + 1;
    } while (uVar11 < (ulonglong)param_1[2]);
  }
  lVar7 = FUN_00010f60(0xb6cb30,auStack_68,param_1,uVar14);
  lVar10 = _DAT_00b6cb38;
  if (*(longlong *)(lVar7 + 8) != 0) {
    lVar10 = *(longlong *)(lVar7 + 8);
  }
  if (lVar10 == _DAT_00b6cb38) {
    plVar8 = (longlong *)FUN_000103c0(0xb6cb30,auStack_68,param_1);
    *(undefined1 *)(*plVar8 + 0x30) = 0;
  }
  plVar8 = (longlong *)FUN_0000ff00(0xb6ca70,auStack_68,param_1);
  uVar11 = 0xf;
  if (*(int *)(*plVar8 + 0x30) == 0) {
    lVar10 = param_1[2];
    if (0x7fffffffffffffffU - lVar10 < 6) {
      FUN_00005ce0();
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return uVar4;
    }
    puVar13 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar13 = (undefined8 *)*param_1;
    }
    ppppppuStack_58 = (undefined8 *******)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uVar14 = lVar10 + 6;
    uVar12 = 0xf;
    pppppppuVar9 = &ppppppuStack_58;
    if (0xf < uVar14) {
      uVar12 = uVar14 | 0xf;
      if (uVar12 < 0x8000000000000000) {
        if (uVar12 < 0x16) {
          uVar12 = 0x16;
        }
      }
      else {
        uVar12 = 0x7fffffffffffffff;
      }
      pppppppuVar9 = (undefined8 *******)FUN_000108e0(uVar12 + 1);
      ppppppuStack_58 = pppppppuVar9;
    }
    uStack_48 = uVar14;
    uStack_40 = uVar12;
    FUN_0056b4d0(pppppppuVar9,puVar13,lVar10);
    *(undefined4 *)((longlong)pppppppuVar9 + lVar10) = _DAT_006437c4;
    *(undefined2 *)((longlong)pppppppuVar9 + lVar10 + 4) = _DAT_006437c8;
    *(undefined1 *)((longlong)pppppppuVar9 + uVar14) = 0;
    bVar15 = true;
    plVar8 = (longlong *)FUN_00010150(0xb6ca70,auStack_68,&ppppppuStack_58);
    if (*(int *)(*plVar8 + 0x30) != 2) {
      bVar3 = true;
      goto LAB_00006796;
    }
  }
  bVar3 = false;
LAB_00006796:
  if ((bVar15) && (0xf < uStack_40)) {
    if ((0xfff < uStack_40 + 1) &&
       (0x1f < (ulonglong)((longlong)ppppppuStack_58 + (-8 - (longlong)ppppppuStack_58[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return uVar4;
    }
    FUN_0049c290();
  }
  if (bVar3) {
    plVar8 = (longlong *)FUN_000103c0(0xb6cb30,auStack_68,param_1);
    *(undefined1 *)(*plVar8 + 0x30) = 0;
    if (param_2 == '\0') {
      FUN_00010ce0(param_1);
      return 1;
    }
  }
  else {
    lVar10 = (*_DAT_0058f878)();
    lVar7 = (*_DAT_0058f880)(0x6437b8,0);
    if ((lVar10 == lVar7) && (DAT_006f9e42 != '\0')) {
      lVar10 = param_1[2];
      if (0x7fffffffffffffffU - lVar10 < 6) {
        FUN_00005ce0();
        pcVar2 = (code *)swi(3);
        uVar4 = (*pcVar2)();
        return uVar4;
      }
      puVar13 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar13 = (undefined8 *)*param_1;
      }
      ppppppuStack_58 = (undefined8 *******)0x0;
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_40 = 0;
      uVar14 = lVar10 + 6;
      pppppppuVar9 = &ppppppuStack_58;
      if (0xf < uVar14) {
        uVar11 = uVar14 | 0xf;
        if (uVar11 < 0x8000000000000000) {
          if (uVar11 < 0x16) {
            uVar11 = 0x16;
          }
        }
        else {
          uVar11 = 0x7fffffffffffffff;
        }
        pppppppuVar9 = (undefined8 *******)FUN_000108e0(uVar11 + 1);
        ppppppuStack_58 = pppppppuVar9;
      }
      uStack_48 = uVar14;
      uStack_40 = uVar11;
      FUN_0056b4d0(pppppppuVar9,puVar13,lVar10);
      *(undefined4 *)((longlong)pppppppuVar9 + lVar10) = _DAT_006437c4;
      *(undefined2 *)((longlong)pppppppuVar9 + lVar10 + 4) = _DAT_006437c8;
      *(undefined1 *)((longlong)pppppppuVar9 + uVar14) = 0;
      plVar8 = (longlong *)FUN_00010150(0xb6ca70,auStack_68,&ppppppuStack_58);
      iVar6 = *(int *)(*plVar8 + 0x30);
      if (0xf < uStack_40) {
        if ((0xfff < uStack_40 + 1) &&
           (0x1f < (ulonglong)((longlong)ppppppuStack_58 + (-8 - (longlong)ppppppuStack_58[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar2 = (code *)swi(3);
          uVar4 = (*pcVar2)();
          return uVar4;
        }
        FUN_0049c290();
      }
      uStack_48 = _DAT_00683890;
      uStack_40 = uRam0000000000683898;
      ppppppuStack_58 = (undefined8 ******)((ulonglong)ppppppuStack_58 & 0xffffffffffffff00);
      if (iVar6 == 0) {
        plVar8 = (longlong *)FUN_0000ff00(0xb6ca70,auStack_68,param_1);
        sVar5 = (*_DAT_0058f870)(*(undefined4 *)(*plVar8 + 0x30));
        plVar8 = (longlong *)FUN_000103c0(0xb6cb30,auStack_68,param_1);
        *(bool *)(*plVar8 + 0x30) = sVar5 < 0;
      }
      else if (iVar6 == 1) {
        plVar8 = (longlong *)FUN_0000ff00(0xb6ca70,auStack_68,param_1);
        sVar5 = (*_DAT_0058f870)(*(undefined4 *)(*plVar8 + 0x30));
        if (sVar5 < 0) {
          plVar8 = (longlong *)FUN_000103c0(0xb6cab0,auStack_68,param_1);
          if (*(char *)(*plVar8 + 0x30) == '\0') {
            iVar6 = (*_DAT_0058f628)();
            plVar8 = (longlong *)FUN_0000f6e0(extraout_XMM0_Qa,auStack_68,param_1);
            if (0x95 < (uint)(iVar6 - *(int *)(*plVar8 + 0x30))) {
              plVar8 = (longlong *)FUN_000103c0(0xb6cb30,auStack_68,param_1);
              cVar1 = *(char *)(*plVar8 + 0x30);
              plVar8 = (longlong *)FUN_000103c0(0xb6cb30,auStack_68,param_1);
              *(bool *)(*plVar8 + 0x30) = cVar1 == '\0';
              plVar8 = (longlong *)FUN_0000f6e0(extraout_XMM0_Qa_00,auStack_68,param_1);
              *(int *)(*plVar8 + 0x30) = iVar6;
            }
          }
          plVar8 = (longlong *)FUN_000103c0(0xb6cab0,auStack_68,param_1);
          *(undefined1 *)(*plVar8 + 0x30) = 1;
        }
        else {
          plVar8 = (longlong *)FUN_000103c0(0xb6cab0,auStack_68,param_1);
          *(undefined1 *)(*plVar8 + 0x30) = 0;
        }
      }
      else {
        plVar8 = (longlong *)FUN_000103c0(0xb6cb30);
        *(undefined1 *)(*plVar8 + 0x30) = 1;
      }
    }
    else {
      lVar10 = param_1[2];
      if (0x7fffffffffffffffU - lVar10 < 6) {
        FUN_00005ce0();
        pcVar2 = (code *)swi(3);
        uVar4 = (*pcVar2)();
        return uVar4;
      }
      puVar13 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar13 = (undefined8 *)*param_1;
      }
      ppppppuStack_58 = (undefined8 *******)0x0;
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_40 = 0;
      uVar14 = lVar10 + 6;
      pppppppuVar9 = &ppppppuStack_58;
      if (0xf < uVar14) {
        uVar11 = uVar14 | 0xf;
        if (uVar11 < 0x8000000000000000) {
          if (uVar11 < 0x16) {
            uVar11 = 0x16;
          }
        }
        else {
          uVar11 = 0x7fffffffffffffff;
        }
        pppppppuVar9 = (undefined8 *******)FUN_000108e0(uVar11 + 1);
        ppppppuStack_58 = pppppppuVar9;
      }
      uStack_48 = uVar14;
      uStack_40 = uVar11;
      FUN_0056b4d0(pppppppuVar9,puVar13,lVar10);
      *(undefined4 *)((longlong)pppppppuVar9 + lVar10) = _DAT_006437c4;
      *(undefined2 *)((longlong)pppppppuVar9 + lVar10 + 4) = _DAT_006437c8;
      *(undefined1 *)((longlong)pppppppuVar9 + uVar14) = 0;
      plVar8 = (longlong *)FUN_00010150(0xb6ca70,auStack_68,&ppppppuStack_58);
      iVar6 = *(int *)(*plVar8 + 0x30);
      if (0xf < uStack_40) {
        if ((0xfff < uStack_40 + 1) &&
           (0x1f < (ulonglong)((longlong)ppppppuStack_58 + (-8 - (longlong)ppppppuStack_58[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar2 = (code *)swi(3);
          uVar4 = (*pcVar2)();
          return uVar4;
        }
        FUN_0049c290();
      }
      if (iVar6 == 0) {
        FUN_00010ce0(param_1);
        return 0;
      }
    }
  }
  plVar8 = (longlong *)FUN_000103c0(0xb6cb30,auStack_68,param_1);
  uVar4 = *(undefined1 *)(*plVar8 + 0x30);
  FUN_00010ce0(param_1);
  return uVar4;
}

