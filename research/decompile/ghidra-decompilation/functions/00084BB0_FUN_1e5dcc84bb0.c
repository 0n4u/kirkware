/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc84bb0
 * RVA: 0x84BB0
 * Ghidra symbol: FUN_1e5dcc84bb0
 * Signature: undefined FUN_1e5dcc84bb0(void)
 */

int FUN_1e5dcc84bb0(undefined8 *param_1)

{
  longlong *plVar1;
  int *piVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined2 uStackX_21;
  undefined1 uStackX_23;
  undefined8 local_res20;
  undefined1 local_298 [32];
  undefined8 local_278;
  undefined1 local_270 [592];
  char local_20;
  undefined2 local_1f;
  undefined1 local_1d;
  int local_1c;
  
  FUN_1e5dcc7b910(local_298);
  local_278 = 0xffffffffffffffff;
  iVar5 = FUN_1e5dcc7c4e0(local_298,0,&local_278,local_270);
  local_1c = 0;
  if (iVar5 == 0) {
    local_20 = '\x01';
  }
  else {
    local_20 = '\0';
    if (iVar5 != 0x12) {
      local_1c = iVar5;
    }
  }
  local_1f = uStackX_21;
  local_1d = uStackX_23;
  if (local_20 != '\0') {
    puVar6 = (undefined8 *)FUN_1e5dd09bee4(0x58);
    *puVar6 = 0;
    puVar6[1] = 0;
    *(undefined4 *)(puVar6 + 1) = 1;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 1;
    *puVar6 = &PTR_FUN_1e5dd263930;
    FUN_1e5dcc7c790(puVar6 + 2,local_298);
    *param_1 = puVar6 + 2;
    plVar3 = (longlong *)param_1[1];
    param_1[1] = puVar6;
    if (plVar3 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar3 + 1;
      lVar4 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar4 == 1) {
        (**(code **)*plVar3)(plVar3);
        LOCK();
        piVar2 = (int *)((longlong)plVar3 + 0xc);
        iVar5 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar5 == 1) {
          (**(code **)(*plVar3 + 8))(plVar3);
        }
      }
    }
  }
  iVar5 = local_1c;
  FUN_1e5dd0a102c(local_278);
  FUN_1e5dcc877e0(local_298);
  return iVar5;
}

