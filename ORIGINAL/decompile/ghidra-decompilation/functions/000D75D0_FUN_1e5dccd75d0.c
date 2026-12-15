/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd75d0
 * RVA: 0xD75D0
 * Ghidra symbol: FUN_1e5dccd75d0
 * Signature: undefined FUN_1e5dccd75d0(void)
 */

void FUN_1e5dccd75d0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined **local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  lVar2 = param_1 + 0x28;
  if (param_1 == 0) {
    lVar2 = 0;
  }
  plVar1 = TlsGetValue(DAT_1e5dd76e6f4);
  if (plVar1 != (longlong *)0x0) {
    while (*plVar1 != lVar2) {
      plVar1 = (longlong *)plVar1[2];
      if (plVar1 == (longlong *)0x0) {
        return;
      }
    }
    lVar2 = plVar1[1];
    if (lVar2 != 0) {
      if (*(int *)(lVar2 + 0x60) == 0) {
        *(undefined4 *)(lVar2 + 0x60) = 1;
        local_58 = 0;
        uStack_50 = 0;
        FUN_1e5dd0a24a0(&local_58);
        FUN_1e5dd0a24b0(&local_58);
      }
      else {
        if (*(int *)(lVar2 + 0x60) != 1) {
          return;
        }
        *(undefined4 *)(lVar2 + 0x60) = 2;
        local_48 = 0;
        uStack_40 = 0;
        FUN_1e5dd0a2448(&local_48,lVar2 + 0x68);
        local_38 = &PTR_FUN_1e5dd267b50;
        local_30 = 0;
        uStack_28 = 0;
        local_20 = 0;
        uStack_18 = 0;
        FUN_1e5dd0a2448(&local_20,&local_48);
        FUN_1e5dd0a2538(&local_48);
        local_58 = 0;
        uStack_50 = 0;
        FUN_1e5dd0a24a0(&local_58);
        FUN_1e5dd0a2474(&local_58,&local_38,&DAT_1e5dd2f1e00);
        FUN_1e5dd0a2538(&local_20);
        local_38 = &PTR_FUN_1e5dd190d98;
        FUN_1e5dd0bd9b0(&local_30);
      }
      thunk_FUN_1e5dd0a1d10(lVar2 + 0x68,&local_58);
      FUN_1e5dd0a2538(&local_58);
    }
  }
  return;
}

