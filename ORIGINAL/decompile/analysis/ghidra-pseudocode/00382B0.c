/* Ghidra decompilation of payload RVA 0x382B0.
   Recorded boundary 196 bytes; Ghidra body 196 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_000382b0(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  longlong lVar6;
  
  if (param_1 != param_2) {
    do {
      if (param_3 != param_1) {
        if (0xf < (ulonglong)param_3[3]) {
          lVar1 = *param_3;
          lVar6 = lVar1;
          if ((0xfff < param_3[3] + 1U) &&
             (lVar6 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar6) - 8U)) {
            FUN_004c2024(0,0,0,0,0);
            pcVar2 = (code *)swi(3);
            plVar5 = (longlong *)(*pcVar2)();
            return plVar5;
          }
          FUN_0049c290(lVar6);
        }
        param_3[2] = 0;
        param_3[3] = 0xf;
        *(undefined1 *)param_3 = 0;
        uVar3 = *(undefined4 *)((longlong)param_1 + 4);
        lVar1 = param_1[1];
        uVar4 = *(undefined4 *)((longlong)param_1 + 0xc);
        *(int *)param_3 = (int)*param_1;
        *(undefined4 *)((longlong)param_3 + 4) = uVar3;
        *(int *)(param_3 + 1) = (int)lVar1;
        *(undefined4 *)((longlong)param_3 + 0xc) = uVar4;
        uVar3 = *(undefined4 *)((longlong)param_1 + 0x14);
        lVar1 = param_1[3];
        uVar4 = *(undefined4 *)((longlong)param_1 + 0x1c);
        *(int *)(param_3 + 2) = (int)param_1[2];
        *(undefined4 *)((longlong)param_3 + 0x14) = uVar3;
        *(int *)(param_3 + 3) = (int)lVar1;
        *(undefined4 *)((longlong)param_3 + 0x1c) = uVar4;
        param_1[2] = 0;
        param_1[3] = 0xf;
        *(undefined1 *)param_1 = 0;
      }
      param_3 = param_3 + 4;
      param_1 = param_1 + 4;
    } while (param_1 != param_2);
  }
  return param_3;
}

