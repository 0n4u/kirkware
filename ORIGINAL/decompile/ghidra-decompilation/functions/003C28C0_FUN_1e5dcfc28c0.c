/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc28c0
 * RVA: 0x3C28C0
 * Ghidra symbol: FUN_1e5dcfc28c0
 * Signature: undefined FUN_1e5dcfc28c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcfc28c0(undefined8 *param_1,uint param_2,uint param_3,longlong param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_108 [32];
  undefined8 local_e8;
  uint local_d8;
  int local_c8 [32];
  ulonglong local_48;
  
  if (0 < (int)param_3) {
    local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_108;
    iVar6 = 0;
    local_d8 = param_2;
    do {
      uVar8 = param_3;
      if (0x10 < param_3) {
        uVar8 = 0x10;
      }
      lVar4 = 0;
      iVar3 = uVar8 * 2;
      if (0 < iVar3) {
        do {
          iVar6 = iVar6 + *(int *)(param_4 + lVar4 * 4);
          iVar2 = FUN_1e5dcf79a50(iVar6);
          local_c8[lVar4] = iVar2 >> 0x10;
          lVar4 = lVar4 + 1;
        } while (lVar4 < iVar3);
        lVar4 = 0;
        do {
          local_c8[lVar4 + 1] = local_c8[lVar4 + 1] - local_c8[lVar4];
          lVar4 = lVar4 + 2;
        } while (lVar4 < iVar3);
      }
      piVar5 = local_c8;
      if (*(int *)(param_1 + 1) == 0) {
        uVar1 = 1;
        if (local_d8 < 2) {
          uVar1 = local_d8;
        }
        uVar7 = uVar8;
        if (uVar8 != 0) {
          do {
            local_e8 = 0;
            iVar3 = FUN_1e5dcfbf6e0(param_1 + (ulonglong)uVar1 * 6 + 3,*piVar5,piVar5[1],*param_1);
            if (iVar3 != 0) {
              *(int *)(param_1 + 1) = iVar3;
              break;
            }
            uVar7 = uVar7 - 1;
            piVar5 = piVar5 + 2;
          } while (0 < (int)uVar7);
        }
      }
      param_3 = param_3 - uVar8;
    } while (0 < (int)param_3);
  }
  return;
}

