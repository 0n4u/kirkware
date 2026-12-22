/* Ghidra decompilation of payload RVA 0x2EEA0.
   Recorded boundary 394 bytes; Ghidra body 394 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_0002eea0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined1 auStack_a8 [8];
  longlong lStack_a0;
  undefined1 uStack_98;
  longlong lStack_90;
  undefined1 uStack_88;
  longlong lStack_80;
  undefined2 uStack_78;
  longlong lStack_70;
  undefined2 uStack_68;
  longlong lStack_60;
  undefined1 uStack_58;
  longlong lStack_50;
  undefined1 uStack_48;
  undefined1 auStack_40 [40];
  
  if ((param_1 != (longlong *)0x0) && (*param_1 == 0)) {
    puVar6 = (undefined8 *)FUN_0049bee4(0x30);
    lVar1 = *(longlong *)(param_2 + 8);
    if (lVar1 == 0) {
      lVar9 = 0x643c45;
    }
    else {
      lVar9 = *(longlong *)(lVar1 + 0x28);
      if (lVar9 == 0) {
        lVar9 = lVar1 + 0x30;
      }
    }
    FUN_0049fbfc(auStack_a8,0);
    lStack_a0 = 0;
    uStack_98 = 0;
    lStack_90 = 0;
    uStack_88 = 0;
    lStack_80 = 0;
    uStack_78 = 0;
    lStack_70 = 0;
    uStack_68 = 0;
    lStack_60 = 0;
    uStack_58 = 0;
    lStack_50 = 0;
    uStack_48 = 0;
    if (lVar9 == 0) {
      FUN_0049d6ac(0x643c28);
      pcVar2 = (code *)swi(3);
      uVar8 = (*pcVar2)();
      return uVar8;
    }
    FUN_0049fee0(auStack_a8,lVar9);
    *(undefined4 *)(puVar6 + 1) = 0;
    *puVar6 = 0x591168;
    puVar7 = (undefined4 *)FUN_004a0910(auStack_40);
    uVar3 = puVar7[1];
    uVar4 = puVar7[2];
    uVar5 = puVar7[3];
    *(undefined4 *)(puVar6 + 2) = *puVar7;
    *(undefined4 *)((longlong)puVar6 + 0x14) = uVar3;
    *(undefined4 *)(puVar6 + 3) = uVar4;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = uVar5;
    uVar3 = puVar7[5];
    uVar4 = puVar7[6];
    uVar5 = puVar7[7];
    *(undefined4 *)(puVar6 + 4) = puVar7[4];
    *(undefined4 *)((longlong)puVar6 + 0x24) = uVar3;
    *(undefined4 *)(puVar6 + 5) = uVar4;
    *(undefined4 *)((longlong)puVar6 + 0x2c) = uVar5;
    *param_1 = (longlong)puVar6;
    FUN_0049ff4c(auStack_a8);
    if (lStack_50 != 0) {
      FUN_004c58e0();
    }
    lStack_50 = 0;
    if (lStack_60 != 0) {
      FUN_004c58e0();
    }
    lStack_60 = 0;
    if (lStack_70 != 0) {
      FUN_004c58e0();
    }
    lStack_70 = 0;
    if (lStack_80 != 0) {
      FUN_004c58e0();
    }
    lStack_80 = 0;
    if (lStack_90 != 0) {
      FUN_004c58e0();
    }
    lStack_90 = 0;
    if (lStack_a0 != 0) {
      FUN_004c58e0();
    }
    lStack_a0 = 0;
    FUN_0049fc74(auStack_a8);
  }
  return 2;
}

