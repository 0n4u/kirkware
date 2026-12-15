/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd120070
 * RVA: 0x520070
 * Ghidra symbol: FUN_1e5dd120070
 * Signature: undefined FUN_1e5dd120070(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd120070(undefined8 *param_1,undefined8 param_2,undefined8 param_3,
                         undefined8 param_4,undefined8 param_5,uint param_6,uint param_7,
                         longlong param_8)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  undefined1 auStack_108 [32];
  char local_e8 [8];
  undefined8 local_e0;
  undefined1 local_d8 [64];
  undefined1 local_98 [64];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_108;
  local_e0 = param_4;
  bVar2 = FUN_1e5dd101b90(*param_1);
  local_e8[0] = '\0';
  local_e8[1] = '\0';
  local_e8[2] = '\0';
  local_e8[3] = '\x01';
  uVar5 = FUN_1e5dd101cf0(param_1,param_2,param_3);
  if ((int)uVar5 == 0) {
    uVar5 = uVar5 & 0xffffffff;
    if (param_7 != 0) {
      while( true ) {
        uVar3 = FUN_1e5dd101e40(param_1,param_4,param_5);
        uVar5 = (ulonglong)uVar3;
        if (uVar3 != 0) break;
        uVar3 = FUN_1e5dd101e40(param_1,local_e8,4);
        uVar5 = (ulonglong)uVar3;
        if (uVar3 != 0) break;
        uVar3 = FUN_1e5dd101bb0(param_1,local_d8);
        uVar5 = (ulonglong)uVar3;
        if (uVar3 != 0) break;
        uVar3 = FUN_1e5dd101c90(param_1);
        uVar5 = (ulonglong)uVar3;
        if (uVar3 != 0) break;
        FUN_1e5dd16b4d0(local_98,local_d8,bVar2);
        uVar3 = 1;
        if (1 < param_6) {
          do {
            uVar4 = FUN_1e5dd101e40(param_1,local_98,bVar2);
            uVar5 = (ulonglong)uVar4;
            if (uVar4 != 0) goto LAB_1e5dd120235;
            uVar4 = FUN_1e5dd101bb0(param_1,local_98);
            uVar5 = (ulonglong)uVar4;
            if (uVar4 != 0) goto LAB_1e5dd120235;
            uVar4 = FUN_1e5dd101c90(param_1);
            uVar5 = (ulonglong)uVar4;
            if (uVar4 != 0) goto LAB_1e5dd120235;
            FUN_1e5dd0f9b40(local_d8,local_d8,local_98,bVar2);
            uVar3 = uVar3 + 1;
          } while (uVar3 < param_6);
        }
        uVar3 = param_7;
        if (bVar2 <= param_7) {
          uVar3 = (uint)bVar2;
        }
        FUN_1e5dd16b4d0(param_8,local_d8,uVar3);
        param_7 = param_7 - uVar3;
        iVar6 = 4;
        param_8 = param_8 + (ulonglong)uVar3;
        do {
          pcVar1 = local_e8 + (iVar6 - 1);
          *pcVar1 = *pcVar1 + '\x01';
          if (*pcVar1 != '\0') break;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        param_4 = local_e0;
        if (param_7 == 0) break;
      }
    }
LAB_1e5dd120235:
    FUN_1e5dd1016b0(local_d8,0x40);
    FUN_1e5dd1016b0(local_98,0x40);
  }
  return uVar5;
}

