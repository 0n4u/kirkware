/* Ghidra decompilation of payload RVA 0x938A0.
   Recorded boundary 506 bytes; Ghidra body 506 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_000938a0(void)

{
  longlong lVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puStack_98;
  int iStack_90;
  undefined1 auStack_50 [32];
  undefined1 auStack_30 [48];
  
  if (DAT_00b6bcd8 == '\0') {
    DAT_00b6bcd8 = '\x01';
    puVar5 = (undefined8 *)FUN_000935e0();
    puStack_98 = (undefined8 *)*puVar5;
    while ((puStack_98 != (undefined8 *)0x0 && (puStack_98 != puVar5))) {
      lVar6 = puStack_98[2];
      if (lVar6 == 0) {
        puStack_98 = (undefined8 *)*puStack_98;
      }
      else {
        lVar1 = *(longlong *)(lVar6 + 0x10);
        if ((lVar1 == 0) || (cVar3 = FUN_00093820(lVar1), cVar3 == '\0')) {
          puStack_98 = (undefined8 *)*puStack_98;
        }
        else {
          FUN_0000ca20(auStack_50,lVar1);
          lVar6 = lVar6 + 0x18;
          cVar3 = FUN_00093820(lVar6);
          if (cVar3 == '\0') {
            puStack_98 = (undefined8 *)*puStack_98;
            thunk_FUN_00010ce0(auStack_50);
          }
          else {
            iVar4 = FUN_00064700(lVar6);
            if ((iVar4 < 0) || (1000 < iVar4)) {
              puStack_98 = (undefined8 *)*puStack_98;
              thunk_FUN_00010ce0(auStack_50);
            }
            else {
              for (iStack_90 = 0; iVar4 = FUN_00064700(lVar6), iStack_90 < iVar4;
                  iStack_90 = iStack_90 + 1) {
                plVar7 = (longlong *)FUN_000cda90(lVar6,iStack_90);
                puVar9 = (undefined8 *)*plVar7;
                FUN_0000ca20(auStack_30,*puVar9);
                uVar2 = puVar9[2];
                uVar8 = FUN_000cf140(0xb695f0,auStack_50);
                puVar9 = (undefined8 *)FUN_000611a0(uVar8,auStack_30);
                *puVar9 = uVar2;
                thunk_FUN_00010ce0(auStack_30);
              }
              puStack_98 = (undefined8 *)*puStack_98;
              thunk_FUN_00010ce0(auStack_50);
            }
          }
        }
      }
    }
  }
  return;
}

