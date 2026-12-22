/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4a000
 * RVA: 0x4A000
 * Ghidra symbol: FUN_1e5dcc4a000
 * Signature: undefined FUN_1e5dcc4a000(void)
 */

undefined8 FUN_1e5dcc4a000(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  longlong *plVar3;
  char cVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined8 ***local_res18;
  undefined4 local_res20 [2];
  undefined1 local_38 [8];
  undefined8 local_30;
  undefined8 ***local_28;
  undefined8 local_20;
  
  local_38[0] = 0;
  local_30 = 0;
  FUN_1e5dcc454c0(&local_30,0);
  local_38[0] = 3;
  uVar5 = FUN_1e5dd09bee4(0x20);
  local_28 = &local_res18;
  local_20 = uVar5;
  FUN_1e5dcc0f400(uVar5,param_2);
  local_res18._0_1_ = 4;
  local_res20[0] = (undefined4)(*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 3);
  plVar3 = *(longlong **)(param_1 + 0xa8);
  local_30 = uVar5;
  if (plVar3 != (longlong *)0x0) {
    cVar4 = (**(code **)(*plVar3 + 0x10))(plVar3,local_res20,&local_res18,local_38);
    local_res18 = (undefined8 ***)CONCAT71(local_res18._1_7_,cVar4);
    FUN_1e5dcc4ad50(param_1 + 0x40,&local_res18);
    if ((cVar4 != '\0') && (*(longlong *)(*(longlong *)(param_1 + 0x10) + -8) != 0)) {
      local_res18 = &local_28;
      puVar6 = (undefined1 *)FUN_1e5dcc4e7c0(&local_28,param_1 + 0xb8);
      puVar7 = (undefined1 *)
               FUN_1e5dcc4e680(*(undefined8 *)
                                (*(longlong *)(*(longlong *)(param_1 + 0x10) + -8) + 8),param_2);
      uVar2 = *puVar7;
      *puVar7 = *puVar6;
      *puVar6 = uVar2;
      puVar1 = (undefined8 *)(puVar6 + 8);
      uVar5 = *(undefined8 *)(puVar7 + 8);
      *(undefined8 *)(puVar7 + 8) = *puVar1;
      *puVar1 = uVar5;
      FUN_1e5dcc454c0(puVar1,*puVar6);
      *(undefined1 **)(param_1 + 0x60) = puVar7;
    }
    FUN_1e5dcc454c0(&local_30,local_38[0]);
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09d5fc();
}

