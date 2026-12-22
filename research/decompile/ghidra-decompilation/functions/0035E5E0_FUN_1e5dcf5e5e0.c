/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5e5e0
 * RVA: 0x35E5E0
 * Ghidra symbol: FUN_1e5dcf5e5e0
 * Signature: undefined FUN_1e5dcf5e5e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_1e5dcf5e5e0(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 auStack_b8 [32];
  longlong local_98 [7];
  longlong *local_60;
  longlong local_58 [7];
  longlong *local_20;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  local_60 = (longlong *)0x0;
  puVar1 = *(undefined8 **)(param_2 + 0x38);
  if (puVar1 != (undefined8 *)0x0) {
    local_60 = (longlong *)(**(code **)*puVar1)(puVar1,local_98);
  }
  if ((local_60 != local_98) && (plVar2 = (longlong *)param_1[7], plVar2 != param_1)) {
    param_1[7] = (longlong)local_60;
    local_60 = plVar2;
    goto LAB_1e5dcf5e739;
  }
  local_20 = (longlong *)0x0;
  if (local_60 != (longlong *)0x0) {
    plVar2 = local_60;
    if (local_60 == local_98) {
      local_20 = (longlong *)(**(code **)(*local_60 + 8))(local_60,local_58);
      if (local_60 == (longlong *)0x0) goto LAB_1e5dcf5e6a2;
      (**(code **)(*local_60 + 0x20))
                (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
      plVar2 = local_20;
    }
    local_20 = plVar2;
    local_60 = (longlong *)0x0;
  }
LAB_1e5dcf5e6a2:
  plVar2 = (longlong *)param_1[7];
  if (plVar2 != (longlong *)0x0) {
    if (plVar2 == param_1) {
      local_60 = (longlong *)(**(code **)(*plVar2 + 8))(plVar2,local_98);
      plVar2 = (longlong *)param_1[7];
      if (plVar2 == (longlong *)0x0) goto LAB_1e5dcf5e6f8;
      (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_1);
      plVar2 = local_60;
    }
    local_60 = plVar2;
    param_1[7] = 0;
  }
LAB_1e5dcf5e6f8:
  if (local_20 != (longlong *)0x0) {
    if (local_20 == local_58) {
      lVar3 = (**(code **)(*local_20 + 8))(local_20,param_1);
      param_1[7] = lVar3;
      if (local_20 != (longlong *)0x0) {
        (**(code **)(*local_20 + 0x20))
                  (local_20,CONCAT71((int7)((ulonglong)local_58 >> 8),local_20 != local_58));
      }
    }
    else {
      param_1[7] = (longlong)local_20;
    }
  }
LAB_1e5dcf5e739:
  if (local_60 != (longlong *)0x0) {
    (**(code **)(*local_60 + 0x20))(local_60,local_60 != local_98);
  }
  return param_1;
}

