/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff1310
 * RVA: 0x3F1310
 * Ghidra symbol: FUN_1e5dcff1310
 * Signature: undefined FUN_1e5dcff1310(void)
 */

int FUN_1e5dcff1310(undefined8 param_1,longlong param_2,int param_3,undefined8 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  undefined8 local_28;
  undefined1 local_20 [24];
  
  local_28 = 0;
  FUN_1e5dd002180(param_1,param_2,param_3);
  puVar4 = (uint *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0x158);
  if (puVar4 == (uint *)0x0) {
    iVar6 = 0x1b;
  }
  else {
    *puVar4 = (uint)*(byte *)(param_2 + 0x7de);
    *(undefined8 *)(puVar4 + 0x26) = *param_4;
    *(undefined2 *)((longlong)puVar4 + 0x151) = 1;
    iVar6 = FUN_1e5dd001c70(&local_28,&PTR_s_TCP_ACCEPT_1e5dd2f71e0,puVar4);
    if (iVar6 == 0) {
      FUN_1e5dd001fe0(param_1,param_2,param_3,local_28);
      puVar5 = (uint *)FUN_1e5dd010ae0(local_20);
      uVar1 = puVar5[1];
      uVar2 = puVar5[2];
      uVar3 = puVar5[3];
      puVar4[0x42] = *puVar5;
      puVar4[0x43] = uVar1;
      puVar4[0x44] = uVar2;
      puVar4[0x45] = uVar3;
      *(undefined8 *)(param_2 + 0x238 + (longlong)param_3 * 8) = *(undefined8 *)(puVar4 + 0x26);
      FUN_1e5dcff22a0(local_28,param_1);
      FUN_1e5dcfe91e0(param_1,local_28,"set filter for listen socket fd=%qd ip=%s:%d",
                      *(undefined8 *)(puVar4 + 0x26),(longlong)puVar4 + 0xce,puVar4[0x40]);
      return 0;
    }
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_28);
  local_28 = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar4);
  return iVar6;
}

