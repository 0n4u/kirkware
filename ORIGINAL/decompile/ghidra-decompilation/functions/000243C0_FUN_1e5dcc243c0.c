/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc243c0
 * RVA: 0x243C0
 * Ghidra symbol: FUN_1e5dcc243c0
 * Signature: undefined FUN_1e5dcc243c0(void)
 */

undefined8
FUN_1e5dcc243c0(undefined8 param_1,undefined8 param_2,char param_3,undefined8 *param_4,
               longlong param_5)

{
  bool bVar1;
  bool bVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 ****local_88;
  longlong *plStack_80;
  undefined4 local_78;
  undefined1 local_68;
  undefined7 uStack_67;
  undefined8 local_58;
  ulonglong uStack_50;
  undefined8 ****local_48 [3];
  ulonglong local_30;
  
  if ((*(char *)(param_4 + 1) == '\0') || (*(char *)(param_4 + 1) == 's')) {
    if (*(char *)((longlong)param_4 + 0xc) == '\0') {
      local_88 = (undefined8 ****)0x1e5dd243c38;
      if (param_3 != '\0') {
        local_88 = (undefined8 ****)&DAT_1e5dd243c40;
      }
      plStack_80 = (longlong *)0xffffffffffffffff;
      do {
        plStack_80 = (longlong *)((longlong)plStack_80 + 1);
      } while (*(char *)((longlong)local_88 + (longlong)plStack_80) != '\0');
      FUN_1e5dcc25ab0(param_1,param_2,&local_88);
    }
    else {
      *(undefined1 *)((longlong)param_4 + 0xc) = 0;
      if (param_5 == 0) {
        plVar3 = (longlong *)FUN_1e5dd09fdc8(1);
        plStack_80 = plVar3;
      }
      else {
        plVar3 = *(longlong **)(param_5 + 8);
        plStack_80 = plVar3;
        (**(code **)(*plVar3 + 8))(plVar3);
      }
      plVar4 = (longlong *)FUN_1e5dcc21d70(&local_88);
      if ((plVar3 != (longlong *)0x0) &&
         (puVar5 = (undefined8 *)(**(code **)(*plVar3 + 0x10))(plVar3), puVar5 != (undefined8 *)0x0)
         ) {
        (**(code **)*puVar5)(puVar5,1);
      }
      if (param_3 == '\0') {
        (**(code **)(*plVar4 + 0x30))(plVar4,&local_68);
        bVar2 = false;
        bVar1 = true;
        local_88 = (undefined8 ****)&local_68;
        if (0xf < uStack_50) {
          local_88 = (undefined8 *****)CONCAT71(uStack_67,local_68);
        }
      }
      else {
        (**(code **)(*plVar4 + 0x38))(plVar4,local_48);
        bVar2 = true;
        bVar1 = false;
        local_88 = local_48;
        if (0xf < local_30) {
          local_88 = local_48[0];
        }
      }
      FUN_1e5dcc25ab0(param_1,param_2);
      if (bVar1) {
        if (0xf < uStack_50) {
          if ((0xfff < uStack_50 + 1) &&
             (0x1f < (CONCAT71(uStack_67,local_68) -
                     *(longlong *)(CONCAT71(uStack_67,local_68) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_58 = 0;
        uStack_50 = 0xf;
        local_68 = 0;
      }
      if ((bVar2) && (0xf < local_30)) {
        if ((0xfff < local_30 + 1) &&
           (0x1f < (ulonglong)((longlong)local_48[0] + (-8 - (longlong)local_48[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
  }
  else {
    local_88 = (undefined8 ****)*param_4;
    plStack_80 = (longlong *)param_4[1];
    local_78 = *(undefined4 *)(param_4 + 2);
    FUN_1e5dcc25ff0();
  }
  return param_1;
}

