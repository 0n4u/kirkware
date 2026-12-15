/* Ghidra decompilation of payload RVA 0x7C6A0.
   Recorded boundary 230 bytes; Ghidra body 230 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_0007c6a0(undefined8 *param_1,uint *param_2)

{
  code *pcVar1;
  longlong lVar2;
  longlong alStack_28 [4];
  
  *(uint *)(param_1 + 2) = *param_2;
  *(uint *)((longlong)param_1 + 0x14) = param_2[9];
  *(undefined4 *)((longlong)param_1 + 0x1c) = 6;
  if ((*param_2 & 0x400) == 0) {
    param_1[1] = CONCAT44(param_2[7],param_2[8]);
    *param_1 = *(undefined8 *)(param_2 + 5);
    *(undefined4 *)((longlong)param_1 + 0x1c) = 0x2e;
  }
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)((longlong)param_2 + lVar2 * 2 + 0x2c) != 0);
  alStack_28[0] = 0;
  alStack_28[1] = 0;
  alStack_28[2] = 0;
  alStack_28[3] = 0;
  FUN_00086cd0(alStack_28);
  FUN_0007a840(param_1 + 4,alStack_28);
  if (7 < (ulonglong)alStack_28[3]) {
    if (0xfff < alStack_28[3] * 2 + 2U) {
      if (0x1f < (alStack_28[0] - *(longlong *)(alStack_28[0] + -8)) - 8U) {
        FUN_004c2024(0,0,0,0,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    FUN_0049c290();
  }
  return;
}

