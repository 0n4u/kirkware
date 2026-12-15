/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccca060
 * RVA: 0xCA060
 * Ghidra symbol: FUN_1e5dccca060
 * Signature: undefined FUN_1e5dccca060(void)
 */

undefined4 FUN_1e5dccca060(undefined8 param_1)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  byte *pbVar8;
  longlong local_150;
  undefined1 local_e0 [24];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  FUN_1e5dcc52d50(local_a8,param_1,1);
  FUN_1e5dcc0f4c0(local_c8);
  cVar3 = FUN_1e5dcc55b50(param_1,2,4);
  if (cVar3 != '\0') {
    uVar5 = FUN_1e5dcc52d50(local_88,param_1,2);
    FUN_1e5dcc1eb30(local_c8,uVar5);
    thunk_FUN_1e5dcc10ce0(local_88);
  }
  bVar2 = false;
  FUN_1e5dce81850(local_e0);
  local_150 = FUN_1e5dcc0eab0(local_e0);
  lVar6 = FUN_1e5dcc0eaa0(local_e0);
  do {
    if (local_150 == lVar6) {
LAB_1e5dccca1d2:
      thunk_FUN_1e5dccd2900(local_e0);
      if (!bVar2) {
        uVar5 = FUN_1e5dcc0f400(local_28,local_a8);
        uVar5 = FUN_1e5dcc6abc0(local_48,"command \'",uVar5);
        uVar5 = FUN_1e5dcc35a60(local_68,uVar5,"\' not found.");
        FUN_1e5dce80d20(uVar5,2);
        thunk_FUN_1e5dcc10ce0(local_68);
        thunk_FUN_1e5dcc10ce0(local_48);
        thunk_FUN_1e5dcc10ce0(local_28);
      }
      thunk_FUN_1e5dcc10ce0(local_c8);
      thunk_FUN_1e5dcc10ce0(local_a8);
      return 0;
    }
    lVar7 = FUN_1e5dcc0f3c0(local_150);
    pbVar8 = (byte *)FUN_1e5dcc0f3c0(local_a8);
    lVar7 = lVar7 - (longlong)pbVar8;
    do {
      bVar1 = *pbVar8;
      if (bVar1 != pbVar8[lVar7]) {
        uVar4 = -(uint)(bVar1 < pbVar8[lVar7]) | 1;
        goto LAB_1e5dccca1a2;
      }
      pbVar8 = pbVar8 + 1;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_1e5dccca1a2:
    if (uVar4 == 0) {
      FUN_1e5dcccea60(local_150 + 0x40,local_c8);
      bVar2 = true;
      goto LAB_1e5dccca1d2;
    }
    local_150 = local_150 + 0x88;
  } while( true );
}

