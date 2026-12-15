/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11ce00
 * RVA: 0x51CE00
 * Ghidra symbol: FUN_1e5dd11ce00
 * Signature: undefined FUN_1e5dd11ce00(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd11ce00(uint *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4,
                   undefined4 param_5)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  undefined1 local_b0 [39];
  undefined1 uStack_89;
  undefined8 local_88;
  uint auStack_80 [14];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  FUN_1e5dd101f30(local_b0);
  lVar7 = FUN_1e5dd101e70(param_5);
  if (lVar7 == 0) {
    iVar6 = -0x4080;
  }
  else {
    FUN_1e5dd101f30(local_b0);
    iVar6 = FUN_1e5dd101f40(local_b0,lVar7,0);
    if (iVar6 == 0) {
      bVar5 = FUN_1e5dd101b90(lVar7);
      local_88 = 0;
      auStack_80[0] = 0;
      auStack_80[1] = 0;
      auStack_80[2] = 0;
      auStack_80[3] = 0;
      auStack_80[4] = 0;
      auStack_80[5] = 0;
      auStack_80[6] = 0;
      auStack_80[7] = 0;
      auStack_80[8] = 0;
      auStack_80[9] = 0;
      auStack_80[10] = 0;
      auStack_80[0xb] = 0;
      auStack_80[0xc] = 0;
      auStack_80[0xd] = 0;
      local_b8 = 0;
      if (param_2 != 0) {
        while( true ) {
          uVar9 = param_2;
          if (bVar5 <= param_2) {
            uVar9 = (ulonglong)bVar5;
          }
          iVar6 = FUN_1e5dd1021d0(local_b0);
          if (iVar6 != 0) break;
          iVar6 = FUN_1e5dd1022e0(local_b0,param_3,param_4);
          if (((iVar6 != 0) || (iVar6 = FUN_1e5dd1022e0(local_b0,&local_b8,4), iVar6 != 0)) ||
             (iVar6 = FUN_1e5dd1019e0(local_b0,&local_88), iVar6 != 0)) break;
          uVar8 = 0;
          if (uVar9 != 0) {
            if ((0x3f < uVar9) &&
               ((&uStack_89 + uVar9 < param_1 ||
                ((byte *)((uVar9 - 1) + (longlong)param_1) < &local_88)))) {
              do {
                uVar2 = *(uint *)((longlong)&local_88 + uVar8 + 4);
                uVar3 = *(uint *)((longlong)auStack_80 + uVar8);
                uVar4 = *(uint *)((longlong)auStack_80 + uVar8 + 4);
                *param_1 = *(uint *)((longlong)&local_88 + uVar8) ^ *param_1;
                param_1[1] = uVar2 ^ param_1[1];
                param_1[2] = uVar3 ^ param_1[2];
                param_1[3] = uVar4 ^ param_1[3];
                uVar2 = *(uint *)((longlong)auStack_80 + uVar8 + 0xc);
                uVar3 = *(uint *)((longlong)auStack_80 + uVar8 + 0x10);
                uVar4 = *(uint *)((longlong)auStack_80 + uVar8 + 0x14);
                param_1[4] = *(uint *)((longlong)auStack_80 + uVar8 + 8) ^ param_1[4];
                param_1[5] = uVar2 ^ param_1[5];
                param_1[6] = uVar3 ^ param_1[6];
                param_1[7] = uVar4 ^ param_1[7];
                uVar2 = *(uint *)((longlong)auStack_80 + uVar8 + 0x1c);
                uVar3 = *(uint *)((longlong)auStack_80 + uVar8 + 0x20);
                uVar4 = *(uint *)((longlong)auStack_80 + uVar8 + 0x24);
                param_1[8] = *(uint *)((longlong)auStack_80 + uVar8 + 0x18) ^ param_1[8];
                param_1[9] = uVar2 ^ param_1[9];
                param_1[10] = uVar3 ^ param_1[10];
                param_1[0xb] = uVar4 ^ param_1[0xb];
                lVar7 = uVar8 + 0x28;
                uVar2 = *(uint *)((longlong)auStack_80 + uVar8 + 0x2c);
                uVar3 = *(uint *)((longlong)auStack_80 + uVar8 + 0x30);
                uVar4 = *(uint *)((longlong)auStack_80 + uVar8 + 0x34);
                uVar8 = uVar8 + 0x40;
                param_1[0xc] = *(uint *)((longlong)auStack_80 + lVar7) ^ param_1[0xc];
                param_1[0xd] = uVar2 ^ param_1[0xd];
                param_1[0xe] = uVar3 ^ param_1[0xe];
                param_1[0xf] = uVar4 ^ param_1[0xf];
                param_1 = param_1 + 0x10;
              } while (uVar8 < (uVar9 & 0xffffffffffffffc0));
              if (uVar9 <= uVar8) goto LAB_1e5dd11cfc2;
            }
            do {
              pbVar1 = (byte *)((longlong)&local_88 + uVar8);
              uVar8 = uVar8 + 1;
              *(byte *)param_1 = (byte)*param_1 ^ *pbVar1;
              param_1 = (uint *)((longlong)param_1 + 1);
            } while (uVar8 < uVar9);
          }
LAB_1e5dd11cfc2:
          local_b8 = CONCAT13(local_b8._3_1_ + '\x01',(undefined3)local_b8);
          param_2 = param_2 - uVar9;
          if (param_2 == 0) break;
        }
      }
    }
    FUN_1e5dd1016b0(&local_88,0x40);
    FUN_1e5dd101aa0(local_b0);
  }
  return iVar6;
}

