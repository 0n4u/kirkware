/* Ghidra decompilation of payload RVA 0x323D90.
   Recorded boundary 495 bytes; Ghidra body 495 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00323d90(undefined8 param_1)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined1 auStack_40 [16];
  undefined8 *puStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  ulonglong uStack_18;
  
  puStack_30 = (undefined8 *)0x0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  puStack_30 = (undefined8 *)FUN_000108e0(0x20);
  uVar7 = uRam0000000000679a18;
  uStack_20 = _DAT_006839f0;
  uStack_18 = uRam00000000006839f8;
  *puStack_30 = _DAT_00679a10;
  puStack_30[1] = uVar7;
  *(undefined4 *)(puStack_30 + 2) = _DAT_00679a20;
  *(undefined2 *)((longlong)puStack_30 + 0x14) = _DAT_00679a24;
  *(undefined1 *)((longlong)puStack_30 + 0x16) = 0;
  plVar6 = (longlong *)FUN_00010600(0xb6e200,auStack_40,&puStack_30);
  cVar1 = *(char *)(*plVar6 + 0x30);
  if (0xf < uStack_18) {
    if (0xfff < uStack_18 + 1) {
      if (0x1f < (ulonglong)((longlong)puStack_30 + (-8 - puStack_30[-1]))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar2 = (code *)swi(3);
        uVar7 = (*pcVar2)();
        return uVar7;
      }
    }
    FUN_0049c290();
  }
  lVar4 = _DAT_00b6bb30;
  lVar3 = _DAT_00b6bb28;
  if (cVar1 == '\0') {
    if (_DAT_00b6bb28 == _DAT_00b6bb30) {
      FUN_002a5660(param_1);
    }
    else {
      iVar5 = FUN_004c241c();
      FUN_0000f400(param_1,(longlong)
                           (int)((ulonglong)(longlong)iVar5 % (ulonglong)(lVar4 - lVar3 >> 5)) *
                           0x20 + _DAT_00b6bb28);
    }
  }
  else {
    puStack_30 = (undefined8 *)0x0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    puStack_30 = (undefined8 *)FUN_000108e0(0x20);
    uVar7 = uRam0000000000679950;
    uStack_20 = _DAT_006839d0;
    uStack_18 = uRam00000000006839d8;
    *puStack_30 = _DAT_00679948;
    puStack_30[1] = uVar7;
    *(undefined4 *)(puStack_30 + 2) = _DAT_00679958;
    *(undefined1 *)((longlong)puStack_30 + 0x14) = 0;
    plVar6 = (longlong *)FUN_000d1920(0xb6e260,auStack_40,&puStack_30);
    FUN_0000f400(param_1,*plVar6 + 0x30);
    if (0xf < uStack_18) {
      if (0xfff < uStack_18 + 1) {
        if (0x1f < (ulonglong)((longlong)puStack_30 + (-8 - puStack_30[-1]))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar2 = (code *)swi(3);
          uVar7 = (*pcVar2)();
          return uVar7;
        }
      }
      FUN_0049c290();
    }
  }
  return param_1;
}

