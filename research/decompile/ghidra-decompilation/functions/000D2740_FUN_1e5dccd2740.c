/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd2740
 * RVA: 0xD2740
 * Ghidra symbol: FUN_1e5dccd2740
 * Signature: undefined FUN_1e5dccd2740(void)
 */

longlong * FUN_1e5dccd2740(longlong param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  
  if (param_2 == param_3) {
    return param_3;
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  puVar2 = *(undefined8 **)(param_1 + 8);
  puVar3 = (undefined8 *)param_2[1];
  plVar9 = (longlong *)
           (((((((ulonglong)*(byte *)(param_2 + 2) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
               (ulonglong)*(byte *)((longlong)param_2 + 0x11)) * 0x100000001b3 ^
              (ulonglong)*(byte *)((longlong)param_2 + 0x12)) * 0x100000001b3 ^
             (ulonglong)*(byte *)((longlong)param_2 + 0x13)) * 0x100000001b3 &
            *(ulonglong *)(param_1 + 0x30)) * 0x10 + lVar1);
  plVar4 = (longlong *)*plVar9;
  plVar8 = (longlong *)plVar9[1];
  plVar6 = param_2;
  do {
    plVar7 = (longlong *)*plVar6;
    thunk_FUN_1e5dcd2e250(plVar6,0x28);
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
    if (plVar6 == plVar8) {
      puVar5 = puVar3;
      if (plVar4 == param_2) {
        *plVar9 = (longlong)puVar2;
        puVar5 = puVar2;
      }
      plVar9[1] = (longlong)puVar5;
      while (plVar7 != param_3) {
        plVar9 = (longlong *)
                 (((((((ulonglong)*(byte *)(plVar7 + 2) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                     (ulonglong)*(byte *)((longlong)plVar7 + 0x11)) * 0x100000001b3 ^
                    (ulonglong)*(byte *)((longlong)plVar7 + 0x12)) * 0x100000001b3 ^
                   (ulonglong)*(byte *)((longlong)plVar7 + 0x13)) * 0x100000001b3 &
                  *(ulonglong *)(param_1 + 0x30)) * 0x10 + lVar1);
        plVar4 = (longlong *)plVar9[1];
        plVar8 = plVar7;
        while( true ) {
          plVar7 = (longlong *)*plVar8;
          thunk_FUN_1e5dcd2e250(plVar8,0x28);
          *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
          if (plVar8 == plVar4) break;
          plVar8 = plVar7;
          if (plVar7 == param_3) goto LAB_1e5dccd281a;
        }
        *plVar9 = (longlong)puVar2;
        plVar9[1] = (longlong)puVar2;
      }
      goto LAB_1e5dccd281d;
    }
    plVar6 = plVar7;
  } while (plVar7 != param_3);
  if (plVar4 == param_2) {
LAB_1e5dccd281a:
    *plVar9 = (longlong)plVar7;
  }
LAB_1e5dccd281d:
  *puVar3 = plVar7;
  plVar7[1] = (longlong)puVar3;
  return param_3;
}

