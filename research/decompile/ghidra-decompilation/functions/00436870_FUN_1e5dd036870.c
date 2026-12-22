/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd036870
 * RVA: 0x436870
 * Ghidra symbol: FUN_1e5dd036870
 * Signature: undefined FUN_1e5dd036870(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_1e5dd036870(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined1 auStack_98 [32];
  longlong local_78;
  longlong lStack_70;
  longlong local_68;
  longlong lStack_60;
  longlong local_58;
  longlong local_50;
  ulonglong local_20;
  
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  lVar1 = *param_1;
  lVar2 = param_1[1];
  plVar3 = (longlong *)0x0;
  if (param_2 != (longlong *)0x0) {
    local_50 = 0;
    local_58 = 0;
    plVar5 = &local_58;
    plVar6 = &local_58;
    while( true ) {
      while( true ) {
        local_78 = param_2[4];
        lStack_70 = param_2[5];
        local_68 = lVar1;
        lStack_60 = lVar2;
        lVar4 = FUN_1e5dd010c40(&local_68,&local_78);
        plVar3 = param_2;
        local_78 = lVar1;
        lStack_70 = lVar2;
        if (lVar4 < 0) break;
        if ((lVar4 < 1) || (lVar4 = param_2[1], lVar4 == 0)) goto LAB_1e5dd03698a;
        local_68 = *(longlong *)(lVar4 + 0x20);
        lStack_60 = *(undefined8 *)(lVar4 + 0x28);
        lVar4 = FUN_1e5dd010c40(&local_78,&local_68);
        if (0 < lVar4) {
          plVar3 = (longlong *)param_2[1];
          param_2[1] = *plVar3;
          *plVar3 = (longlong)param_2;
          if (plVar3[1] == 0) goto LAB_1e5dd03698a;
        }
        plVar5[1] = (longlong)plVar3;
        param_2 = (longlong *)plVar3[1];
        plVar5 = plVar3;
      }
      lVar4 = *param_2;
      if (lVar4 == 0) break;
      local_68 = *(longlong *)(lVar4 + 0x20);
      lStack_60 = *(undefined8 *)(lVar4 + 0x28);
      lVar4 = FUN_1e5dd010c40(&local_78,&local_68);
      if (lVar4 < 0) {
        plVar3 = (longlong *)*param_2;
        *param_2 = plVar3[1];
        plVar3[1] = (longlong)param_2;
        if (*plVar3 == 0) break;
      }
      *plVar6 = (longlong)plVar3;
      param_2 = (longlong *)*plVar3;
      plVar6 = plVar3;
    }
LAB_1e5dd03698a:
    plVar5[1] = *plVar3;
    *plVar6 = plVar3[1];
    *plVar3 = local_50;
    plVar3[1] = local_58;
  }
  return plVar3;
}

