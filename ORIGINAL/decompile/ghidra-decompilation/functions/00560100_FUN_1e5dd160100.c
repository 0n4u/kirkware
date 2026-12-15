/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd160100
 * RVA: 0x560100
 * Ghidra symbol: FUN_1e5dd160100
 * Signature: undefined FUN_1e5dd160100(void)
 */

ulonglong FUN_1e5dd160100(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong local_res18;
  ulonglong local_res20;
  longlong local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar2 = FUN_1e5dd0ff140(param_2,&local_58,&local_res20);
  lVar9 = local_58;
  uVar6 = local_res20;
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = 0;
  if ((param_1 == 0) || (local_58 == 0)) {
    uVar5 = 0xffffd800;
  }
  else if (((local_res20 == 0) || (*(char *)((local_res20 - 1) + local_58) != '\0')) ||
          (lVar3 = FUN_1e5dd0bde40(local_58,"-----BEGIN CERTIFICATE-----"), lVar3 == 0)) {
    uVar1 = FUN_1e5dd15ffd0(param_1,lVar9,uVar6,1,0,0);
    uVar5 = (ulonglong)uVar1;
  }
  else {
    if (1 < uVar6) {
      uVar5 = 0xffffd780;
      uVar8 = uVar2;
      uVar10 = uVar2;
      do {
        uVar4 = (uint)uVar2;
        iVar7 = (int)uVar8;
        FUN_1e5dd101f30(&local_50);
        uVar1 = FUN_1e5dd11f2b0(&local_50,"-----BEGIN CERTIFICATE-----","-----END CERTIFICATE-----",
                                lVar9,0,0,&local_res18);
        if (uVar1 == 0) {
          uVar6 = uVar6 - local_res18;
          lVar9 = lVar9 + local_res18;
          uVar1 = FUN_1e5dd15ffd0(param_1,local_50,local_48,1,0,0);
          FUN_1e5dd11f270(&local_50);
          if (uVar1 != 0) {
            if (uVar1 != 0xffffd780) goto LAB_1e5dd160280;
            goto LAB_1e5dd1602dc;
          }
          uVar8 = 1;
        }
        else {
          if (uVar1 == 0xffffeb80) {
            uVar5 = 0xffffeb80;
            goto LAB_1e5dd1602dc;
          }
          if (uVar1 == 0xffffef80) break;
          FUN_1e5dd11f270(&local_50);
          uVar6 = uVar6 - local_res18;
          lVar9 = lVar9 + local_res18;
LAB_1e5dd160280:
          if (uVar4 == 0) {
            uVar2 = (ulonglong)uVar1;
          }
          uVar10 = (ulonglong)((int)uVar10 + 1);
        }
        uVar4 = (uint)uVar2;
        iVar7 = (int)uVar8;
      } while (1 < uVar6);
      uVar5 = uVar10;
      if (iVar7 != 0) goto LAB_1e5dd1602dc;
      if (uVar4 != 0) {
        uVar5 = (ulonglong)uVar4;
        goto LAB_1e5dd1602dc;
      }
    }
    uVar5 = 0xffffd880;
  }
LAB_1e5dd1602dc:
  FUN_1e5dd1016d0(local_58,local_res20);
  return uVar5;
}

