/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc49b50
 * RVA: 0x49B50
 * Ghidra symbol: FUN_1e5dcc49b50
 * Signature: undefined FUN_1e5dcc49b50(void)
 */

undefined8 FUN_1e5dcc49b50(longlong param_1)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  longlong *plVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  char *pcVar6;
  longlong lVar7;
  longlong lVar8;
  char cVar9;
  undefined1 *puVar10;
  undefined1 local_res8 [8];
  int local_res10 [6];
  undefined1 local_18 [16];
  
  if (*(longlong *)(*(longlong *)(param_1 + 0x10) + -8) != 0) {
    local_res10[0] = (int)(*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 3) + -1;
    local_res8[0] = 3;
    plVar3 = *(longlong **)(param_1 + 0xa8);
    if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d5fc();
    }
    cVar9 = (**(code **)(*plVar3 + 0x10))(plVar3,local_res10,local_res8);
    if (cVar9 == '\0') {
      puVar10 = (undefined1 *)FUN_1e5dcc4e7c0(local_18,param_1 + 0xb8);
      puVar4 = *(undefined1 **)(*(longlong *)(param_1 + 0x10) + -8);
      uVar2 = *puVar4;
      *puVar4 = *puVar10;
      *puVar10 = uVar2;
      puVar1 = (undefined8 *)(puVar10 + 8);
      uVar5 = *(undefined8 *)(puVar4 + 8);
      *(undefined8 *)(puVar4 + 8) = *puVar1;
      *puVar1 = uVar5;
      FUN_1e5dcc454c0(puVar1,*puVar10);
      *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -8;
      FUN_1e5dcc4acb0(param_1 + 0x20);
      if (*(longlong *)(param_1 + 8) == *(longlong *)(param_1 + 0x10)) {
        return 1;
      }
      pcVar6 = *(char **)(*(longlong *)(param_1 + 0x10) + -8);
      if (*pcVar6 != '\x02') {
        return 1;
      }
      lVar7 = *(longlong *)(pcVar6 + 8);
      lVar8 = *(longlong *)(lVar7 + 8);
      FUN_1e5dcc454c0(lVar8 + -8,*(undefined1 *)(lVar8 + -0x10));
      plVar3 = (longlong *)(lVar7 + 8);
      *plVar3 = *plVar3 + -0x10;
      return 1;
    }
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -8;
  FUN_1e5dcc4acb0(param_1 + 0x20);
  return 1;
}

