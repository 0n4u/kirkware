/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0304c0
 * RVA: 0x4304C0
 * Ghidra symbol: FUN_1e5dd0304c0
 * Signature: undefined FUN_1e5dd0304c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd0304c0(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined1 auStack_68 [32];
  uint local_48;
  uint local_40;
  char *local_38;
  undefined8 local_30;
  undefined8 local_28;
  ulonglong local_20;
  
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_68;
  uVar10 = 0;
  pcVar6 = (char *)FUN_1e5dcc0eab0();
  local_30 = 0;
  local_28 = 0;
  if (*pcVar6 == '[') {
    uVar9 = 3;
  }
  else {
    puVar7 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar7 = 0;
    uVar11 = uVar10;
    while (local_38 = (char *)0x0, (byte)(*pcVar6 - 0x30U) < 10) {
      uVar4 = FUN_1e5dd0c6c00(pcVar6,&local_38,0);
      piVar8 = (int *)FUN_1e5dd0c5c70();
      if (*piVar8 != 0) break;
      *(undefined4 *)((longlong)&local_30 + uVar11 * 4) = uVar4;
      uVar12 = local_30;
      iVar5 = (int)uVar10;
      if (*local_38 == '\0') {
        if (iVar5 == 0) {
          FUN_1e5dcfe85c0(param_1);
          uVar1 = (uint)local_30;
          local_48 = (uint)local_30._1_1_;
          uVar10 = local_30 >> 0x10 & 0xff;
          local_40 = uVar1 & 0xff;
          uVar12 = (ulonglong)(uVar1 >> 0x18);
        }
        else {
          uVar1 = local_30._4_4_;
          if (iVar5 == 1) {
            if ((0xff < (uint)local_30) || (0xffffff < local_30._4_4_)) break;
            FUN_1e5dcfe85c0(param_1);
            local_48 = (uint)local_30._5_1_;
            uVar12 = uVar12 & 0xffffffff;
            uVar10 = local_30 >> 0x30 & 0xff;
            local_40 = uVar1 & 0xff;
          }
          else {
            uVar2 = (uint)local_28;
            if (iVar5 == 2) {
              if (((0xff < (uint)local_30) || (0xff < local_30._4_4_)) || (0xffff < (uint)local_28))
              break;
              FUN_1e5dcfe85c0(param_1);
              local_48 = (uint)local_28._1_1_;
              uVar10 = (ulonglong)uVar1;
              local_40 = uVar2 & 0xff;
              uVar12 = uVar12 & 0xffffffff;
            }
            else {
              if (iVar5 != 3) {
                return 2;
              }
              if (((0xff < (uint)local_30) || (0xff < local_30._4_4_)) ||
                 ((0xff < (uint)local_28 || (uVar3 = local_28._4_4_, 0xff < local_28._4_4_))))
              break;
              FUN_1e5dcfe85c0(param_1);
              local_40 = uVar3;
              uVar10 = (ulonglong)uVar1;
              local_48 = uVar2;
              uVar12 = uVar12 & 0xffffffff;
            }
          }
        }
        iVar5 = FUN_1e5dcfe8520(param_1,"%u.%u.%u.%u",uVar12,uVar10);
        if (iVar5 == 0) {
          return 2;
        }
        return 0xffffffff;
      }
      if ((*local_38 != '.') || (uVar11 == 3)) break;
      uVar10 = (ulonglong)(iVar5 + 1);
      uVar11 = uVar11 + 1;
      pcVar6 = local_38 + 1;
    }
    uVar9 = 1;
  }
  return uVar9;
}

