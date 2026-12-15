/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0fbf0
 * RVA: 0x10FBF0
 * Ghidra symbol: FUN_1e5dcd0fbf0
 * Signature: undefined FUN_1e5dcd0fbf0(void)
 */

undefined8 * FUN_1e5dcd0fbf0(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  if (param_2 != param_3) {
    lVar1 = *(longlong *)(param_1 + 0x18);
    puVar5 = (undefined8 *)*param_2;
    puVar2 = *(undefined8 **)(param_1 + 8);
    puVar3 = (undefined8 *)param_2[1];
    puVar8 = (undefined8 *)
             (((((((((((ulonglong)*(byte *)(param_2 + 2) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                     (ulonglong)*(byte *)((longlong)param_2 + 0x11)) * 0x100000001b3 ^
                    (ulonglong)*(byte *)((longlong)param_2 + 0x12)) * 0x100000001b3 ^
                   (ulonglong)*(byte *)((longlong)param_2 + 0x13)) * 0x100000001b3 ^
                  (ulonglong)*(byte *)((longlong)param_2 + 0x14)) * 0x100000001b3 ^
                 (ulonglong)*(byte *)((longlong)param_2 + 0x15)) * 0x100000001b3 ^
                (ulonglong)*(byte *)((longlong)param_2 + 0x16)) * 0x100000001b3 ^
               (ulonglong)*(byte *)((longlong)param_2 + 0x17)) * 0x100000001b3 &
              *(ulonglong *)(param_1 + 0x30)) * 0x10 + lVar1);
    puVar4 = (undefined8 *)*puVar8;
    puVar6 = (undefined8 *)puVar8[1];
    FUN_1e5dcd0eab0(param_1,param_2);
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
    puVar9 = param_2;
    while (puVar7 = puVar5, puVar9 != puVar6) {
      if (puVar7 == param_3) {
        if (puVar4 == param_2) {
          *puVar8 = puVar7;
        }
        goto LAB_1e5dcd0fe06;
      }
      puVar5 = (undefined8 *)*puVar7;
      FUN_1e5dcd0eab0();
      *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
      puVar9 = puVar7;
    }
    puVar5 = puVar3;
    if (puVar4 == param_2) {
      *puVar8 = puVar2;
      puVar5 = puVar2;
    }
    puVar8[1] = puVar5;
    while (puVar7 != param_3) {
      puVar5 = (undefined8 *)*puVar7;
      puVar9 = (undefined8 *)
               (((((((((((ulonglong)*(byte *)(puVar7 + 2) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                       (ulonglong)*(byte *)((longlong)puVar7 + 0x11)) * 0x100000001b3 ^
                      (ulonglong)*(byte *)((longlong)puVar7 + 0x12)) * 0x100000001b3 ^
                     (ulonglong)*(byte *)((longlong)puVar7 + 0x13)) * 0x100000001b3 ^
                    (ulonglong)*(byte *)((longlong)puVar7 + 0x14)) * 0x100000001b3 ^
                   (ulonglong)*(byte *)((longlong)puVar7 + 0x15)) * 0x100000001b3 ^
                  (ulonglong)*(byte *)((longlong)puVar7 + 0x16)) * 0x100000001b3 ^
                 (ulonglong)*(byte *)((longlong)puVar7 + 0x17)) * 0x100000001b3 &
                *(ulonglong *)(param_1 + 0x30)) * 0x10 + lVar1);
      puVar4 = (undefined8 *)puVar9[1];
      FUN_1e5dcd0eab0();
      *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
      puVar6 = puVar7;
      while (puVar7 = puVar5, puVar6 != puVar4) {
        if (puVar7 == param_3) {
          *puVar9 = puVar7;
          goto LAB_1e5dcd0fe06;
        }
        puVar5 = (undefined8 *)*puVar7;
        FUN_1e5dcd0eab0();
        *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
        puVar6 = puVar7;
      }
      *puVar9 = puVar2;
      puVar9[1] = puVar2;
    }
LAB_1e5dcd0fe06:
    *puVar3 = puVar7;
    puVar7[1] = puVar3;
  }
  return param_3;
}

