/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccb170
 * RVA: 0xCB170
 * Ghidra symbol: FUN_1e5dcccb170
 * Signature: undefined FUN_1e5dcccb170(void)
 */

undefined8 FUN_1e5dcccb170(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  longlong local_80;
  undefined1 *local_78;
  undefined8 local_70;
  code *local_68;
  code *local_60;
  longlong local_58;
  undefined1 local_50 [12];
  undefined1 local_44 [12];
  undefined1 local_38 [40];
  
  plVar1 = *(longlong **)(param_1 + 0x78);
  local_78 = local_38;
  local_80 = param_1;
  local_70 = FUN_1e5dcc0ca20(local_78,"cusercmd");
  local_58 = FUN_1e5dcc580a0(param_1,1,local_70);
  local_68 = *(code **)(*plVar1 + 0x98);
  (*local_68)(plVar1,2,0xb);
  local_60 = *(code **)(*plVar1 + 0x170);
  uVar2 = (*local_60)(plVar1,2);
  FUN_1e5dcc934a0(&local_90,uVar2);
  puVar3 = (undefined1 *)FUN_1e5dcc05bf0(local_50,local_90,local_8c,local_88);
  puVar5 = (undefined1 *)(local_58 + 8);
  for (lVar4 = 0xc; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  DAT_1e5dd3d4a80 = 1;
  puVar3 = (undefined1 *)FUN_1e5dcc05bf0(local_44,local_90,local_8c,local_88);
  puVar5 = &DAT_1e5dd3d4a68;
  for (lVar4 = 0xc; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return 0;
}

