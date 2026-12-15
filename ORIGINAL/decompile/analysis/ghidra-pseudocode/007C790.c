/* Ghidra decompilation of payload RVA 0x7C790.
   Recorded boundary 246 bytes; Ghidra body 246 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_0007c790(undefined8 *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  plVar1 = param_1 + 4;
  *plVar1 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 7;
  *(undefined2 *)plVar1 = 0;
  lVar2 = param_2[4];
  param_2[4] = -1;
  param_1[8] = lVar2;
  if (plVar1 != param_2) {
    if (7 < (ulonglong)param_1[7]) {
      lVar2 = *plVar1;
      lVar7 = lVar2;
      if ((0xfff < param_1[7] * 2 + 2U) &&
         (lVar7 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar7) - 8U)) {
        FUN_004c2024(0,0,0,0,0);
        pcVar3 = (code *)swi(3);
        puVar6 = (undefined8 *)(*pcVar3)();
        return puVar6;
      }
      FUN_0049c290(lVar7);
    }
    param_1[6] = 0;
    param_1[7] = 7;
    *(undefined2 *)plVar1 = 0;
    uVar4 = *(undefined4 *)((longlong)param_2 + 4);
    lVar2 = param_2[1];
    uVar5 = *(undefined4 *)((longlong)param_2 + 0xc);
    *(int *)plVar1 = (int)*param_2;
    *(undefined4 *)((longlong)param_1 + 0x24) = uVar4;
    *(int *)(param_1 + 5) = (int)lVar2;
    *(undefined4 *)((longlong)param_1 + 0x2c) = uVar5;
    uVar4 = *(undefined4 *)((longlong)param_2 + 0x14);
    lVar2 = param_2[3];
    uVar5 = *(undefined4 *)((longlong)param_2 + 0x1c);
    *(int *)(param_1 + 6) = (int)param_2[2];
    *(undefined4 *)((longlong)param_1 + 0x34) = uVar4;
    *(int *)(param_1 + 7) = (int)lVar2;
    *(undefined4 *)((longlong)param_1 + 0x3c) = uVar5;
    param_2[2] = 0;
    param_2[3] = 7;
    *(undefined2 *)param_2 = 0;
  }
  FUN_0007c6a0(param_1,param_2 + 5);
  return param_1;
}

