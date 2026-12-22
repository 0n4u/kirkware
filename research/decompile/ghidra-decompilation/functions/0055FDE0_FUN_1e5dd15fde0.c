/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15fde0
 * RVA: 0x55FDE0
 * Ghidra symbol: FUN_1e5dd15fde0
 * Signature: undefined FUN_1e5dd15fde0(void)
 */

ulonglong FUN_1e5dd15fde0(longlong param_1,longlong param_2,ulonglong param_3)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  longlong local_res8;
  undefined8 local_48;
  undefined8 local_40;
  
  uVar7 = 0;
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar5 = 0xffffd800;
  }
  else if (((param_3 == 0) || (*(char *)((param_3 - 1) + param_2) != '\0')) ||
          (lVar3 = FUN_1e5dd0bde40(param_2,"-----BEGIN CERTIFICATE-----"), lVar3 == 0)) {
    uVar5 = FUN_1e5dd15ffd0(param_1,param_2,param_3,1,0,0);
  }
  else {
    uVar5 = uVar7;
    uVar9 = uVar7;
    if (param_3 < 2) {
      uVar5 = 0xffffd880;
    }
    else {
      do {
        uVar6 = (uint)uVar7;
        iVar8 = (int)uVar9;
        FUN_1e5dd101f30(&local_48);
        uVar4 = FUN_1e5dd11f2b0(&local_48,"-----BEGIN CERTIFICATE-----","-----END CERTIFICATE-----",
                                param_2,0,0,&local_res8);
        iVar1 = (int)uVar4;
        uVar4 = uVar4 & 0xffffffff;
        if (iVar1 == 0) {
          param_3 = param_3 - local_res8;
          param_2 = param_2 + local_res8;
          uVar2 = FUN_1e5dd15ffd0(param_1,local_48,local_40,1,0,0);
          uVar4 = (ulonglong)uVar2;
          FUN_1e5dd11f270(&local_48);
          if (uVar2 != 0) {
            if (uVar2 == 0xffffd780) {
              return 0xffffd780;
            }
            goto LAB_1e5dd15ff40;
          }
          uVar9 = 1;
        }
        else {
          if (iVar1 == -0x1480) {
            return 0xffffeb80;
          }
          if (iVar1 == -0x1080) break;
          FUN_1e5dd11f270(&local_48);
          param_3 = param_3 - local_res8;
          param_2 = param_2 + local_res8;
LAB_1e5dd15ff40:
          if (uVar6 == 0) {
            uVar7 = uVar4;
          }
          uVar5 = (ulonglong)((int)uVar5 + 1);
        }
        uVar6 = (uint)uVar7;
        iVar8 = (int)uVar9;
      } while (1 < param_3);
      if ((iVar8 == 0) && (uVar5 = 0xffffd880, uVar6 != 0)) {
        uVar5 = (ulonglong)uVar6;
      }
    }
  }
  return uVar5;
}

