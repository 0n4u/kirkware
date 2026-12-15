/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b8c70
 * RVA: 0x4B8C70
 * Ghidra symbol: FUN_1e5dd0b8c70
 * Signature: undefined FUN_1e5dd0b8c70(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong *
FUN_1e5dd0b8c70(undefined8 *param_1,longlong *param_2,longlong param_3,longlong param_4,
               longlong param_5)

{
  undefined8 ****ppppuVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined8 ***pppuVar4;
  undefined8 ****ppppuVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 auStack_98 [32];
  undefined8 ***local_78;
  ulonglong local_70;
  undefined8 ***local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  puVar2 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar2 = (undefined8 *)*param_1;
  }
  uVar8 = param_3 - (longlong)puVar2;
  local_68 = (undefined8 ****)0x0;
  uStack_60 = 0;
  local_50 = 0xf;
  if (param_4 == param_5) {
    local_58 = 0;
    local_68 = (undefined8 ****)0x0;
  }
  else {
    uVar6 = param_5 - param_4;
    local_58 = 0;
    if (0x7fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (0xf < uVar6) {
      uVar7 = uVar6 | 0xf;
      if (uVar7 < 0x8000000000000000) {
        if (uVar7 < 0x16) {
          uVar7 = 0x16;
        }
        if (uVar7 + 1 < 0x1000) {
          if (uVar7 == 0xffffffffffffffff) {
            local_68 = (undefined8 ****)0x0;
            local_50 = uVar7;
          }
          else {
            local_68 = (undefined8 ***)FUN_1e5dd09bee4();
            local_50 = uVar7;
          }
          goto LAB_1e5dd0b8da1;
        }
        uVar3 = uVar7 + 0x28;
        if (uVar3 <= uVar7 + 1) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05b10();
        }
      }
      else {
        uVar7 = 0x7fffffffffffffff;
        uVar3 = 0x8000000000000027;
      }
      pppuVar4 = (undefined8 ***)FUN_1e5dd09bee4(uVar3);
      if (pppuVar4 == (undefined8 ***)0x0) goto LAB_1e5dd0b8ef8;
      local_68 = (undefined8 ***)((longlong)pppuVar4 + 0x27U & 0xffffffffffffffe0);
      local_68[-1] = pppuVar4;
      local_50 = uVar7;
    }
LAB_1e5dd0b8da1:
    ppppuVar5 = &local_68;
    if (0xf < local_50) {
      ppppuVar5 = (undefined8 ****)local_68;
    }
    FUN_1e5dd16b4d0(ppppuVar5,param_4,uVar6);
    local_58 = uVar6;
    *(undefined1 *)((longlong)ppppuVar5 + uVar6) = 0;
  }
  uVar6 = local_58;
  ppppuVar5 = &local_68;
  if (0xf < local_50) {
    ppppuVar5 = (undefined8 ****)local_68;
  }
  uVar7 = param_1[2];
  if (uVar7 < uVar8) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc20e30();
  }
  if (param_1[3] - uVar7 < local_58) {
    local_78 = ppppuVar5;
    local_70 = local_58;
    FUN_1e5dcf5dd60(param_1,local_58,0,uVar8);
  }
  else {
    param_1[2] = uVar7 + local_58;
    puVar2 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar2 = (undefined8 *)*param_1;
    }
    ppppuVar1 = (undefined8 ****)((longlong)puVar2 + uVar8);
    uVar3 = local_58;
    if (((ppppuVar1 < (undefined8 ****)((longlong)ppppuVar5 + local_58)) &&
        (ppppuVar5 <= (undefined8 ****)((longlong)puVar2 + uVar7))) &&
       (uVar3 = 0, ppppuVar5 < ppppuVar1)) {
      uVar3 = (longlong)ppppuVar1 - (longlong)ppppuVar5;
    }
    FUN_1e5dd16b4d0((longlong)ppppuVar1 + local_58,ppppuVar1,(uVar7 - uVar8) + 1);
    FUN_1e5dd16b4d0(ppppuVar1,ppppuVar5,uVar3);
    FUN_1e5dd16b4d0(uVar3 + (longlong)ppppuVar1,(longlong)ppppuVar5 + uVar6 + uVar3,uVar6 - uVar3);
  }
  if (0xf < local_50) {
    uVar6 = local_50 + 1;
    ppppuVar5 = (undefined8 ****)local_68;
    if (0xfff < uVar6) {
      uVar6 = local_50 + 0x28;
      ppppuVar5 = (undefined8 ****)local_68[-1];
      if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)ppppuVar5))) {
LAB_1e5dd0b8ef8:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4();
      }
    }
    thunk_FUN_1e5dcd2e250(ppppuVar5,uVar6);
  }
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  *param_2 = (longlong)param_1 + uVar8;
  return param_2;
}

