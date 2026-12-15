/* Ghidra decompilation of payload RVA 0x29BF0.
   Recorded boundary 195 bytes; Ghidra body 195 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00029bf0(longlong param_1)

{
  byte *pbVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong *in_RAX;
  undefined8 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  
  if (*(ulonglong *)(param_1 + 0x10) != 0) {
    plVar2 = *(longlong **)(param_1 + 8);
    if (*(ulonglong *)(param_1 + 0x10) < *(ulonglong *)(param_1 + 0x38) >> 3) {
      plVar13 = (longlong *)*plVar2;
      if (plVar13 == plVar2) {
        return plVar2;
      }
      puVar7 = plVar13 + 2;
      puVar3 = *(undefined8 **)(param_1 + 8);
      lVar4 = *(longlong *)(param_1 + 0x18);
      puVar5 = (undefined8 *)plVar13[1];
      if (0xf < (ulonglong)plVar13[5]) {
        puVar7 = (undefined8 *)*puVar7;
      }
      uVar8 = 0;
      uVar9 = 0xcbf29ce484222325;
      if (plVar13[4] != 0) {
        do {
          pbVar1 = (byte *)((longlong)puVar7 + uVar8);
          uVar8 = uVar8 + 1;
          uVar9 = (uVar9 ^ *pbVar1) * 0x100000001b3;
        } while (uVar8 < (ulonglong)plVar13[4]);
      }
      plVar14 = (longlong *)((*(ulonglong *)(param_1 + 0x30) & uVar9) * 0x10 + lVar4);
      lVar6 = *plVar14;
      plVar12 = (longlong *)plVar14[1];
      plVar10 = plVar13;
      do {
        plVar11 = (longlong *)*plVar10;
        FUN_00010ce0(plVar10 + 2);
        FUN_0049c290(plVar10);
        *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
        if (plVar10 == plVar12) {
          puVar7 = puVar5;
          if ((longlong *)lVar6 == plVar13) {
            *plVar14 = (longlong)puVar3;
            puVar7 = puVar3;
          }
          plVar14[1] = (longlong)puVar7;
          while (plVar11 != plVar2) {
            plVar13 = plVar11 + 2;
            if (0xf < (ulonglong)plVar11[5]) {
              plVar13 = (longlong *)*plVar13;
            }
            uVar9 = 0;
            uVar8 = 0xcbf29ce484222325;
            if (plVar11[4] != 0) {
              do {
                pbVar1 = (byte *)(uVar9 + (longlong)plVar13);
                uVar9 = uVar9 + 1;
                uVar8 = (uVar8 ^ *pbVar1) * 0x100000001b3;
              } while (uVar9 < (ulonglong)plVar11[4]);
            }
            plVar14 = (longlong *)((*(ulonglong *)(param_1 + 0x30) & uVar8) * 0x10 + lVar4);
            plVar13 = (longlong *)plVar14[1];
            plVar12 = plVar11;
            while( true ) {
              plVar11 = (longlong *)*plVar12;
              FUN_00010ce0(plVar12 + 2);
              FUN_0049c290(plVar12);
              *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
              if (plVar12 == plVar13) break;
              plVar12 = plVar11;
              if (plVar11 == plVar2) goto LAB_0002a5ea;
            }
            *plVar14 = (longlong)puVar3;
            plVar14[1] = (longlong)puVar3;
          }
          goto LAB_0002a5ee;
        }
        plVar10 = plVar11;
      } while (plVar11 != plVar2);
      if ((longlong *)lVar6 == plVar13) {
LAB_0002a5ea:
        *plVar14 = (longlong)plVar11;
      }
LAB_0002a5ee:
      *puVar5 = plVar11;
      plVar11[1] = (longlong)puVar5;
      return plVar2;
    }
    *(undefined8 *)plVar2[1] = 0;
    puVar7 = (undefined8 *)*plVar2;
    while (puVar7 != (undefined8 *)0x0) {
      puVar3 = (undefined8 *)*puVar7;
      FUN_00010ce0(puVar7 + 2);
      FUN_0049c290(puVar7,0x30);
      puVar7 = puVar3;
    }
    *(undefined8 *)*(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 8);
    *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
    *(undefined8 *)(param_1 + 0x10) = 0;
    in_RAX = (longlong *)
             FUN_0000f950(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),
                          &stack0x00000008);
  }
  return in_RAX;
}

