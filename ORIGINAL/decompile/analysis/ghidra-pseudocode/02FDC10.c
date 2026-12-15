/* Ghidra decompilation of payload RVA 0x2FDC10.
   Recorded boundary 561 bytes; Ghidra body 561 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_002fdc10(ulonglong param_1,int param_2,uint param_3)

{
  code *pcVar1;
  bool bVar2;
  undefined8 uVar3;
  int iVar4;
  longlong *plVar5;
  int *piVar6;
  int *piVar7;
  ulonglong uVar8;
  undefined8 uStackX_8;
  int aiStackX_10 [4];
  int aiStackX_20 [2];
  undefined1 auStack_58 [16];
  undefined8 *puStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  ulonglong uStack_30;
  
  uStackX_8 = param_1 & 0xffffffff00000000;
  if (param_2 < 1) {
    return (ulonglong)param_3;
  }
  if ((int)param_3 < 1) {
    return (ulonglong)param_3;
  }
  puStack_48 = (undefined8 *)0x0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  aiStackX_10[0] = param_2;
  puStack_48 = (undefined8 *)FUN_000108e0(0x20);
  uVar3 = uRam0000000000679220;
  uStack_38 = _DAT_006839b0;
  uStack_30 = uRam00000000006839b8;
  *puStack_48 = _DAT_00679218;
  puStack_48[1] = uVar3;
  *(undefined2 *)(puStack_48 + 2) = _DAT_00679228;
  *(undefined1 *)((longlong)puStack_48 + 0x12) = 0;
  plVar5 = (longlong *)FUN_00010150(0xb6ca70,auStack_58,&puStack_48);
  aiStackX_20[0] = *(int *)(*plVar5 + 0x30) - param_3;
  uStackX_8 = uStackX_8 & 0xffffffff00000000;
  piVar7 = (int *)&uStackX_8;
  if (-1 < param_2) {
    piVar7 = aiStackX_10;
  }
  piVar6 = aiStackX_20;
  if (param_2 <= aiStackX_20[0]) {
    piVar6 = piVar7;
  }
  iVar4 = *piVar6;
  if (0xf < uStack_30) {
    if ((0xfff < uStack_30 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_48 + (-8 - puStack_48[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      uVar8 = (*pcVar1)();
      return uVar8;
    }
    FUN_0049c290();
  }
  aiStackX_20[0] = 0;
  aiStackX_10[0] = -param_3;
  uStackX_8._0_4_ = -param_2;
  piVar7 = aiStackX_10;
  if ((int)-param_3 <= -param_2) {
    piVar7 = (int *)&uStackX_8;
  }
  piVar6 = aiStackX_20;
  if (-1 < param_2) {
    piVar6 = piVar7;
  }
  iVar4 = FUN_002fc470(*piVar6,iVar4);
  param_3 = param_3 + iVar4;
  if (param_3 == _DAT_007ea8ec) {
    puStack_48 = (undefined8 *)0x0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    puStack_48 = (undefined8 *)FUN_000108e0(0x20);
    uVar3 = uRam0000000000679220;
    uStack_38 = _DAT_006839b0;
    uStack_30 = uRam00000000006839b8;
    *puStack_48 = _DAT_00679218;
    puStack_48[1] = uVar3;
    *(undefined2 *)(puStack_48 + 2) = _DAT_00679228;
    *(undefined1 *)((longlong)puStack_48 + 0x12) = 0;
    uStackX_8 = CONCAT44(uStackX_8._4_4_,1);
    plVar5 = (longlong *)FUN_00010150(0xb6ca70,auStack_58,&puStack_48);
    if (((int)param_3 < *(int *)(*plVar5 + 0x30)) &&
       (((int)param_3 < 3 || (iVar4 = FUN_002fc470(0,1), iVar4 != 0)))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (0xf < uStack_30) {
      if ((0xfff < uStack_30 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_48 + (-8 - puStack_48[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar1 = (code *)swi(3);
        uVar8 = (*pcVar1)();
        return uVar8;
      }
      FUN_0049c290();
    }
    if (!bVar2) {
      return (ulonglong)(param_3 + 1);
    }
    return (ulonglong)(param_3 - 1);
  }
  return (ulonglong)param_3;
}

