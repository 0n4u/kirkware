/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccfddc0
 * RVA: 0xFDDC0
 * Ghidra symbol: FUN_1e5dccfddc0
 * Signature: undefined FUN_1e5dccfddc0(void)
 */

void FUN_1e5dccfddc0(undefined8 param_1)

{
  char cVar1;
  longlong lVar2;
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  longlong *local_60;
  undefined *local_58;
  longlong *local_50;
  longlong local_48;
  undefined1 local_40 [8];
  longlong local_38;
  undefined1 local_30 [8];
  longlong *local_28;
  longlong local_20;
  longlong local_18;
  undefined8 local_10 [2];
  
  local_38 = FUN_1e5dcc57130(param_1);
  lVar2 = FUN_1e5dcc0f3b0(&DAT_1e5dd769710);
  if (lVar2 != 0) {
    local_58 = &DAT_1e5dd769710;
    FUN_1e5dcc0f250(&DAT_1e5dd769710,local_70);
    FUN_1e5dcc0e870(local_58,local_40);
    while (cVar1 = FUN_1e5dcc0e860(local_70,local_40), cVar1 == '\0') {
      local_60 = (longlong *)FUN_1e5dcc0f240(local_70);
      if (*local_60 == local_38) {
        local_50 = local_60 + 1;
        FUN_1e5dcc0f250(local_50,local_68);
        FUN_1e5dcc0e870(local_50,local_30);
        while (cVar1 = FUN_1e5dcc0e860(local_68,local_30), cVar1 == '\0') {
          local_48 = FUN_1e5dcc0f240(local_68);
          local_28 = local_60 + 1;
          FUN_1e5dcd01ba0(local_28,local_48);
          lVar2 = *(longlong *)(local_48 + 8);
          if (lVar2 == 0) {
            local_18 = 0;
          }
          else {
            FUN_1e5dccefc30(lVar2);
            thunk_FUN_1e5dcd2e250(lVar2,200);
            local_20 = lVar2;
            local_18 = lVar2;
          }
          FUN_1e5dcc0f230(local_68);
        }
      }
      FUN_1e5dcc0f230(local_70);
    }
    local_10[0] = FUN_1e5dcc57130(param_1);
    FUN_1e5dcd01d00(&DAT_1e5dd769710,local_10);
  }
  return;
}

