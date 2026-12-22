/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0023f0
 * RVA: 0x4023F0
 * Ghidra symbol: FUN_1e5dd0023f0
 * Signature: undefined FUN_1e5dd0023f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd0023f0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  ushort uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  ushort uVar7;
  byte *pbVar8;
  undefined1 auStack_d8 [32];
  undefined8 local_b8 [5];
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_78;
  ushort auStack_70 [36];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  local_78 = 0;
  auStack_70[0] = 0;
  auStack_70[1] = 0;
  auStack_70[2] = 0;
  auStack_70[3] = 0;
  uVar4 = 0;
  local_88 = 0;
  auStack_70[4] = 0;
  auStack_70[5] = 0;
  auStack_70[6] = 0;
  auStack_70[7] = 0;
  auStack_70[8] = 0;
  auStack_70[9] = 0;
  auStack_70[10] = 0;
  auStack_70[0xb] = 0;
  auStack_70[0xc] = 0;
  auStack_70[0xd] = 0;
  auStack_70[0xe] = 0;
  auStack_70[0xf] = 0;
  auStack_70[0x10] = 0;
  auStack_70[0x11] = 0;
  auStack_70[0x12] = 0;
  auStack_70[0x13] = 0;
  auStack_70[0x14] = 0;
  auStack_70[0x15] = 0;
  auStack_70[0x16] = 0;
  auStack_70[0x17] = 0;
  auStack_70[0x18] = 0;
  auStack_70[0x19] = 0;
  auStack_70[0x1a] = 0;
  auStack_70[0x1b] = 0;
  auStack_70[0x1c] = 0;
  auStack_70[0x1d] = 0;
  auStack_70[0x1e] = 0;
  auStack_70[0x1f] = 0;
  auStack_70[0x20] = 0;
  auStack_70[0x21] = 0;
  auStack_70[0x22] = 0;
  auStack_70[0x23] = 0;
  local_b8[0] = 0;
  local_b8[1] = 0;
  local_b8[2] = 0;
  local_b8[3] = 0;
  local_b8[4] = 0;
  uStack_90 = 0;
  if (param_1 != (longlong *)0x0) {
    do {
      plVar2 = param_1;
      if ((*(char *)((longlong)plVar2 + 0x24) != '\0') ||
         (param_1 = (longlong *)plVar2[1], param_1 == (longlong *)0x0)) break;
    } while (*(char *)((longlong)param_1 + 0x24) == '\0');
    do {
      if (*(char *)((longlong)plVar2 + 0x25) == '\0') goto LAB_1e5dd002490;
      plVar2 = (longlong *)plVar2[1];
    } while (plVar2 != (longlong *)0x0);
  }
LAB_1e5dd0024aa:
  if ((int)uStack_90 != 0) {
    pbVar8 = (byte *)((longlong)&uStack_90 + 4);
    uVar3 = uStack_90 & 0xffffffff;
    puVar6 = local_b8;
    uVar5 = uVar4;
    do {
      uVar1 = -(ushort)((*pbVar8 & 1) != 0) & 0x300;
      uVar7 = uVar1 | 0x10;
      if ((*pbVar8 & 2) == 0) {
        uVar7 = uVar1;
      }
      uVar4 = uVar5;
      if (uVar7 != 0) {
        uVar4 = (ulonglong)((int)uVar5 + 1);
        (&local_78)[uVar5 * 2] = *puVar6;
        auStack_70[uVar5 * 8] = uVar7;
      }
      pbVar8 = pbVar8 + 1;
      puVar6 = puVar6 + 1;
      uVar3 = uVar3 - 1;
      uVar5 = uVar4;
    } while (uVar3 != 0);
  }
  FUN_1e5dd015800(&local_78,uVar4,param_3);
  return;
LAB_1e5dd002490:
  do {
    (**(code **)(*plVar2 + 0x38))(plVar2,param_2,local_b8);
    plVar2 = (longlong *)plVar2[1];
  } while (plVar2 != (longlong *)0x0);
  goto LAB_1e5dd0024aa;
}

