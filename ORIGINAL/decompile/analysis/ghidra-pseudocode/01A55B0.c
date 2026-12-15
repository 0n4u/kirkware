/* Ghidra decompilation of payload RVA 0x1A55B0.
   Recorded boundary 299 bytes; Ghidra body 299 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001a55b0(longlong param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong *plVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined1 auStack_48 [16];
  undefined8 *puStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  
  bVar7 = false;
  if (param_1 != 0) {
    puStack_38 = (undefined8 *)0x0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    puStack_38 = (undefined8 *)FUN_000108e0(0x30);
    uVar3 = uRam000000000066c940;
    uStack_28 = _DAT_00683aa0;
    uStack_20 = uRam0000000000683aa8;
    *puStack_38 = _DAT_0066c938;
    puStack_38[1] = uVar3;
    uVar5 = uRam000000000066c954;
    uVar4 = uRam000000000066c950;
    uVar8 = uRam000000000066c94c;
    *(undefined4 *)(puStack_38 + 2) = _DAT_0066c948;
    *(undefined4 *)((longlong)puStack_38 + 0x14) = uVar8;
    *(undefined4 *)(puStack_38 + 3) = uVar4;
    *(undefined4 *)((longlong)puStack_38 + 0x1c) = uVar5;
    *(undefined1 *)(puStack_38 + 4) = DAT_0066c958;
    *(undefined1 *)((longlong)puStack_38 + 0x21) = 0;
    bVar7 = true;
    plVar6 = (longlong *)FUN_00010600(0xb6e200,auStack_48,&puStack_38);
    if (*(char *)(*plVar6 + 0x30) != '\0') {
      bVar2 = false;
      goto LAB_001a564f;
    }
  }
  bVar2 = true;
LAB_001a564f:
  if ((bVar7) && (0xf < uStack_20)) {
    if (0xfff < uStack_20 + 1) {
      if (0x1f < (ulonglong)((longlong)puStack_38 + (-8 - puStack_38[-1]))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    FUN_0049c290();
  }
  if (!bVar2) {
    uVar8 = FUN_001a5520();
    *(undefined4 *)(param_1 + 0x14) = uVar8;
    uVar8 = FUN_001a5520();
    *(undefined4 *)(param_1 + 0x18) = uVar8;
  }
  return;
}

