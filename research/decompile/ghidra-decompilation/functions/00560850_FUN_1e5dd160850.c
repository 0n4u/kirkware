/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd160850
 * RVA: 0x560850
 * Ghidra symbol: FUN_1e5dd160850
 * Signature: undefined FUN_1e5dd160850(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd160850(longlong param_1,longlong param_2,longlong *param_3,int *param_4,uint *param_5,
               int param_6,int param_7,undefined8 param_8,undefined8 param_9)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_f8 [32];
  undefined1 *local_d8;
  ulonglong local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  longlong *local_b8;
  uint *local_b0;
  int *local_a8;
  undefined1 local_98 [64];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  iVar9 = 1;
  local_b0 = param_5;
  *param_4 = 1;
  local_b8 = param_3;
  local_a8 = param_4;
  do {
    lVar6 = 0;
    uVar8 = 0;
    for (; lVar5 = lVar6, uVar7 = uVar8, param_2 != 0; param_2 = *(longlong *)(param_2 + 0x2e0)) {
      iVar2 = FUN_1e5dd1606e0(param_1,param_2,iVar9);
      if ((iVar2 == 0) &&
         ((*(int *)(param_2 + 0x288) < 1 ||
          ((ulonglong)((param_6 - param_7) + 1) <= (ulonglong)(longlong)*(int *)(param_2 + 0x288))))
         ) {
        uVar4 = FUN_1e5dd101e70(*(undefined4 *)(param_1 + 0x2d0));
        bVar1 = FUN_1e5dd101b90(uVar4);
        iVar2 = FUN_1e5dd101710(uVar4,*(undefined8 *)(param_1 + 0x30),
                                *(undefined8 *)(param_1 + 0x28),local_98);
        if (iVar2 == 0) {
          iVar2 = FUN_1e5dd0feaa0(param_2 + 0x168,*(undefined4 *)(param_1 + 0x2d4));
          if (iVar2 == 0) {
            iVar2 = -1;
          }
          else {
            local_c0 = *(undefined8 *)(param_1 + 0x2c0);
            local_c8 = *(undefined8 *)(param_1 + 0x2c8);
            local_d8 = local_98;
            local_d0 = (ulonglong)bVar1;
            iVar2 = FUN_1e5dd0fef70(*(undefined4 *)(param_1 + 0x2d4),
                                    *(undefined8 *)(param_1 + 0x2d8),param_2 + 0x168,
                                    *(undefined4 *)(param_1 + 0x2d0));
          }
        }
        else {
          iVar2 = -1;
        }
        if ((iVar9 == 0) || (iVar2 == 0)) {
          iVar3 = FUN_1e5dd1643b0(param_2 + 0x138,param_9);
          if ((-1 < iVar3) &&
             (iVar3 = FUN_1e5dd1643b0(param_2 + 0x120,param_9), param_5 = local_b0, lVar5 = param_2,
             uVar7 = (uint)(iVar2 == 0), iVar3 < 1)) break;
          if (lVar6 == 0) {
            lVar6 = param_2;
            uVar8 = (uint)(iVar2 == 0);
          }
        }
      }
      param_5 = local_b0;
    }
    *local_b8 = lVar5;
    *param_5 = uVar7;
    if (*local_b8 != 0) {
      return 0;
    }
    iVar9 = *local_a8;
    *local_a8 = 0;
    if (iVar9 == 0) {
      *param_5 = 0;
      return 0;
    }
    param_2 = *(longlong *)(param_1 + 0x2e0);
    iVar9 = 0;
  } while( true );
}

