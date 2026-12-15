/* Ghidra decompilation of payload RVA 0x22960.
   Recorded boundary 115 bytes; Ghidra body 115 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00022960(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *in_RAX;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined8 uStackX_8;
  undefined8 *puStackX_10;
  longlong *plStackX_18;
  longlong lStackX_20;
  
  if (*(ulonglong *)(param_1 + 0x10) != 0) {
    plVar1 = *(longlong **)(param_1 + 8);
    if (*(ulonglong *)(param_1 + 0x10) < *(ulonglong *)(param_1 + 0x38) >> 3) {
      plVar2 = (longlong *)*plVar1;
      if (plVar2 == plVar1) {
        return plVar1;
      }
      lVar3 = *(longlong *)(param_1 + 0x18);
      puVar4 = *(undefined8 **)(param_1 + 8);
      puStackX_10 = (undefined8 *)plVar2[1];
      plStackX_18 = (longlong *)
                    ((((ulonglong)*(byte *)((longlong)plVar2 + 0x13) ^
                      ((((ulonglong)*(byte *)(plVar2 + 2) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                       (ulonglong)*(byte *)((longlong)plVar2 + 0x11)) * 0x100000001b3 ^
                      (ulonglong)*(byte *)((longlong)plVar2 + 0x12)) * 0x100000001b3) *
                      0x100000001b3 & *(ulonglong *)(param_1 + 0x30)) * 0x10 + lVar3);
      lStackX_20 = *plStackX_18;
      plVar6 = (longlong *)plStackX_18[1];
      plVar5 = plVar2;
      do {
        plVar7 = (longlong *)*plVar5;
        FUN_00010ce0(plVar5 + 8);
        FUN_00010ce0(plVar5 + 3);
        FUN_0049c290(plVar5,0x68);
        *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
        if (plVar5 == plVar6) {
          puVar8 = puStackX_10;
          if ((longlong *)lStackX_20 == plVar2) {
            *plStackX_18 = (longlong)puVar4;
            puVar8 = puVar4;
          }
          plStackX_18[1] = (longlong)puVar8;
          while (plVar7 != plVar1) {
            puVar8 = (undefined8 *)
                     (((((((ulonglong)*(byte *)(plVar7 + 2) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                         (ulonglong)*(byte *)((longlong)plVar7 + 0x11)) * 0x100000001b3 ^
                        (ulonglong)*(byte *)((longlong)plVar7 + 0x12)) * 0x100000001b3 ^
                       (ulonglong)*(byte *)((longlong)plVar7 + 0x13)) * 0x100000001b3 &
                      *(ulonglong *)(param_1 + 0x30)) * 0x10 + lVar3);
            plVar2 = (longlong *)puVar8[1];
            plVar6 = plVar7;
            while( true ) {
              plVar7 = (longlong *)*plVar6;
              FUN_00010ce0(plVar6 + 8);
              FUN_00010ce0(plVar6 + 3);
              FUN_0049c290(plVar6,0x68);
              *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
              if (plVar6 == plVar2) break;
              plVar6 = plVar7;
              if (plVar7 == plVar1) {
                *puVar8 = plVar7;
                goto LAB_0002395d;
              }
            }
            *puVar8 = puVar4;
            puVar8[1] = puVar4;
          }
          goto LAB_0002395d;
        }
        plVar5 = plVar7;
      } while (plVar7 != plVar1);
      if ((longlong *)lStackX_20 == plVar2) {
        *plStackX_18 = (longlong)plVar7;
      }
LAB_0002395d:
      *puStackX_10 = plVar7;
      plVar7[1] = (longlong)puStackX_10;
      return plVar1;
    }
    FUN_00020d40();
    *(undefined8 *)*(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 8);
    *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
    *(undefined8 *)(param_1 + 0x10) = 0;
    uStackX_8 = *(undefined8 *)(param_1 + 8);
    in_RAX = (longlong *)
             FUN_0000f950(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),&uStackX_8
                         );
  }
  return in_RAX;
}

