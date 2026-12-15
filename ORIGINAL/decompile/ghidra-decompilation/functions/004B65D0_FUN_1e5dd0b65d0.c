/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b65d0
 * RVA: 0x4B65D0
 * Ghidra symbol: FUN_1e5dd0b65d0
 * Signature: undefined FUN_1e5dd0b65d0(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1e5dd0b65d0(undefined8 param_1,undefined8 *param_2,int param_3)

{
  char *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 auStack_1408 [32];
  undefined4 local_13e8;
  undefined8 *local_13e0;
  char *local_13d8;
  undefined8 uStack_13d0;
  undefined8 local_13c8;
  undefined8 local_13c0;
  undefined4 local_13b8;
  uint local_13b4 [1248];
  undefined4 local_34;
  ulonglong local_28;
  undefined8 uStack_20;
  
  uStack_20 = 0x1e5dd0b65e2;
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1408;
  lVar7 = (longlong)param_3;
  lVar6 = 0;
  local_13e8 = 0;
  local_13d8 = (char *)0x0;
  uStack_13d0 = 0;
  local_13e0 = param_2;
  pcVar1 = (char *)FUN_1e5dd09bee4(0x20);
  local_13c8 = 0x1a;
  local_13c0 = 0x1f;
  builtin_strncpy(pcVar1,"0123456789ABCDEFGHabcdefgh",0x1b);
  local_13d8 = pcVar1;
  local_13b4[0] = FUN_1e5dd09d6d8();
  local_34 = 0xffffffff;
  uVar4 = 1;
  uVar5 = local_13b4[0];
  do {
    uVar5 = (uVar5 >> 0x1e ^ uVar5) * 0x6c078965 + (int)uVar4;
    local_13b4[uVar4] = uVar5;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x270);
  local_13b8 = 0x270;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  local_13e8 = 1;
  FUN_1e5dcc397d0(param_2,lVar7,0);
  if (0 < lVar7) {
    local_13e0 = (undefined8 *)&local_13b8;
    do {
      uVar5 = FUN_1e5dceff280(&local_13e0);
      lVar2 = (ulonglong)uVar5 * 0x1a;
      uVar5 = (uint)lVar2;
      while (uVar5 < 0x16) {
        uVar5 = FUN_1e5dceff280(&local_13e0);
        lVar2 = (ulonglong)uVar5 * 0x1a;
        uVar5 = (uint)lVar2;
      }
      puVar3 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar3 = (undefined8 *)*param_2;
      }
      *(char *)(lVar6 + (longlong)puVar3) = pcVar1[(int)((ulonglong)lVar2 >> 0x20)];
      lVar6 = lVar6 + 1;
    } while (lVar6 < lVar7);
  }
  thunk_FUN_1e5dcd2e250(pcVar1,0x20);
  return param_2;
}

