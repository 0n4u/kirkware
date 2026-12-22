/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00a560
 * RVA: 0x40A560
 * Ghidra symbol: FUN_1e5dd00a560
 * Signature: undefined FUN_1e5dd00a560(void)
 */

int FUN_1e5dd00a560(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  int *piVar8;
  char local_res8 [8];
  int local_res18 [2];
  longlong local_res20;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if ((param_3 != 0) && (*(int *)(param_3 + 0xa8) == 4)) {
    return 0;
  }
  if ((param_3 != 0) && (*(int *)(param_3 + 0xa8) == 5)) {
    return 0x38;
  }
  do {
    lVar5 = FUN_1e5dd004fa0(param_2,0,1);
    if (lVar5 < 1) {
      FUN_1e5dcfe90a0(param_2,"Proxy CONNECT aborted due to timeout");
      iVar4 = 0x1c;
      goto LAB_1e5dd00aad9;
    }
    iVar4 = *(int *)(param_3 + 0xa8);
    if (iVar4 == 0) {
      FUN_1e5dcfe91e0(param_2,param_1,"CONNECT start");
      local_res20 = 0;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x1c0));
      *(undefined8 *)(param_2 + 0x1c0) = 0;
      iVar4 = FUN_1e5dd009bc0(&local_res20,param_1,param_2,1);
      if (iVar4 == 0) {
        FUN_1e5dcfe9190(param_2,"Establish HTTP proxy tunnel to %s",
                        *(undefined8 *)(local_res20 + 0x20));
        FUN_1e5dcfe85c0(param_3 + 0x20);
        *(undefined8 *)(param_3 + 0x40) = 0;
        *(undefined8 *)(param_3 + 0x48) = 0;
        iVar4 = FUN_1e5dd0387a0(local_res20,
                                *(char *)(*(longlong *)(param_1 + 0x18) + 0x104) != '\x01',
                                param_3 + 0x20);
        if ((iVar4 != 0) || (iVar4 = FUN_1e5dcfe7780(param_2), iVar4 != 0)) goto LAB_1e5dd00a6ce;
      }
      else {
LAB_1e5dd00a6ce:
        FUN_1e5dcfe90a0(param_2,"Failed sending CONNECT to proxy");
      }
      if (local_res20 != 0) {
        FUN_1e5dd028480();
      }
      if (iVar4 != 0) goto LAB_1e5dd00aad9;
      if (*(int *)(param_3 + 0xa8) != 1) {
        FUN_1e5dcfe91e0(param_2,param_1,"new tunnel state \'connect\'");
        *(int *)(param_3 + 0xa8) = 1;
        *(undefined4 *)(param_3 + 0x98) = 1;
        FUN_1e5dcfe85c0(param_3);
      }
LAB_1e5dd00a72f:
      FUN_1e5dcfe91e0(param_2,param_1,"CONNECT send");
      lVar5 = FUN_1e5dcc0eab0(param_3 + 0x20);
      uVar6 = FUN_1e5dcc0eaa0(param_3 + 0x20);
      uVar2 = *(ulonglong *)(param_3 + 0x40);
      local_res18[0] = 0;
      if (uVar2 < uVar6) {
        lVar7 = (**(code **)(**(longlong **)(param_1 + 8) + 0x48))
                          (*(longlong **)(param_1 + 8),param_2,lVar5 + uVar2,uVar6 - uVar2,0,
                           local_res18);
        if (lVar7 < 0) {
          if (local_res18[0] == 0x51) {
            local_res18[0] = 0;
            goto LAB_1e5dd00a7f7;
          }
        }
        else {
          *(longlong *)(param_3 + 0x40) = *(longlong *)(param_3 + 0x40) + lVar7;
          FUN_1e5dcfe8fc0(param_2,2,lVar5 + uVar2,lVar7);
        }
        if ((local_res18[0] == 0) ||
           (FUN_1e5dcfe90a0(param_2,"Failed sending CONNECT to proxy"), local_res18[0] == 0))
        goto LAB_1e5dd00a7f7;
LAB_1e5dd00a801:
        local_res8[0] = '\0';
      }
      else {
LAB_1e5dd00a7f7:
        if (*(ulonglong *)(param_3 + 0x40) < uVar6) goto LAB_1e5dd00a801;
        local_res8[0] = '\x01';
      }
      iVar4 = local_res18[0];
      if (local_res18[0] != 0) goto LAB_1e5dd00aad9;
      if (local_res8[0] == '\0') {
        return 0;
      }
      if (*(int *)(param_3 + 0xa8) != 2) {
        FUN_1e5dcfe91e0(param_2,param_1,"new tunnel state \'receive\'");
        *(undefined4 *)(param_3 + 0xa8) = 2;
      }
LAB_1e5dd00a846:
      FUN_1e5dcfe91e0(param_2,param_1,"CONNECT receive");
      iVar4 = FUN_1e5dd00ae10(param_1,param_2,param_3,local_res8);
      iVar3 = FUN_1e5dd007590(param_2);
      if (iVar3 != 0) {
        iVar4 = 0x2a;
        goto LAB_1e5dd00aad9;
      }
      if (iVar4 != 0) goto LAB_1e5dd00aad9;
      if (local_res8[0] == '\0') {
        return 0;
      }
      if (*(int *)(param_3 + 0xa8) != 3) {
        FUN_1e5dcfe91e0(param_2,param_1,"new tunnel state \'response\'");
        *(int *)(param_3 + 0xa8) = 3;
      }
LAB_1e5dd00a8c3:
      FUN_1e5dcfe91e0(param_2,param_1,"CONNECT response");
      if (*(longlong *)(param_2 + 0x1c0) != 0) {
        FUN_1e5dcffebe0(param_2 + 0x100);
        if ((*(char *)(param_3 + 0xad) != '\0') || (*(char *)(lVar1 + 0x3bd) != '\0')) {
          FUN_1e5dcfe91e0(param_2,param_1,"CONNECT need to close+open");
          FUN_1e5dcfe9190(param_2,"Connect me again please");
          FUN_1e5dd0020a0(param_1,param_2);
          FUN_1e5dd004d60(lVar1,0);
          iVar4 = FUN_1e5dd002160(*(undefined8 *)(param_1 + 8),param_2,0,local_res8);
          if (iVar4 == 0) {
            return 0;
          }
LAB_1e5dd00aad9:
          if (*(int *)(param_3 + 0xa8) == 5) {
            return iVar4;
          }
          FUN_1e5dcfe91e0(param_2,param_1,"new tunnel state \'failed\'");
          *(undefined4 *)(param_3 + 0xa8) = 5;
          FUN_1e5dcfe85c0(param_3);
          FUN_1e5dcfe85c0(param_3 + 0x20);
          *(undefined4 *)(param_2 + 0x1378) = 0;
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x1338));
          *(undefined8 *)(param_2 + 0x1338) = 0;
          return iVar4;
        }
        if (*(int *)(param_3 + 0xa8) != 0) {
          FUN_1e5dcfe91e0(param_2,param_1,"new tunnel state \'init\'");
          FUN_1e5dd00b250(param_1,param_2,param_3);
        }
      }
    }
    else {
      if (iVar4 == 1) goto LAB_1e5dd00a72f;
      if (iVar4 == 2) goto LAB_1e5dd00a846;
      if (iVar4 == 3) goto LAB_1e5dd00a8c3;
    }
    piVar8 = (int *)(param_3 + 0xa8);
    if (*(longlong *)(param_2 + 0x1c0) == 0) {
      if (*(int *)(param_2 + 0x137c) - 200U < 100) {
        if (*piVar8 != 4) {
          FUN_1e5dcfe91e0(param_2,param_1,"new tunnel state \'established\'");
          FUN_1e5dcfe9190(param_2,"CONNECT phase completed");
          *(undefined2 *)(param_2 + 0xd34) = 1;
          *piVar8 = 4;
          FUN_1e5dcfe85c0(param_3);
          FUN_1e5dcfe85c0(param_3 + 0x20);
          *(undefined4 *)(param_2 + 0x1378) = 0;
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x1338));
          *(undefined8 *)(param_2 + 0x1338) = 0;
        }
        FUN_1e5dcfe9190(param_2,"CONNECT tunnel established, response %d",
                        *(undefined4 *)(param_2 + 0x137c));
        iVar4 = 0;
      }
      else {
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
        *(longlong *)(param_2 + 0x1c0) = 0;
        FUN_1e5dd004d60(lVar1,2);
        if (*piVar8 != 5) {
          FUN_1e5dcfe91e0(param_2,param_1,"new tunnel state \'failed\'");
          *piVar8 = 5;
          FUN_1e5dcfe85c0(param_3);
          FUN_1e5dcfe85c0(param_3 + 0x20);
          *(undefined4 *)(param_2 + 0x1378) = 0;
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x1338));
          *(undefined8 *)(param_2 + 0x1338) = 0;
        }
        FUN_1e5dcfe90a0(param_2,"CONNECT tunnel failed, response %d",
                        *(undefined4 *)(param_2 + 0x148));
        iVar4 = 0x38;
      }
      return iVar4;
    }
  } while( true );
}

