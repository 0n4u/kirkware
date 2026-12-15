/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd029fe0
 * RVA: 0x429FE0
 * Ghidra symbol: FUN_1e5dd029fe0
 * Signature: undefined FUN_1e5dd029fe0(void)
 */

ulonglong FUN_1e5dd029fe0(longlong param_1,longlong param_2,longlong param_3,longlong *param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  bool bVar9;
  longlong local_res8;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  bVar9 = false;
  *param_4 = 0;
  if (param_3 != 0) {
    while (*(char *)(param_1 + 0x1d9) != '\0') {
      lVar4 = FUN_1e5dd16bb50(param_2,10,param_3);
      lVar8 = param_1 + 0xc60;
      if (lVar4 == 0) {
        uVar5 = thunk_FUN_1e5dcfe86d0(lVar8,param_2,param_3);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        *param_4 = *param_4 + param_3;
        if (*(int *)(param_1 + 0x13c) == 0) {
          uVar6 = FUN_1e5dcc0eaa0(lVar8);
          uVar7 = FUN_1e5dcc0eab0(lVar8);
          iVar2 = FUN_1e5dd0287a0(param_1,lVar1,uVar7,uVar6);
          if (iVar2 == 2) {
            *(undefined1 *)(param_1 + 0x1d9) = 0;
            FUN_1e5dd004d60(lVar1,2);
            if ((9 < *(byte *)(param_1 + 0x151)) || (*(char *)(lVar1 + 0x3be) != '\0')) {
LAB_1e5dd02a268:
              FUN_1e5dcfe90a0(param_1,"Invalid status line");
              return 8;
            }
            if (*(char *)(param_1 + 0xa72) == '\0') {
LAB_1e5dd02a24f:
              FUN_1e5dcfe90a0(param_1,"Received HTTP/0.9 when not allowed");
              return 1;
            }
            bVar9 = true;
            goto LAB_1e5dd02a157;
          }
        }
        break;
      }
      lVar4 = (lVar4 - param_2) + 1;
      local_res8 = lVar4;
      uVar5 = thunk_FUN_1e5dcfe86d0(lVar8,param_2,lVar4);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      *param_4 = *param_4 + lVar4;
      param_3 = param_3 - lVar4;
      param_2 = param_2 + lVar4;
      if (*(int *)(param_1 + 0x13c) == 0) {
        uVar5 = FUN_1e5dcc0eaa0(lVar8);
        uVar6 = FUN_1e5dcc0eab0(lVar8);
        if ((*(uint *)(*(longlong *)(lVar1 + 0x3e0) + 0x94) & 0x40000) == 0) {
          uVar3 = FUN_1e5dd0286d0(param_1,uVar6,uVar5);
        }
        else {
          bVar9 = 4 < uVar5;
          if (5 < uVar5) {
            uVar5 = 5;
          }
          iVar2 = FUN_1e5dcfe8420("RTSP/",uVar6,uVar5);
          uVar3 = 2;
          if (iVar2 != 0) {
            uVar3 = (uint)bVar9;
          }
        }
        if (uVar3 == 2) {
          FUN_1e5dd004d60(lVar1,2);
          if ((9 < *(byte *)(param_1 + 0x151)) || (*(char *)(lVar1 + 0x3be) != '\0'))
          goto LAB_1e5dd02a268;
          if (*(char *)(param_1 + 0xa72) == '\0') goto LAB_1e5dd02a24f;
          *(undefined1 *)(param_1 + 0x1d9) = 0;
          bVar9 = true;
          goto LAB_1e5dd02a157;
        }
      }
      lVar8 = param_1 + 0xc60;
      uVar6 = FUN_1e5dcc0eaa0(lVar8);
      uVar7 = FUN_1e5dcc0eab0(lVar8);
      uVar3 = FUN_1e5dd02a6b0(param_1,uVar7,uVar6,param_2,param_3,&local_res8);
      FUN_1e5dcfe85c0(lVar8);
      if (local_res8 != 0) {
        param_3 = param_3 - local_res8;
        param_2 = param_2 + local_res8;
        *param_4 = *param_4 + local_res8;
      }
      if (uVar3 != 0) {
        return (ulonglong)uVar3;
      }
      if (param_3 == 0) break;
    }
    bVar9 = false;
  }
LAB_1e5dd02a157:
  if ((*(char *)(param_1 + 0x1d9) == '\0') && (!bVar9)) {
    FUN_1e5dcfe8570(param_1 + 0xc60);
  }
  return 0;
}

