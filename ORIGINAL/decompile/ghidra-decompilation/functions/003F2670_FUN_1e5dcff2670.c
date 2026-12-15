/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff2670
 * RVA: 0x3F2670
 * Ghidra symbol: FUN_1e5dcff2670
 * Signature: undefined FUN_1e5dcff2670(void)
 */

undefined8 FUN_1e5dcff2670(undefined8 *param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 != (undefined8 *)0x0) &&
     (puVar1 = (undefined4 *)*param_1, puVar1 != (undefined4 *)0x0)) {
    *param_1 = 0;
    FUN_1e5dcff9ab0(puVar1);
    if (*(char *)((longlong)puVar1 + 0x136a) == '\0') {
      if (*(longlong *)(puVar1 + 0x3a) != 0) {
        FUN_1e5dcffb020(*(longlong *)(puVar1 + 0x3a),puVar1);
      }
      if (*(longlong *)(puVar1 + 0x3c) != 0) {
        FUN_1e5dcffab50();
        *(undefined8 *)(puVar1 + 0x3c) = 0;
      }
    }
    FUN_1e5dcff9b40(puVar1);
    *puVar1 = 0;
    if (*(char *)((longlong)puVar1 + 0x1361) != '\0') {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x448));
    }
    FUN_1e5dcffe830(puVar1 + 0x40,puVar1);
    FUN_1e5dcfec7d0(puVar1);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x324));
    *(undefined8 *)(puVar1 + 0x324) = 0;
    FUN_1e5dcfecbf0(puVar1);
    if (*(char *)((longlong)puVar1 + 0x1367) != '\0') {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x472));
      *(undefined1 *)((longlong)puVar1 + 0x1367) = 0;
    }
    *(undefined8 *)(puVar1 + 0x472) = 0;
    FUN_1e5dcff6250(puVar1);
    FUN_1e5dcfe8570(puVar1 + 0x318);
    FUN_1e5dcfee680(puVar1,1);
    FUN_1e5dcff8360(puVar1,*(undefined8 *)(puVar1 + 0x2a2),*(undefined8 *)(puVar1 + 0x238));
    FUN_1e5dcff79f0(puVar1 + 0x2a2);
    FUN_1e5dcff9310(puVar1,*(undefined8 *)(puVar1 + 0x2a0),*(undefined8 *)(puVar1 + 0x23a));
    if ((*(longlong *)(puVar1 + 0x3e) == 0) ||
       (*(longlong *)(*(longlong *)(puVar1 + 0x3e) + 0x100) == 0)) {
      FUN_1e5dcff8dd0(puVar1 + 0x2a0);
    }
    FUN_1e5dcfe2000(*(undefined8 *)(puVar1 + 800));
    FUN_1e5dd005f80(puVar1);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x4ec));
    *(undefined8 *)(puVar1 + 0x4ec) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x4ee));
    *(undefined8 *)(puVar1 + 0x4ee) = 0;
    FUN_1e5dcffddd0(puVar1);
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(puVar1 + 0x354));
    if (*(longlong *)(puVar1 + 0x3e) != 0) {
      FUN_1e5dcff7940(puVar1,1,2);
      *(int *)(*(longlong *)(puVar1 + 0x3e) + 8) = *(int *)(*(longlong *)(puVar1 + 0x3e) + 8) + -1;
      FUN_1e5dcff7980(puVar1,1);
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x4ce));
    *(undefined8 *)(puVar1 + 0x4ce) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x4b8));
    *(undefined8 *)(puVar1 + 0x4b8) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x4bc));
    *(undefined8 *)(puVar1 + 0x4bc) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x4ba));
    *(undefined8 *)(puVar1 + 0x4ba) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x4c8));
    *(undefined8 *)(puVar1 + 0x4c8) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x4be));
    *(undefined8 *)(puVar1 + 0x4be) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x4c0));
    *(undefined8 *)(puVar1 + 0x4c0) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x4c2));
    *(undefined8 *)(puVar1 + 0x4c2) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x4c4));
    *(undefined8 *)(puVar1 + 0x4c4) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x4c6));
    *(undefined8 *)(puVar1 + 0x4c6) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x4ca));
    *(undefined8 *)(puVar1 + 0x4ca) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x4cc));
    *(undefined8 *)(puVar1 + 0x4cc) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x4d0));
    *(undefined8 *)(puVar1 + 0x4d0) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x4d2));
    *(undefined8 *)(puVar1 + 0x4d2) = 0;
    FUN_1e5dcfdfe80(*(undefined8 *)(puVar1 + 0x478));
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x478));
    *(undefined8 *)(puVar1 + 0x478) = 0;
    FUN_1e5dd032960(puVar1 + 0x4dc);
    FUN_1e5dcff2e90(puVar1);
    FUN_1e5dd034ed0(puVar1);
    FUN_1e5dcfff440(puVar1 + 0x4ac);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar1);
  }
  return 0;
}

