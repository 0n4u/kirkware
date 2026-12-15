/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4b470
 * RVA: 0x4B470
 * Ghidra symbol: FUN_1e5dcc4b470
 * Signature: undefined FUN_1e5dcc4b470(void)
 */

longlong FUN_1e5dcc4b470(char *param_1,longlong param_2,undefined8 *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  undefined1 uVar3;
  longlong *plVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong *plVar10;
  undefined8 local_res8;
  undefined1 local_88 [8];
  undefined8 local_80 [3];
  undefined1 local_68 [64];
  
  if (param_1 != (char *)*param_3) {
    FUN_1e5dcc0ca20(local_88,"iterator does not fit current value");
    FUN_1e5dcc44b00(local_68,0xca,local_88);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_68,&DAT_1e5dd2f1910);
  }
  FUN_1e5dcc43610();
  cVar2 = *param_1;
  switch(cVar2) {
  default:
    local_res8 = FUN_1e5dcc45a80(param_1);
    uVar9 = FUN_1e5dcc44310(local_88,"cannot use erase() with ",&local_res8);
    FUN_1e5dcc43cd0(local_68,0x133,uVar9);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_68,&DAT_1e5dd2f18d0);
  case '\x01':
    plVar4 = (longlong *)param_3[1];
    plVar10 = (longlong *)plVar4[2];
    if (*(char *)((longlong)plVar10 + 0x19) == '\0') {
      cVar2 = *(char *)(*plVar10 + 0x19);
      plVar4 = (longlong *)*plVar10;
      while (cVar2 == '\0') {
        cVar2 = *(char *)(*plVar4 + 0x19);
        plVar10 = plVar4;
        plVar4 = (longlong *)*plVar4;
      }
    }
    else {
      cVar2 = *(char *)(plVar4[1] + 0x19);
      plVar10 = (longlong *)plVar4[1];
      while ((cVar2 == '\0' && (plVar4 == (longlong *)plVar10[2]))) {
        cVar2 = *(char *)(plVar10[1] + 0x19);
        plVar4 = plVar10;
        plVar10 = (longlong *)plVar10[1];
      }
    }
    lVar8 = FUN_1e5dcc50930(*(undefined8 *)(param_1 + 8));
    FUN_1e5dcc454c0(lVar8 + 0x48,*(undefined1 *)(lVar8 + 0x40));
    FUN_1e5dcc10ce0(lVar8 + 0x20);
    thunk_FUN_1e5dcd2e250(lVar8,0x50);
    *(longlong **)(param_2 + 8) = plVar10;
    break;
  case '\x02':
    puVar5 = (undefined1 *)param_3[2];
    lVar8 = *(longlong *)(param_1 + 8);
    puVar6 = *(undefined1 **)(lVar8 + 8);
    puVar1 = puVar5;
    puVar7 = puVar5;
    while (puVar7 = puVar7 + 0x10, puVar7 != puVar6) {
      uVar3 = *puVar7;
      uVar9 = *(undefined8 *)(puVar7 + 8);
      *puVar7 = 0;
      *(undefined8 *)(puVar7 + 8) = 0;
      local_88[0] = *puVar1;
      *puVar1 = uVar3;
      local_80[0] = *(undefined8 *)(puVar1 + 8);
      *(undefined8 *)(puVar1 + 8) = uVar9;
      FUN_1e5dcc454c0(local_80);
      puVar1 = puVar1 + 0x10;
    }
    FUN_1e5dcc454c0(*(longlong *)(lVar8 + 8) + -8,*(undefined1 *)(*(longlong *)(lVar8 + 8) + -0x10))
    ;
    *(longlong *)(lVar8 + 8) = *(longlong *)(lVar8 + 8) + -0x10;
    *(undefined1 **)(param_2 + 0x10) = puVar5;
    break;
  case '\x03':
  case '\x04':
  case '\x05':
  case '\x06':
  case '\a':
  case '\b':
    if (param_3[3] != 0) {
      FUN_1e5dcc0ca20(local_88,"iterator out of range");
      FUN_1e5dcc44b00(local_68,0xcd,local_88);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_68,&DAT_1e5dd2f1910);
    }
    if (cVar2 == '\x03') {
      FUN_1e5dcc10ce0(*(undefined8 *)(param_1 + 8));
      uVar9 = 0x20;
LAB_1e5dcc4b4f3:
      thunk_FUN_1e5dcd2e250(*(undefined8 *)(param_1 + 8),uVar9);
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
    }
    else if (cVar2 == '\b') {
      FUN_1e5dcc10990(*(undefined8 *)(param_1 + 8));
      uVar9 = 0x28;
      goto LAB_1e5dcc4b4f3;
    }
    *param_1 = '\0';
  }
  return param_2;
}

