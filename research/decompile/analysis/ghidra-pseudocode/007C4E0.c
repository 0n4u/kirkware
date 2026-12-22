/* Ghidra decompilation of payload RVA 0x7C4E0.
   Recorded boundary 443 bytes; Ghidra body 443 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_0007c4e0(undefined8 *param_1,uint param_2,undefined8 *param_3,longlong param_4)

{
  undefined8 uVar1;
  code *pcVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iStack_78;
  undefined1 auStack_68 [16];
  longlong alStack_58 [4];
  undefined1 auStack_38 [32];
  
  uVar7 = 0;
  puVar5 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar5 = (undefined8 *)*param_1;
  }
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (*(short *)((longlong)puVar5 + lVar4 * 2) != 0);
  if ((lVar4 == 0) || (lVar4 != param_1[2])) {
    uVar6 = 2;
  }
  else {
    FUN_0007b910(auStack_38,param_1);
    alStack_58[0] = 0;
    alStack_58[1] = 0;
    alStack_58[2] = 0;
    alStack_58[3] = 0;
    FUN_00086cd0(alStack_58,0x662fa8,1);
    FUN_0007a660(param_1,alStack_58);
    if (7 < (ulonglong)alStack_58[3]) {
      if ((0xfff < alStack_58[3] * 2 + 2U) &&
         (0x1f < (alStack_58[0] - *(longlong *)(alStack_58[0] + -8)) - 8U)) {
        FUN_004c2024(0,0,0,0,0);
        pcVar2 = (code *)swi(3);
        uVar7 = (*pcVar2)();
        return uVar7;
      }
      FUN_0049c290();
    }
    if (7 < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    uVar3 = FUN_004a104c(param_1,param_3,param_4);
    uVar6 = (ulonglong)uVar3;
    if (uVar3 == 0) {
      uVar1 = *param_3;
      do {
        uVar6 = uVar7;
        if ((*(short *)(param_4 + 0x2c) != 0x2e) ||
           ((*(short *)(param_4 + 0x2e) != 0 &&
            ((*(short *)(param_4 + 0x2e) != 0x2e || (*(short *)(param_4 + 0x30) != 0)))))) break;
        uVar3 = FUN_004a100c(uVar1,param_4);
        uVar6 = (ulonglong)uVar3;
      } while (uVar3 == 0);
    }
    else if (uVar3 == 5) {
      if ((param_2 & 2) != 0) {
        uVar6 = 0x12;
      }
    }
    else if (uVar3 == 2) {
      puVar5 = (undefined8 *)FUN_0007cea0(auStack_68,auStack_38);
      iStack_78 = (int)*puVar5;
      if (iStack_78 != 0) {
        uVar3 = 2;
        if (iStack_78 != 1) {
          uVar3 = 0x12;
        }
        uVar6 = (ulonglong)uVar3;
      }
    }
    FUN_000877e0(auStack_38);
  }
  return uVar6;
}

