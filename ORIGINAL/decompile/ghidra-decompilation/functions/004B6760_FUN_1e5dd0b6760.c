/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b6760
 * RVA: 0x4B6760
 * Ghidra symbol: FUN_1e5dd0b6760
 * Signature: undefined FUN_1e5dd0b6760(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd0b6760(char *param_1,char *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  char *pcVar11;
  longlong lVar12;
  uint uVar13;
  undefined1 auStack_b8 [32];
  undefined1 local_98 [2];
  byte abStack_96 [2];
  int3 local_94;
  undefined1 uStack_91;
  int3 local_90;
  undefined1 uStack_8d;
  int3 local_8c;
  undefined1 uStack_89;
  uint local_88;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  char local_38 [32];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  local_38[0] = '\0';
  local_38[1] = '\0';
  local_38[2] = '\0';
  local_38[3] = '\0';
  local_38[4] = '\0';
  local_38[5] = '\0';
  local_38[6] = '\0';
  local_38[7] = '\0';
  local_38[8] = '\0';
  local_38[9] = '\0';
  local_38[10] = '\0';
  local_38[0xb] = '\0';
  local_38[0xc] = '\0';
  local_38[0xd] = '\0';
  local_38[0xe] = '\0';
  local_38[0xf] = '\0';
  local_38[0x10] = '\0';
  local_38[0x11] = '\0';
  local_38[0x12] = '\0';
  local_38[0x13] = '\0';
  local_38[0x14] = '\0';
  local_38[0x15] = '\0';
  local_38[0x16] = '\0';
  local_38[0x17] = '\0';
  local_38[0x18] = 0;
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    param_1 = *(char **)param_1;
  }
  strncpy(local_38,param_1,0x18);
  local_38[0x18] = 0;
  _local_98 = 0x67452301;
  _local_94 = 0xefcdab89;
  _local_90 = 0x98badcfe;
  local_78 = CONCAT44(CONCAT31(CONCAT21(CONCAT11(local_38[4],local_38[5]),local_38[6]),local_38[7]),
                      CONCAT31(CONCAT21(CONCAT11(local_38[0],local_38[1]),local_38[2]),local_38[3]))
  ;
  _local_8c = 0x10325476;
  local_88 = 0xc3d2e1f0;
  local_60 = 0x4146413532353845;
  local_70 = CONCAT44(CONCAT31(CONCAT21(CONCAT11(local_38[0xc],local_38[0xd]),local_38[0xe]),
                               local_38[0xf]),
                      CONCAT31(CONCAT21(CONCAT11(local_38[8],local_38[9]),local_38[10]),
                               local_38[0xb]));
  local_58 = 0x342d34372d453931;
  local_50 = 0x3543412d44412d39;
  local_48 = 0x3044433843354142;
  local_40 = 0x35423131;
  local_3c = 0x80000000;
  local_68 = CONCAT44(CONCAT31(CONCAT21(CONCAT11(local_38[0x14],local_38[0x15]),local_38[0x16]),
                               local_38[0x17]),
                      CONCAT31(CONCAT21(CONCAT11(local_38[0x10],local_38[0x11]),local_38[0x12]),
                               local_38[0x13]));
  FUN_1e5dd0b6ab0(local_98,&local_78);
  lVar12 = 0;
  local_3c = 0x1e0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  FUN_1e5dd0b6ab0(local_98,&local_78);
  uVar10 = local_88;
  uVar9 = _local_8c;
  uVar8 = _local_90;
  uVar7 = _local_94;
  uVar6 = _local_98;
  uVar5 = (uint)_local_98 >> 8;
  uVar4 = (uint)_local_98 >> 0x10;
  _local_98 = CONCAT13((char)uVar6,CONCAT21((short)uVar5,(char)uVar4) << 8);
  _local_98 = CONCAT31(stack0xffffffffffffff69,(char)((uint)uVar6 >> 0x18));
  uVar5 = (uint)_local_94 >> 8;
  uVar4 = (uint)_local_94 >> 0x10;
  _local_94 = CONCAT13((char)uVar7,CONCAT21((short)uVar5,(char)uVar4) << 8);
  _local_94 = CONCAT31(stack0xffffffffffffff6d,(char)((uint)uVar7 >> 0x18));
  uVar5 = (uint)_local_90 >> 8;
  uVar4 = (uint)_local_90 >> 0x10;
  _local_90 = CONCAT13((char)uVar8,CONCAT21((short)uVar5,(char)uVar4) << 8);
  _local_90 = CONCAT31(stack0xffffffffffffff71,(char)((uint)uVar8 >> 0x18));
  uVar5 = (uint)_local_8c >> 8;
  uVar4 = (uint)_local_8c >> 0x10;
  uVar13 = local_88 >> 8;
  _local_8c = CONCAT13((char)uVar9,CONCAT21((short)uVar5,(char)uVar4) << 8);
  _local_8c = CONCAT31(stack0xffffffffffffff75,(char)((uint)uVar9 >> 0x18));
  local_88 = CONCAT13((char)local_88,
                      CONCAT12((char)(local_88 >> 8),
                               (short)CONCAT21((short)(local_88 >> 0x10),(char)(local_88 >> 0x18))))
  ;
  do {
    pcVar11 = param_2;
    bVar1 = local_98[lVar12];
    bVar2 = local_98[lVar12 + 2];
    bVar3 = local_98[lVar12 + 1];
    lVar12 = lVar12 + 3;
    *pcVar11 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
               [(ulonglong)(bVar1 >> 2) + 0x40];
    pcVar11[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                 [((ulonglong)(bVar3 >> 4) | (ulonglong)(bVar1 & 3) << 4) + 0x40];
    pcVar11[2] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                 [((ulonglong)((bVar3 & 0xf) << 2) | (ulonglong)(bVar2 >> 6)) + 0x40];
    pcVar11[3] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                 [(ulonglong)(bVar2 & 0x3f) + 0x40];
    param_2 = pcVar11 + 4;
  } while (lVar12 < 0x12);
  pcVar11[4] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
               [(ulonglong)((uVar13 & 0xff) >> 2) + 0x40];
  pcVar11[5] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
               [(ulonglong)((uVar13 & 3) << 4 | (uVar10 & 0xff) >> 4) + 0x40];
  pcVar11[6] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
               [(ulonglong)((uVar10 & 0xf) << 2) + 0x40];
  pcVar11[7] = '=';
  return;
}

