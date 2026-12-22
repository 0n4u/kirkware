/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd131df0
 * RVA: 0x531DF0
 * Ghidra symbol: FUN_1e5dd131df0
 * Signature: undefined FUN_1e5dd131df0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd131df0(undefined8 param_1,undefined8 *param_2,ulonglong param_3,byte *param_4,
                   undefined8 *param_5,longlong *param_6)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong lVar5;
  bool bVar6;
  undefined1 auStack_b8 [32];
  undefined1 *local_98;
  undefined8 local_88;
  undefined1 local_80 [8];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  iVar4 = 0;
  *param_6 = 0;
  if (param_3 < 3) {
    iVar4 = -0x6100;
  }
  else {
    lVar2 = param_3 * 8 + -8;
    *(undefined8 *)param_4 = *param_2;
    local_88 = param_1;
    FUN_1e5dd16b4d0(param_5,param_2 + 1,lVar2);
    lVar5 = param_3 * 6 + -6;
    puVar3 = param_5 + (param_3 - 2);
    while (lVar5 != 0) {
      param_4[7] = param_4[7] ^ (byte)lVar5;
      *param_4 = *param_4 ^ (byte)((ulonglong)lVar5 >> 0x38);
      param_4[1] = param_4[1] ^ (byte)((ulonglong)lVar5 >> 0x30);
      param_4[2] = param_4[2] ^ (byte)((ulonglong)lVar5 >> 0x28);
      param_4[3] = param_4[3] ^ (byte)((ulonglong)lVar5 >> 0x20);
      param_4[4] = param_4[4] ^ (byte)((ulonglong)lVar5 >> 0x18);
      param_4[5] = param_4[5] ^ (byte)((ulonglong)lVar5 >> 0x10);
      param_4[6] = param_4[6] ^ (byte)((ulonglong)lVar5 >> 8);
      local_78 = *(undefined8 *)param_4;
      local_70 = *puVar3;
      local_98 = local_80;
      iVar4 = FUN_1e5dd12b960(local_88,&local_78,0x10,&local_68);
      if (iVar4 != 0) {
        FUN_1e5dd16b110(param_5,0,lVar2);
        goto LAB_1e5dd131f5c;
      }
      lVar5 = lVar5 + -1;
      bVar6 = puVar3 != param_5;
      *(undefined8 *)param_4 = local_68;
      *puVar3 = local_60;
      puVar1 = puVar3 + -1;
      puVar3 = param_5 + (param_3 - 2);
      if (bVar6) {
        puVar3 = puVar1;
      }
    }
    *param_6 = lVar2;
LAB_1e5dd131f5c:
    FUN_1e5dd1016b0(&local_78,0x10);
    FUN_1e5dd1016b0(&local_68,0x10);
  }
  return iVar4;
}

