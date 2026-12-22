/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc89130
 * RVA: 0x89130
 * Ghidra symbol: FUN_1e5dcc89130
 * Signature: undefined FUN_1e5dcc89130(void)
 */

void FUN_1e5dcc89130(undefined8 *param_1)

{
  char *pcVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  char *pcVar10;
  
  lVar3 = param_1[9];
  cVar7 = FUN_1e5dcc89ce0();
  if (cVar7 == '\0') {
    if (*(int *)((longlong)param_1 + 0x7c) != 0x7c) {
      return;
    }
    puVar8 = (undefined8 *)FUN_1e5dd09bee4(0x20);
    *puVar8 = &PTR_FUN_1e5dd263910;
    puVar8[1] = 8;
    puVar8[2] = 0;
    puVar8[3] = 0;
    FUN_1e5dcc8a290(param_1 + 8,puVar8);
    FUN_1e5dcc89390();
  }
  puVar8 = (undefined8 *)FUN_1e5dd09bee4(0x20);
  puVar8[1] = 0x11;
  puVar8[2] = 0;
  puVar8[3] = 0;
  *puVar8 = &PTR_FUN_1e5dd263758;
  FUN_1e5dcc8a290(param_1 + 8,puVar8);
  puVar9 = (undefined8 *)FUN_1e5dd09bee4(0x30);
  puVar9[1] = 0x10;
  puVar9[2] = 0;
  puVar9[3] = 0;
  *puVar9 = &PTR_FUN_1e5dd2637a8;
  puVar9[4] = puVar8;
  puVar9[5] = 0;
  lVar4 = *(longlong *)(lVar3 + 0x10);
  *(undefined8 **)(*(longlong *)(lVar4 + 0x18) + 0x10) = puVar9;
  puVar9[3] = *(undefined8 *)(lVar4 + 0x18);
  *(undefined8 **)(lVar4 + 0x18) = puVar9;
  puVar9[2] = lVar4;
  iVar2 = *(int *)((longlong)param_1 + 0x7c);
  while (iVar2 == 0x7c) {
    pcVar10 = (char *)*param_1;
    if (pcVar10 != (char *)param_1[2]) {
      if (((*pcVar10 == '\\') && (pcVar1 = pcVar10 + 1, pcVar1 != (char *)param_1[2])) &&
         ((((*(uint *)(param_1 + 0x10) & 8) == 0 && ((*pcVar1 == '(' || (*pcVar1 == ')')))) ||
          (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar1 == '{' || (*pcVar1 == '}')))))))) {
        pcVar10 = pcVar10 + 1;
      }
      *param_1 = pcVar10 + 1;
    }
    FUN_1e5dcc88f20(param_1);
    cVar7 = FUN_1e5dcc89ce0(param_1);
    if (cVar7 == '\0') {
      puVar9 = (undefined8 *)FUN_1e5dd09bee4(0x20);
      *puVar9 = &PTR_FUN_1e5dd263910;
      puVar9[1] = 8;
      puVar9[2] = 0;
      puVar9[3] = 0;
      FUN_1e5dcc8a290(param_1 + 8,puVar9);
      FUN_1e5dcc89390();
    }
    lVar4 = *(longlong *)(lVar3 + 0x10);
    lVar5 = puVar8[2];
    puVar8[2] = 0;
    lVar6 = param_1[9];
    param_1[9] = puVar8;
    puVar8[2] = 0;
    *(undefined8 **)(lVar6 + 0x10) = puVar8;
    for (lVar6 = *(longlong *)(lVar4 + 0x28); lVar6 != 0; lVar6 = *(longlong *)(lVar6 + 0x28)) {
      lVar4 = lVar6;
    }
    puVar9 = (undefined8 *)FUN_1e5dd09bee4(0x30);
    puVar9[1] = 0x10;
    puVar9[3] = 0;
    *puVar9 = &PTR_FUN_1e5dd2637a8;
    puVar9[4] = puVar8;
    puVar9[5] = 0;
    *(undefined8 **)(lVar4 + 0x28) = puVar9;
    puVar9[2] = lVar5;
    *(undefined8 *)(lVar5 + 0x18) = *(undefined8 *)(lVar4 + 0x28);
    iVar2 = *(int *)((longlong)param_1 + 0x7c);
  }
  return;
}

