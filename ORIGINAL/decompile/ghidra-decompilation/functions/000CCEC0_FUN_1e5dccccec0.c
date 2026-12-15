/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccccec0
 * RVA: 0xCCEC0
 * Ghidra symbol: FUN_1e5dccccec0
 * Signature: undefined FUN_1e5dccccec0(void)
 */

longlong * FUN_1e5dccccec0(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined8 local_res8;
  undefined8 local_res20;
  
  local_res8 = param_4;
  local_res20 = param_4;
  while ((param_2 != param_3 && (cVar6 = FUN_1e5dcc9fc60(&local_res8,param_2), cVar6 == '\0'))) {
    param_2 = param_2 + 0xa0;
  }
  if (param_2 != param_3) {
    lVar7 = param_2 + 0xa0;
    if (lVar7 != param_3) {
      plVar8 = (longlong *)(param_2 + 200);
      puVar9 = (undefined8 *)(param_2 + 0x60);
      do {
        cVar6 = FUN_1e5dcc9fc60(&local_res20,lVar7);
        if (cVar6 == '\0') {
          FUN_1e5dcc1eb30(param_2,lVar7);
          plVar1 = puVar9 + -7;
          *(int *)(puVar9 + -8) = (int)plVar8[-1];
          *(undefined4 *)((longlong)puVar9 + -0x3c) = *(undefined4 *)((longlong)plVar8 + -4);
          if (plVar1 != plVar8) {
            plVar2 = (longlong *)*puVar9;
            if (plVar2 != (longlong *)0x0) {
              (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != plVar1);
              *puVar9 = 0;
            }
            FUN_1e5dccd4630(plVar1,plVar8);
          }
          *(char *)(puVar9 + 1) = (char)plVar8[8];
          *(undefined1 *)((longlong)puVar9 + 9) = *(undefined1 *)((longlong)plVar8 + 0x41);
          lVar4 = plVar8[9];
          uVar3 = *(undefined4 *)((longlong)plVar8 + 0x4c);
          lVar5 = plVar8[10];
          *(undefined4 *)((longlong)puVar9 + 0xc) = *(undefined4 *)((longlong)plVar8 + 0x44);
          *(int *)(puVar9 + 2) = (int)lVar4;
          *(undefined4 *)((longlong)puVar9 + 0x14) = uVar3;
          *(int *)(puVar9 + 3) = (int)lVar5;
          *(undefined1 *)((longlong)puVar9 + 0x1c) = *(undefined1 *)((longlong)plVar8 + 0x54);
          *(undefined1 *)((longlong)puVar9 + 0x1d) = *(undefined1 *)((longlong)plVar8 + 0x55);
          *(undefined1 *)((longlong)puVar9 + 0x1e) = *(undefined1 *)((longlong)plVar8 + 0x56);
          FUN_1e5dcc1eb30(puVar9 + 4,plVar8 + 0xb);
          param_2 = param_2 + 0xa0;
          puVar9 = puVar9 + 0x14;
        }
        lVar7 = lVar7 + 0xa0;
        plVar8 = plVar8 + 0x14;
      } while (lVar7 != param_3);
    }
    *param_1 = param_2;
    return param_1;
  }
  *param_1 = param_2;
  return param_1;
}

