/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd10fb0
 * RVA: 0x110FB0
 * Ghidra symbol: FUN_1e5dcd10fb0
 * Signature: undefined FUN_1e5dcd10fb0(void)
 */

void FUN_1e5dcd10fb0(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  param_1 = (longlong *)*param_1;
  local_48 = 0;
  uStack_40 = 0;
  FUN_1e5dd0a24a0(&local_48);
  FUN_1e5dd0a24b0(&local_48);
  lVar1 = *param_1;
  if (*(char *)(lVar1 + 0x28) == '\x01') {
    FUN_1e5dccd7560(*(undefined8 *)(*(longlong *)(lVar1 + 8) + 0x10));
  }
  local_28 = 0;
  uStack_20 = 0;
  FUN_1e5dd0a2448(&local_28,&local_48);
  plVar2 = (longlong *)param_1[1];
  local_38 = 0;
  uStack_30 = 0;
  FUN_1e5dd0a2448(&local_38,&local_28);
  if ((*plVar2 != 0) && (((char)plVar2[1] == '\0' || (*(char *)(*plVar2 + 0xb8) == '\0')))) {
    local_18 = 0;
    uStack_10 = 0;
    FUN_1e5dd0a2448(&local_18,&local_38);
    FUN_1e5dcd04480(plVar2,&local_18);
    FUN_1e5dd0a2538(&local_38);
    FUN_1e5dd0a2538(&local_28);
    FUN_1e5dd0a2538(&local_48);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd9190(4);
}

