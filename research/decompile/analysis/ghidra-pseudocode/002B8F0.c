/* Ghidra decompilation of payload RVA 0x2B8F0.
   Recorded boundary 572 bytes; Ghidra body 572 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong * FUN_0002b8f0(longlong *param_1,ulonglong *param_2,longlong param_3)

{
  code *pcVar1;
  longlong lVar2;
  char cVar3;
  undefined4 uVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong *puVar7;
  longlong lVar8;
  undefined8 uStack_188;
  ulonglong uStack_180;
  ulonglong uStack_178;
  ulonglong uStack_170;
  char acStack_158 [336];
  
  if (param_3 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 7;
    param_2[3] = 0xf;
    *(undefined4 *)param_2 = _DAT_00643fa0;
    *(undefined2 *)((longlong)param_2 + 4) = _DAT_00643fa4;
    *(undefined1 *)((longlong)param_2 + 6) = DAT_00643fa6;
    *(undefined1 *)((longlong)param_2 + 7) = 0;
    return param_2;
  }
  uStack_180 = 0;
  uStack_178 = _DAT_00683900;
  uStack_170 = uRam0000000000683908;
  uStack_188 = (ulonglong)CONCAT16(DAT_00643fa6,CONCAT24(_DAT_00643fa4,_DAT_00643fa0));
  plVar5 = (longlong *)(**(code **)(*param_1 + 0x20))();
  if (plVar5 == (longlong *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = (**(code **)(*plVar5 + 0x48))(plVar5);
  }
  cVar3 = FUN_0002b510(param_3,uVar4,&uStack_188);
  if (cVar3 != '\0') {
    *param_2 = uStack_188;
    param_2[1] = uStack_180;
    param_2[2] = uStack_178;
    param_2[3] = uStack_170;
    return param_2;
  }
  plVar5 = (longlong *)(**(code **)(*param_1 + 0x20))(param_1);
  if (plVar5 == (longlong *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = (**(code **)(*plVar5 + 0x48))(plVar5);
  }
  cVar3 = (**(code **)(*_DAT_007ea8a8 + 0x40))(_DAT_007ea8a8,uVar4,acStack_158);
  *param_2 = 0;
  param_2[1] = 0;
  if (cVar3 == '\0') {
    param_2[2] = 7;
    param_2[3] = 0xf;
    *(undefined4 *)param_2 = _DAT_00643fa0;
    *(undefined2 *)((longlong)param_2 + 4) = _DAT_00643fa4;
    *(undefined1 *)((longlong)param_2 + 6) = DAT_00643fa6;
    *(undefined1 *)((longlong)param_2 + 7) = 0;
    if (uStack_170 < 0x10) {
      return param_2;
    }
    if (uStack_170 + 1 < 0x1000) goto LAB_0002ba77;
    lVar6 = uStack_188 - *(longlong *)(uStack_188 - 8);
  }
  else {
    param_2[2] = 0;
    param_2[3] = 0;
    lVar6 = -1;
    do {
      lVar8 = lVar6 + 1;
      lVar2 = lVar6 + 1;
      lVar6 = lVar8;
    } while (acStack_158[lVar2] != '\0');
    FUN_0000ca90(param_2,acStack_158,lVar8);
    if (uStack_170 < 0x10) {
      return param_2;
    }
    if (uStack_170 + 1 < 0x1000) goto LAB_0002ba77;
    lVar6 = uStack_188 - *(longlong *)(uStack_188 - 8);
  }
  if (0x1f < lVar6 - 8U) {
    FUN_004c2024(0,0,0,0,0);
    pcVar1 = (code *)swi(3);
    puVar7 = (ulonglong *)(*pcVar1)();
    return puVar7;
  }
LAB_0002ba77:
  FUN_0049c290();
  return param_2;
}

