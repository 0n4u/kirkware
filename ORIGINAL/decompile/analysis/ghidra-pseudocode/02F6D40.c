/* Ghidra decompilation of payload RVA 0x2F6D40.
   Recorded boundary 964 bytes; Ghidra body 964 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f6d40(longlong param_1,longlong *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  char cVar5;
  longlong lVar6;
  longlong *plVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  undefined8 *puVar11;
  undefined1 auStack_78 [16];
  undefined8 *puStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulonglong uStack_50;
  undefined8 *puStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  ulonglong uStack_30;
  
  bVar9 = false;
  bVar10 = false;
  if ((((param_2 != (longlong *)0x0) &&
       (cVar5 = (**(code **)(*param_2 + 0x418))(param_2), bVar10 = bVar9, cVar5 != '\0')) &&
      (lVar6 = FUN_00006cb0(param_2,0x643820), lVar6 != 0)) &&
     ((*(byte *)(lVar6 + (longlong)param_2) & 1) != 0)) {
    puStack_48 = (undefined8 *)0x0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    puStack_48 = (undefined8 *)FUN_000108e0(0x20);
    uVar4 = uRam00000000006796c8;
    uStack_38 = _DAT_006839a0;
    uStack_30 = uRam00000000006839a8;
    *puStack_48 = _DAT_006796c0;
    puStack_48[1] = uVar4;
    *(undefined1 *)(puStack_48 + 2) = DAT_006796d0;
    *(undefined1 *)((longlong)puStack_48 + 0x11) = 0;
    bVar10 = true;
    plVar7 = (longlong *)FUN_00010600(0xb6e200,auStack_78,&puStack_48);
    if (*(char *)(*plVar7 + 0x30) != '\0') {
      puStack_68 = (undefined8 *)0x0;
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      puStack_68 = (undefined8 *)FUN_000108e0(0x20);
      uVar4 = uRam0000000000664338;
      uStack_58 = 0x15;
      uStack_50 = 0x1f;
      *puStack_68 = _DAT_00664330;
      puStack_68[1] = uVar4;
      *(undefined4 *)(puStack_68 + 2) = _DAT_00664340;
      *(undefined1 *)((longlong)puStack_68 + 0x14) = DAT_00664344;
      *(undefined1 *)((longlong)puStack_68 + 0x15) = 0;
      cVar5 = FUN_000065e0(&puStack_68,0);
      if (cVar5 != '\0') {
        bVar9 = true;
        goto LAB_002f6e75;
      }
    }
  }
  bVar9 = false;
LAB_002f6e75:
  if ((bVar10) && (0xf < uStack_30)) {
    if ((0xfff < uStack_30 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_48 + (-8 - puStack_48[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    FUN_0049c290();
  }
  if (bVar9) {
    DAT_007ea567 = 1;
    puStack_68 = (undefined8 *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    puStack_68 = (undefined8 *)FUN_000108e0(0x20);
    uVar4 = uRam0000000000679980;
    uStack_58 = _DAT_00683a00;
    uStack_50 = uRam0000000000683a08;
    *puStack_68 = _DAT_00679978;
    puStack_68[1] = uVar4;
    *(undefined4 *)(puStack_68 + 2) = _DAT_00679988;
    *(undefined2 *)((longlong)puStack_68 + 0x14) = _DAT_0067998c;
    *(undefined1 *)((longlong)puStack_68 + 0x16) = DAT_0067998e;
    *(undefined1 *)((longlong)puStack_68 + 0x17) = 0;
    plVar7 = (longlong *)FUN_00010150(0xb6ca70,auStack_78,&puStack_68);
    bVar10 = *(int *)(*plVar7 + 0x30) < _DAT_00b6c868;
    if (0xf < uStack_50) {
      if ((0xfff < uStack_50 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_68 + (-8 - puStack_68[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      FUN_0049c290();
    }
    uStack_58 = _DAT_00683890;
    uStack_50 = uRam0000000000683898;
    puStack_68 = (undefined8 *)((ulonglong)puStack_68 & 0xffffffffffffff00);
    if (bVar10) {
      *_DAT_007ea7e8 = 1;
      _DAT_00b6c868 = 0;
    }
    else {
      *_DAT_007ea7e8 = 0;
      lVar6 = FUN_00006cb0(param_2,0x643820);
      if ((lVar6 == 0) || ((*(byte *)(lVar6 + (longlong)param_2) & 2) == 0)) {
        *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffe;
      }
    }
    _DAT_00b6c868 = _DAT_00b6c868 + 1;
    iVar1 = *(int *)(_DAT_007ea7e0 + 0x580);
    puStack_48 = (undefined8 *)0x0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    puStack_48 = (undefined8 *)FUN_000108e0(0x20);
    uVar4 = uRam0000000000679980;
    uStack_38 = _DAT_00683a00;
    uStack_30 = uRam0000000000683a08;
    *puStack_48 = _DAT_00679978;
    puStack_48[1] = uVar4;
    *(undefined4 *)(puStack_48 + 2) = _DAT_00679988;
    *(undefined2 *)((longlong)puStack_48 + 0x14) = _DAT_0067998c;
    *(undefined1 *)((longlong)puStack_48 + 0x16) = DAT_0067998e;
    *(undefined1 *)((longlong)puStack_48 + 0x17) = 0;
    plVar7 = (longlong *)FUN_00010150(0xb6ca70,auStack_78,&puStack_48);
    iVar2 = *(int *)(*plVar7 + 0x30);
    if (0xf < uStack_30) {
      puVar11 = puStack_48;
      if ((0xfff < uStack_30 + 1) &&
         (puVar11 = (undefined8 *)puStack_48[-1],
         0x1f < (ulonglong)((longlong)puStack_48 + (-8 - (longlong)puVar11)))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      FUN_0049c290(puVar11);
    }
    uVar8 = *(uint *)(param_1 + 0x20) | 4;
    if (iVar1 < iVar2 / 2) {
      uVar8 = *(uint *)(param_1 + 0x20) & 0xfffffffb;
    }
    *(uint *)(param_1 + 0x20) = uVar8;
  }
  else {
    DAT_007ea567 = 0;
  }
  return;
}

