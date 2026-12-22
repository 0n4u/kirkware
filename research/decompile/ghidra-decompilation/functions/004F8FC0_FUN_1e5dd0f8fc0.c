/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f8fc0
 * RVA: 0x4F8FC0
 * Ghidra symbol: FUN_1e5dd0f8fc0
 * Signature: undefined FUN_1e5dd0f8fc0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd0f8fc0(longlong param_1,undefined8 param_2,ulonglong param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ulonglong *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong *puVar11;
  longlong lVar12;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uVar7;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  uVar7 = 0;
  uVar9 = uVar7;
  if (param_3 < 0x41) {
    do {
      do {
        uVar10 = (ulonglong)((int)uVar9 + 1);
        if (0x100 < (int)uVar9) {
          iVar3 = -0x3c;
          goto LAB_1e5dd0f9148;
        }
        iVar3 = FUN_1e5dd0f8d50(param_1);
        if (iVar3 != 0) goto LAB_1e5dd0f9148;
        lVar12 = (longlong)*(int *)(param_1 + 0x1c);
        uVar9 = uVar10;
      } while (lVar12 < 1);
      puVar11 = (ulonglong *)(param_1 + 0x30);
      puVar8 = puVar11;
      uVar10 = uVar7;
      bVar2 = true;
      do {
        bVar1 = false;
        if (puVar8[1] <= *puVar8) {
          bVar1 = bVar2;
        }
        uVar5 = *puVar8 + uVar10;
        if ((int)puVar8[2] != 1) {
          uVar5 = uVar10;
        }
        lVar12 = lVar12 + -1;
        puVar8 = puVar8 + 5;
        uVar10 = uVar5;
        bVar2 = bVar1;
      } while (lVar12 != 0);
    } while ((!bVar1) || (uVar5 < 0x40));
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    iVar3 = FUN_1e5dd1019e0(param_1,&local_88);
    if (iVar3 == 0) {
      FUN_1e5dd101aa0(param_1);
      FUN_1e5dd101f30(param_1);
      uVar6 = FUN_1e5dd101e70(0xb);
      iVar3 = FUN_1e5dd101f40(param_1,uVar6,0);
      if (iVar3 == 0) {
        iVar3 = FUN_1e5dd1021d0(param_1);
        if (iVar3 == 0) {
          iVar3 = FUN_1e5dd1022e0(param_1,&local_88,0x40);
          if (iVar3 == 0) {
            uVar6 = FUN_1e5dd101e70(0xb);
            iVar3 = FUN_1e5dd101710(uVar6,&local_88,0x40,&local_88);
            if (iVar3 == 0) {
              if (0 < *(int *)(param_1 + 0x1c)) {
                do {
                  *puVar11 = 0;
                  puVar11 = puVar11 + 5;
                  uVar4 = (int)uVar7 + 1;
                  uVar7 = (ulonglong)uVar4;
                } while ((int)uVar4 < *(int *)(param_1 + 0x1c));
              }
              FUN_1e5dd16b4d0(param_2,&local_88,param_3);
              iVar3 = 0;
            }
          }
        }
      }
    }
LAB_1e5dd0f9148:
    FUN_1e5dd1016b0(&local_88,0x40);
  }
  else {
    iVar3 = -0x3c;
  }
  return iVar3;
}

