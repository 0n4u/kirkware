/* Ghidra decompilation of payload RVA 0x3B530.
   Recorded boundary 370 bytes; Ghidra body 370 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_0003b530(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 auStack_88 [8];
  longlong lStack_80;
  undefined1 uStack_78;
  longlong lStack_70;
  undefined1 uStack_68;
  longlong lStack_60;
  undefined2 uStack_58;
  longlong lStack_50;
  undefined2 uStack_48;
  longlong lStack_40;
  undefined1 uStack_38;
  longlong lStack_30;
  undefined1 uStack_28;
  
  if ((param_1 != (longlong *)0x0) && (*param_1 == 0)) {
    puVar3 = (undefined8 *)FUN_0049bee4(0x10);
    lVar1 = *(longlong *)(param_2 + 8);
    if (lVar1 == 0) {
      lVar5 = 0x643c45;
    }
    else {
      lVar5 = *(longlong *)(lVar1 + 0x28);
      if (lVar5 == 0) {
        lVar5 = lVar1 + 0x30;
      }
    }
    FUN_0049fbfc(auStack_88,0);
    lStack_80 = 0;
    uStack_78 = 0;
    lStack_70 = 0;
    uStack_68 = 0;
    lStack_60 = 0;
    uStack_58 = 0;
    lStack_50 = 0;
    uStack_48 = 0;
    lStack_40 = 0;
    uStack_38 = 0;
    lStack_30 = 0;
    uStack_28 = 0;
    if (lVar5 == 0) {
      FUN_0049d6ac(0x643c28);
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return uVar4;
    }
    FUN_0049fee0(auStack_88,lVar5);
    *(undefined4 *)(puVar3 + 1) = 0;
    *puVar3 = 0x5f2fd8;
    *param_1 = (longlong)puVar3;
    FUN_0049ff4c(auStack_88);
    if (lStack_30 != 0) {
      FUN_004c58e0();
    }
    lStack_30 = 0;
    if (lStack_40 != 0) {
      FUN_004c58e0();
    }
    lStack_40 = 0;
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
    FUN_0049fc74(auStack_88);
  }
  return 4;
}

