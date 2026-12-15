/* Ghidra decompilation of payload RVA 0x93AA0.
   Recorded boundary 343 bytes; Ghidra body 343 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00093aa0(void)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  int iStack_88;
  int iStack_84;
  undefined1 auStack_48 [32];
  undefined1 auStack_28 [40];
  
  if (DAT_00b6bce8 == '\0') {
    DAT_00b6bce8 = '\x01';
    lVar4 = FUN_00093700();
    for (iStack_88 = 0; iStack_88 < 0x23; iStack_88 = iStack_88 + 1) {
      lVar1 = *(longlong *)(lVar4 + (iStack_88 << 3));
      if (lVar1 != 0) {
        FUN_0000ca20(auStack_28,*(undefined8 *)(lVar1 + 8));
        for (iStack_84 = 0; iVar3 = FUN_00064700(*(undefined8 *)(lVar1 + 0x20)), iStack_84 < iVar3;
            iStack_84 = iStack_84 + 1) {
          plVar5 = (longlong *)FUN_000cda90(*(undefined8 *)(lVar1 + 0x20),iStack_84);
          puVar7 = (undefined8 *)*plVar5;
          FUN_0000ca20(auStack_48,*puVar7);
          uVar2 = puVar7[2];
          uVar6 = FUN_000cf140(0xb695e0,auStack_28);
          puVar7 = (undefined8 *)FUN_000611a0(uVar6,auStack_48);
          *puVar7 = uVar2;
          thunk_FUN_00010ce0(auStack_48);
        }
        thunk_FUN_00010ce0(auStack_28);
      }
    }
  }
  return;
}

