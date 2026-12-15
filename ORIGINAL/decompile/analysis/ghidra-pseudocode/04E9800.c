/* Ghidra decompilation of payload RVA 0x4E9800.
   Recorded boundary 867 bytes; Ghidra body 867 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_004e9800(ulonglong param_1,int param_2)

{
  ulonglong uVar1;
  short sVar2;
  code *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  
  uVar10 = 0;
  if (param_1 == 0) {
    puVar5 = (undefined4 *)FUN_004c5c70();
    *puVar5 = 0x16;
    return 0xffffffffffffffff;
  }
  uVar6 = FUN_004be248(param_1,0x3d);
  if ((uVar6 == 0) || (uVar6 == param_1)) {
    puVar5 = (undefined4 *)FUN_004c5c70();
    *puVar5 = 0x16;
    FUN_004e06e0(param_1);
    return 0xffffffffffffffff;
  }
  sVar2 = *(short *)(uVar6 + 2);
  if (_DAT_007e59e0 == _DAT_007e59e8) {
    _DAT_007e59e0 = (longlong *)FUN_004e9b64(_DAT_007e59e0);
  }
  if (_DAT_007e59e0 == (longlong *)0x0) {
    if ((param_2 == 0) || (_DAT_007e59d8 == 0)) {
      if (sVar2 == 0) goto LAB_004e98b8;
      if (_DAT_007e59d8 == 0) {
        _DAT_007e59d8 = FUN_004e22d0(1,8);
        FUN_004e06e0(0);
        if (_DAT_007e59d8 == 0) goto LAB_004e98b4;
        if (_DAT_007e59e0 != (longlong *)0x0) goto LAB_004e995c;
      }
      _DAT_007e59e0 = (longlong *)FUN_004e22d0(1,8);
      FUN_004e06e0(0);
      if (_DAT_007e59e0 != (longlong *)0x0) goto LAB_004e9953;
    }
    else {
      lVar7 = FUN_004d900c();
      if (lVar7 == 0) {
        puVar5 = (undefined4 *)FUN_004c5c70();
        *puVar5 = 0x16;
      }
      else {
        if (_DAT_007e59e0 == _DAT_007e59e8) {
          _DAT_007e59e0 = (longlong *)FUN_004e9b64(_DAT_007e59e0);
        }
LAB_004e9953:
        if (_DAT_007e59e0 != (longlong *)0x0) goto LAB_004e995c;
      }
    }
  }
  else {
LAB_004e995c:
    plVar8 = _DAT_007e59e0;
    lVar11 = (longlong)(uVar6 - param_1) >> 1;
    lVar7 = *_DAT_007e59e0;
    plVar9 = _DAT_007e59e0;
    while (lVar7 != 0) {
      iVar4 = FUN_004e6700(param_1,lVar7,lVar11);
      if ((iVar4 == 0) &&
         ((*(short *)(*plVar9 + lVar11 * 2) == 0x3d || (*(short *)(*plVar9 + lVar11 * 2) == 0)))) {
        lVar7 = (longlong)plVar9 - (longlong)plVar8 >> 3;
        goto LAB_004e99a8;
      }
      plVar9 = plVar9 + 1;
      lVar7 = *plVar9;
    }
    lVar7 = -((longlong)plVar9 - (longlong)plVar8 >> 3);
LAB_004e99a8:
    uVar6 = uVar10;
    if ((-1 < lVar7) && (*plVar8 != 0)) {
      FUN_004e06e0(plVar8[lVar7]);
      if (sVar2 == 0) {
        for (; plVar8[lVar7] != 0; lVar7 = lVar7 + 1) {
          plVar8[lVar7] = plVar8[lVar7 + 1];
        }
        plVar8 = (longlong *)FUN_004e9c60(plVar8,lVar7,8);
        FUN_004e06e0(0);
        uVar6 = param_1;
        if (plVar8 != (longlong *)0x0) {
          _DAT_007e59e0 = plVar8;
        }
      }
      else {
        plVar8[lVar7] = param_1;
      }
LAB_004e9a72:
      if (param_2 == 0) {
LAB_004e9b0f:
        FUN_004e06e0(uVar6);
        return 0;
      }
      lVar7 = -1;
      do {
        lVar12 = lVar7;
        lVar7 = lVar12 + 1;
      } while (*(short *)(param_1 + lVar7 * 2) != 0);
      lVar12 = lVar12 + 3;
      lVar7 = FUN_004e22d0(lVar12);
      if (lVar7 == 0) {
        FUN_004e06e0(0);
      }
      else {
        iVar4 = FUN_004e6670(lVar7,lVar12,param_1);
        if (iVar4 != 0) {
          FUN_004c2024(0,0,0,0,0);
          pcVar3 = (code *)swi(3);
          uVar10 = (*pcVar3)();
          return uVar10;
        }
        *(undefined2 *)(lVar7 + lVar11 * 2) = 0;
        iVar4 = (*_DAT_0058f348)(lVar7,-(ulonglong)(sVar2 != 0) & lVar7 + (lVar11 + 1) * 2);
        if (iVar4 != 0) {
          FUN_004e06e0(lVar7);
          goto LAB_004e9b0f;
        }
        puVar5 = (undefined4 *)FUN_004c5c70();
        *puVar5 = 0x2a;
        FUN_004e06e0(lVar7);
        uVar10 = 0xffffffff;
      }
      FUN_004e06e0(uVar6);
      return uVar10;
    }
    if (sVar2 == 0) goto LAB_004e98b8;
    uVar1 = -lVar7 + 2;
    if (((ulonglong)-lVar7 <= uVar1) && (uVar1 < 0x1fffffffffffffff)) {
      plVar8 = (longlong *)FUN_004e9c60(plVar8,uVar1,8);
      FUN_004e06e0(0);
      if (plVar8 != (longlong *)0x0) {
        plVar8[-lVar7] = param_1;
        plVar8[1 - lVar7] = 0;
        _DAT_007e59e0 = plVar8;
        goto LAB_004e9a72;
      }
    }
  }
LAB_004e98b4:
  uVar10 = 0xffffffffffffffff;
LAB_004e98b8:
  FUN_004e06e0(param_1);
  return uVar10 & 0xffffffff;
}

