/* Ghidra decompilation of payload RVA 0x347D80.
   Recorded boundary 497 bytes; Ghidra body 497 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00347d80(ulonglong *param_1,longlong param_2,undefined1 param_3)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  ulonglong uStack_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  ulonglong uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (0x7f < (longlong)(param_2 - (longlong)param_1 & 0xffffffffffffffc0U)) {
    puVar9 = (ulonglong *)(param_2 + -8);
    do {
      uStack_58 = puVar9[-7];
      uStack_50 = puVar9[-6];
      puVar1 = puVar9 + -7;
      puVar2 = puVar9 + -3;
      uStack_48 = puVar9[-5];
      uStack_40 = puVar9[-4];
      puVar9[-4] = 0xf;
      *(undefined1 *)puVar1 = 0;
      puVar9[-5] = 0;
      uStack_38 = (undefined4)*puVar2;
      uStack_34 = *(undefined4 *)((longlong)puVar9 + -0x14);
      uStack_30 = (undefined4)puVar9[-2];
      uStack_2c = *(undefined4 *)((longlong)puVar9 + -0xc);
      uStack_28 = (undefined4)puVar9[-1];
      uStack_24 = *(undefined4 *)((longlong)puVar9 + -4);
      uStack_20 = (undefined4)*puVar9;
      uStack_1c = *(undefined4 *)((longlong)puVar9 + 4);
      *(undefined1 *)puVar2 = 0;
      puVar9[-1] = 0;
      *puVar9 = 0xf;
      if (puVar1 != param_1) {
        if (0xf < puVar9[-4]) {
          uVar4 = *puVar1;
          uVar8 = uVar4;
          if ((0xfff < puVar9[-4] + 1) &&
             (uVar8 = *(ulonglong *)(uVar4 - 8), 0x1f < (uVar4 - uVar8) - 8)) goto LAB_00347f5d;
          FUN_0049c290(uVar8);
        }
        puVar9[-5] = 0;
        puVar9[-4] = 0xf;
        *(undefined1 *)puVar1 = 0;
        uVar6 = *(undefined4 *)((longlong)param_1 + 4);
        uVar4 = param_1[1];
        uVar7 = *(undefined4 *)((longlong)param_1 + 0xc);
        *(int *)puVar1 = (int)*param_1;
        *(undefined4 *)((longlong)puVar9 + -0x34) = uVar6;
        *(int *)(puVar9 + -6) = (int)uVar4;
        *(undefined4 *)((longlong)puVar9 + -0x2c) = uVar7;
        uVar6 = *(undefined4 *)((longlong)param_1 + 0x14);
        uVar4 = param_1[3];
        uVar7 = *(undefined4 *)((longlong)param_1 + 0x1c);
        *(int *)(puVar9 + -5) = (int)param_1[2];
        *(undefined4 *)((longlong)puVar9 + -0x24) = uVar6;
        *(int *)(puVar9 + -4) = (int)uVar4;
        *(undefined4 *)((longlong)puVar9 + -0x1c) = uVar7;
        param_1[2] = 0;
        param_1[3] = 0xf;
        *(undefined1 *)param_1 = 0;
      }
      puVar3 = param_1 + 4;
      if (puVar2 != puVar3) {
        if (0xf < *puVar9) {
          uVar4 = *puVar2;
          uVar8 = uVar4;
          if ((0xfff < *puVar9 + 1) &&
             (uVar8 = *(ulonglong *)(uVar4 - 8), 0x1f < (uVar4 - uVar8) - 8)) {
LAB_00347f5d:
            FUN_004c2024(0,0,0,0,0);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          FUN_0049c290(uVar8);
        }
        puVar9[-1] = 0;
        *puVar9 = 0xf;
        *(undefined1 *)puVar2 = 0;
        uVar6 = *(undefined4 *)((longlong)param_1 + 0x24);
        uVar4 = param_1[5];
        uVar7 = *(undefined4 *)((longlong)param_1 + 0x2c);
        *(int *)puVar2 = (int)*puVar3;
        *(undefined4 *)((longlong)puVar9 + -0x14) = uVar6;
        *(int *)(puVar9 + -2) = (int)uVar4;
        *(undefined4 *)((longlong)puVar9 + -0xc) = uVar7;
        uVar6 = *(undefined4 *)((longlong)param_1 + 0x34);
        uVar4 = param_1[7];
        uVar7 = *(undefined4 *)((longlong)param_1 + 0x3c);
        *(int *)(puVar9 + -1) = (int)param_1[6];
        *(undefined4 *)((longlong)puVar9 + -4) = uVar6;
        *(int *)puVar9 = (int)uVar4;
        *(undefined4 *)((longlong)puVar9 + 4) = uVar7;
        param_1[6] = 0;
        param_1[7] = 0xf;
        *(undefined1 *)puVar3 = 0;
      }
      FUN_00348460(param_1,0,(longlong)puVar1 - (longlong)param_1 >> 6,&uStack_58,param_3);
      FUN_000ea930(&uStack_58);
      puVar9 = puVar9 + -8;
    } while (0x7f < (longlong)((longlong)puVar9 + (8 - (longlong)param_1) & 0xffffffffffffffc0U));
  }
  return;
}

