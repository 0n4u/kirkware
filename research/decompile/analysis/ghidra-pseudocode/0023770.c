/* Ghidra decompilation of payload RVA 0x23770.
   Recorded boundary 574 bytes; Ghidra body 574 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00023770(longlong param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  
  if (param_2 == param_3) {
    return param_3;
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  puVar2 = *(undefined8 **)(param_1 + 8);
  puVar3 = (undefined8 *)param_2[1];
  plVar5 = (longlong *)
           ((((ulonglong)*(byte *)((longlong)param_2 + 0x13) ^
             ((((ulonglong)*(byte *)(param_2 + 2) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
              (ulonglong)*(byte *)((longlong)param_2 + 0x11)) * 0x100000001b3 ^
             (ulonglong)*(byte *)((longlong)param_2 + 0x12)) * 0x100000001b3) * 0x100000001b3 &
            *(ulonglong *)(param_1 + 0x30)) * 0x10 + lVar1);
  plVar4 = (longlong *)*plVar5;
  plVar6 = (longlong *)plVar5[1];
  plVar9 = param_2;
  do {
    plVar7 = (longlong *)*plVar9;
    FUN_00010ce0(plVar9 + 8);
    FUN_00010ce0(plVar9 + 3);
    FUN_0049c290(plVar9,0x68);
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
    if (plVar9 == plVar6) {
      puVar8 = puVar3;
      if (plVar4 == param_2) {
        *plVar5 = (longlong)puVar2;
        puVar8 = puVar2;
      }
      plVar5[1] = (longlong)puVar8;
      while (plVar7 != param_3) {
        plVar9 = (longlong *)
                 (((((((ulonglong)*(byte *)(plVar7 + 2) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                     (ulonglong)*(byte *)((longlong)plVar7 + 0x11)) * 0x100000001b3 ^
                    (ulonglong)*(byte *)((longlong)plVar7 + 0x12)) * 0x100000001b3 ^
                   (ulonglong)*(byte *)((longlong)plVar7 + 0x13)) * 0x100000001b3 &
                  *(ulonglong *)(param_1 + 0x30)) * 0x10 + lVar1);
        plVar4 = (longlong *)plVar9[1];
        plVar6 = plVar7;
        while( true ) {
          plVar7 = (longlong *)*plVar6;
          FUN_00010ce0(plVar6 + 8);
          FUN_00010ce0(plVar6 + 3);
          FUN_0049c290(plVar6,0x68);
          *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
          if (plVar6 == plVar4) break;
          plVar6 = plVar7;
          if (plVar7 == param_3) {
            *plVar9 = (longlong)plVar7;
            goto LAB_0002395d;
          }
        }
        *plVar9 = (longlong)puVar2;
        plVar9[1] = (longlong)puVar2;
      }
      goto LAB_0002395d;
    }
    plVar9 = plVar7;
  } while (plVar7 != param_3);
  if (plVar4 == param_2) {
    *plVar5 = (longlong)plVar7;
  }
LAB_0002395d:
  *puVar3 = plVar7;
  plVar7[1] = (longlong)puVar3;
  return param_3;
}

