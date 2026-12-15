/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01f9b0
 * RVA: 0x41F9B0
 * Ghidra symbol: FUN_1e5dd01f9b0
 * Signature: undefined FUN_1e5dd01f9b0(void)
 */

ulonglong FUN_1e5dd01f9b0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  int local_res10 [2];
  int local_res18 [2];
  undefined8 local_res20;
  
  lVar1 = param_2 + 0x698;
  local_res20 = 0;
  if (*(int *)(param_2 + 0x760) == 5) {
LAB_1e5dd01fb3c:
    uVar6 = FUN_1e5dd01f540(param_1);
  }
  else if (*(longlong *)(param_2 + 0x6b0) == 0) {
    while( true ) {
      uVar6 = FUN_1e5dd03e320(param_1,0,lVar1,local_res10,&local_res20);
      iVar2 = local_res10[0];
      uVar9 = uVar6 & 0xffffffff;
      if ((int)uVar6 != 0) break;
      if ((*(int *)(param_2 + 0x760) != 0xc) && (local_res10[0] != 1)) {
        *(int *)(param_1 + 0x1378) = local_res10[0];
      }
      if (local_res10[0] == 0) {
        return uVar9;
      }
      switch(*(undefined4 *)(param_2 + 0x760)) {
      case 1:
        if (local_res10[0] - 200U < 100) {
          uVar5 = FUN_1e5dd01edf0(param_1);
          uVar9 = (ulonglong)uVar5;
        }
        else {
          FUN_1e5dcfe90a0(param_1,"Got unexpected smtp-server response: %d",local_res10[0]);
          uVar9 = 8;
        }
        break;
      case 2:
        uVar5 = FUN_1e5dd01f690(param_1,param_2,local_res10[0]);
        uVar9 = (ulonglong)uVar5;
        break;
      case 3:
        uVar9 = 0;
        if (local_res10[0] - 200U < 100) goto LAB_1e5dd01fdef;
        FUN_1e5dcfe90a0(param_1,"Remote access denied: %d",local_res10[0]);
        uVar9 = 9;
        break;
      case 4:
        if (*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x718) != 0) {
          return 8;
        }
        if (local_res10[0] == 0xdc) {
          uVar5 = FUN_1e5dd01f540(param_1);
        }
        else {
          if (*(char *)(param_1 + 0xa34) != '\x01') {
            FUN_1e5dcfe90a0(param_1,"STARTTLS denied, code %d",local_res10[0]);
            return 0x40;
          }
          uVar5 = FUN_1e5dd01eab0();
        }
        if (uVar5 != 0) {
          return (ulonglong)uVar5;
        }
        uVar9 = 0;
        if (*(int *)(param_2 + 0x760) != 5) goto LAB_1e5dd01fe5d;
        goto LAB_1e5dd01fb3c;
      default:
        lVar8 = *(longlong *)(param_1 + 0x18);
        iVar2 = *(int *)(lVar8 + 0x760);
        if (iVar2 != 0) {
          FUN_1e5dcfe9410(param_1,"state change from %s to %s",(&PTR_DAT_1e5dd1b8cc0)[iVar2],
                          &DAT_1e5dd1b8ed0);
        }
        *(undefined4 *)(lVar8 + 0x760) = 0;
        goto LAB_1e5dd01fe5d;
      case 6:
        uVar5 = FUN_1e5dd03ec20(*(longlong *)(param_1 + 0x18) + 0x738,param_1,local_res10[0],
                                local_res18);
        uVar9 = (ulonglong)uVar5;
        if (uVar5 == 0) {
          if (local_res18[0] == 0) {
            FUN_1e5dcfe90a0(param_1);
            uVar9 = 0x43;
          }
          else if (local_res18[0] == 2) goto LAB_1e5dd01fdef;
        }
        break;
      case 7:
        lVar8 = *(longlong *)(param_1 + 0x1c8);
        uVar7 = FUN_1e5dcc0eab0(*(longlong *)(param_1 + 0x18) + 0x6f8);
        if (*(longlong *)(lVar8 + 0x10) == 0) {
          if (99 < iVar2 - 200U) goto joined_r0x01e5dd01fc4f;
        }
        else if ((99 < iVar2 - 200U) && (iVar2 != 0x229)) {
joined_r0x01e5dd01fc4f:
          if (iVar2 != 1) {
            FUN_1e5dcfe90a0(param_1,"Command failed: %d",iVar2,
                            *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x720));
            uVar9 = 8;
            break;
          }
        }
        uVar9 = 0;
        if (*(char *)(param_1 + 0x1ea) == '\0') {
          uVar5 = FUN_1e5dcfe71b0(param_1,1,uVar7);
          uVar9 = (ulonglong)uVar5;
        }
        if (iVar2 != 1) {
          if (*(longlong *)(lVar8 + 0x10) != 0) {
            lVar3 = *(longlong *)(*(longlong *)(lVar8 + 0x10) + 8);
            *(longlong *)(lVar8 + 0x10) = lVar3;
            if (lVar3 == 0) {
              FUN_1e5dd01f640(param_1);
            }
            else {
              uVar5 = FUN_1e5dd01eb80();
              uVar9 = (ulonglong)uVar5;
            }
            break;
          }
          lVar8 = *(longlong *)(param_1 + 0x18);
          if (*(int *)(lVar8 + 0x760) != 0) {
            FUN_1e5dcfe9410(param_1,"state change from %s to %s",
                            (&PTR_DAT_1e5dd1b8cc0)[*(int *)(lVar8 + 0x760)],&DAT_1e5dd1b8ed0);
          }
          goto LAB_1e5dd01fe1c;
        }
        break;
      case 8:
        if (local_res10[0] - 200U < 100) {
LAB_1e5dd01fd41:
          uVar5 = FUN_1e5dd01f3f0(param_1);
          uVar9 = (ulonglong)uVar5;
        }
        else {
          FUN_1e5dcfe90a0(param_1,"MAIL failed: %d",local_res10[0]);
          uVar9 = 0x37;
        }
        break;
      case 9:
        lVar8 = *(longlong *)(param_1 + 0x1c8);
        if (local_res10[0] - 200U < 100) {
LAB_1e5dd01fd28:
          *(undefined1 *)(lVar8 + 0x28) = 1;
        }
        else {
          if (*(char *)(param_1 + 0xa3c) == '\0') {
            *(int *)(lVar8 + 0x18) = local_res10[0];
            FUN_1e5dcfe90a0(param_1,"RCPT failed: %d",local_res10[0]);
            uVar9 = 0x37;
            break;
          }
          if (local_res10[0] - 200U < 100) goto LAB_1e5dd01fd28;
          *(int *)(lVar8 + 0x18) = local_res10[0];
        }
        lVar3 = *(longlong *)(*(longlong *)(lVar8 + 0x10) + 8);
        *(longlong *)(lVar8 + 0x10) = lVar3;
        if (lVar3 != 0) goto LAB_1e5dd01fd41;
        if (*(char *)(lVar8 + 0x28) == '\0') {
          FUN_1e5dcfe90a0(param_1,"RCPT failed: %d (last error)",*(undefined4 *)(lVar8 + 0x18));
          uVar9 = 0x37;
        }
        else {
          uVar5 = FUN_1e5dd03e590(param_1,lVar1,&DAT_1e5dd24786c,&DAT_1e5dd1b8f20);
          uVar9 = (ulonglong)uVar5;
          if (uVar5 == 0) {
            FUN_1e5dd01f640(param_1);
          }
        }
        break;
      case 10:
        uVar9 = 0;
        if (local_res10[0] == 0x162) {
          FUN_1e5dd0070f0(param_1,*(undefined8 *)(param_1 + 0x1160));
          FUN_1e5dd033720(param_1,2,0xffffffffffffffff);
          goto LAB_1e5dd01fdef;
        }
        FUN_1e5dcfe90a0(param_1,"DATA failed: %d",local_res10[0]);
        uVar9 = 0x37;
        break;
      case 0xb:
        uVar9 = 0;
        if (local_res10[0] != 0xfa) {
          uVar9 = 8;
        }
LAB_1e5dd01fdef:
        lVar8 = *(longlong *)(param_1 + 0x18);
        if (*(int *)(lVar8 + 0x760) != 0) {
          FUN_1e5dcfe9410(param_1,"state change from %s to %s",
                          (&PTR_DAT_1e5dd1b8cc0)[*(int *)(lVar8 + 0x760)],&DAT_1e5dd1b8ed0);
        }
LAB_1e5dd01fe1c:
        *(undefined4 *)(lVar8 + 0x760) = 0;
      }
      if ((int)uVar9 != 0) {
        return uVar9;
      }
LAB_1e5dd01fe5d:
      if (*(int *)(param_2 + 0x760) == 0) {
        return uVar9;
      }
      cVar4 = FUN_1e5dd03e2d0(lVar1);
      if (cVar4 == '\0') {
        return uVar9;
      }
    }
  }
  else {
    uVar6 = FUN_1e5dd03e1c0(param_1,lVar1);
  }
  return uVar6;
}

