/* Ghidra decompilation of payload RVA 0x362B0.
   Recorded boundary 333 bytes; Ghidra body 333 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_000362b0(undefined8 param_1,undefined8 *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  char cVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plStack_38;
  undefined8 uStack_30;
  longlong *plStack_28;
  uint uStack_20;
  undefined4 uStack_1c;
  
  plVar6 = _DAT_00b69e70;
  plVar10 = (longlong *)_DAT_00b69e70[1];
  uStack_20 = 0;
  cVar7 = *(char *)((longlong)plVar10 + 0x19);
  plStack_28 = plVar10;
  plVar9 = _DAT_00b69e70;
  while (cVar7 == '\0') {
    plStack_28 = plVar10;
    cVar7 = FUN_0002e140(plVar10 + 4,param_2);
    plVar11 = plVar10;
    if (-1 >= cVar7) {
      plVar11 = plVar9;
    }
    uStack_20 = (uint)(-1 < cVar7);
    plVar9 = plVar10 + 2;
    if (-1 < cVar7) {
      plVar9 = plVar10;
    }
    plVar10 = (longlong *)*plVar9;
    plVar9 = plVar11;
    cVar7 = *(char *)((longlong)plVar10 + 0x19);
  }
  if ((*(char *)((longlong)plVar9 + 0x19) != '\0') ||
     (cVar7 = FUN_0002e140(param_2,plVar9 + 4), cVar7 < '\0')) {
    if (_DAT_00b69e78 == 0x38e38e38e38e38e) {
      FUN_0002d740();
      pcVar1 = (code *)swi(3);
      plVar10 = (longlong *)(*pcVar1)();
      return plVar10;
    }
    plStack_38 = (longlong *)&DAT_00b69e70;
    uStack_30 = 0;
    puVar8 = (undefined8 *)FUN_0049bee4(0x48);
    puVar8[4] = 0;
    puVar8[5] = 0;
    puVar8[6] = 0;
    puVar8[7] = 0;
    uVar5 = param_2[1];
    puVar8[4] = *param_2;
    puVar8[5] = uVar5;
    uVar2 = *(undefined4 *)((longlong)param_2 + 0x14);
    uVar3 = *(undefined4 *)(param_2 + 3);
    uVar4 = *(undefined4 *)((longlong)param_2 + 0x1c);
    *(undefined4 *)(puVar8 + 6) = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)((longlong)puVar8 + 0x34) = uVar2;
    *(undefined4 *)(puVar8 + 7) = uVar3;
    *(undefined4 *)((longlong)puVar8 + 0x3c) = uVar4;
    *(undefined1 *)param_2 = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined1 *)(puVar8 + 8) = 0;
    *puVar8 = plVar6;
    puVar8[1] = plVar6;
    puVar8[2] = plVar6;
    *(undefined2 *)(puVar8 + 3) = 0;
    plStack_38 = plStack_28;
    uStack_30 = CONCAT44(uStack_1c,uStack_20);
    plVar9 = (longlong *)FUN_0002e560(&DAT_00b69e70,&plStack_38,puVar8);
  }
  return plVar9 + 8;
}

