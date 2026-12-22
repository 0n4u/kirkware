/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfec570
 * RVA: 0x3EC570
 * Ghidra symbol: FUN_1e5dcfec570
 * Signature: undefined FUN_1e5dcfec570(void)
 */

int FUN_1e5dcfec570(longlong param_1,int param_2,undefined1 param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 uVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  char local_res8 [8];
  
  iVar6 = 0;
  if (*(longlong *)(param_1 + 0x18) == 0) {
    return 0;
  }
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x268 + (longlong)param_2 * 8);
  plVar2 = plVar1;
  while( true ) {
    if (plVar2 == (longlong *)0x0) {
      return 0;
    }
    if ((undefined **)*plVar2 == &PTR_DAT_1e5dd2f6f50) break;
    plVar2 = (longlong *)plVar2[1];
  }
  FUN_1e5dcfe91e0(param_1,plVar2,"shutdown and remove SSL, start");
  FUN_1e5dd004e30(param_1,param_2,0);
  plVar3 = (longlong *)plVar2[2];
  if (*(char *)((longlong)plVar2 + 0x25) == '\0') {
    lVar4 = plVar3[9];
    plVar3[9] = param_1;
    local_res8[0] = '\0';
    iVar8 = 10;
    iVar6 = 0;
    do {
      do {
        if ((local_res8[0] != '\0') || (iVar9 = iVar8 + -1, iVar8 == 0)) {
LAB_1e5dcfec79c:
          *(longlong *)(plVar2[2] + 0x48) = lVar4;
          if (iVar6 != 0) goto LAB_1e5dcfec6df;
LAB_1e5dcfec7ac:
          if (local_res8[0] != '\0') goto LAB_1e5dcfec6df;
          uVar5 = 0;
          goto LAB_1e5dcfec6e1;
        }
        lVar7 = FUN_1e5dd004ef0(plVar2[3],(int)plVar2[4],0);
        if (lVar7 < 0) {
          FUN_1e5dcfe90a0(param_1,"SSL shutdown timeout");
          iVar6 = 0x1c;
          FUN_1e5dd004e10(param_1,param_2);
          goto LAB_1e5dcfec700;
        }
        iVar6 = (**(code **)(*plVar3 + 0x38))(plVar2,param_1,param_3,local_res8);
        if (iVar6 != 0) goto LAB_1e5dcfec79c;
        if (local_res8[0] != '\0') {
          *(longlong *)(plVar2[2] + 0x48) = lVar4;
          goto LAB_1e5dcfec7ac;
        }
        iVar8 = iVar9;
      } while (*(int *)((longlong)plVar3 + 0xc4) == 0);
      iVar9 = FUN_1e5dd0023f0(plVar2,param_1);
      if (iVar9 < 0) {
        iVar6 = WSAGetLastError();
        FUN_1e5dcfe90a0(param_1,"select/poll on SSL socket, errno: %d",iVar6);
        iVar6 = 0x38;
        goto LAB_1e5dcfec6d7;
      }
    } while (iVar9 != 0);
    FUN_1e5dcfe90a0(param_1,"SSL shutdown timeout");
    iVar6 = 0x1c;
LAB_1e5dcfec6d7:
    *(longlong *)(plVar2[2] + 0x48) = lVar4;
LAB_1e5dcfec6df:
    uVar5 = 1;
LAB_1e5dcfec6e1:
    *(undefined1 *)((longlong)plVar2 + 0x25) = uVar5;
    FUN_1e5dd004e10(param_1,param_2);
    if (iVar6 != 0) goto LAB_1e5dcfec700;
  }
  else {
    local_res8[0] = '\x01';
    FUN_1e5dd004e10(param_1,param_2);
  }
  if (local_res8[0] == '\0') {
    iVar6 = 0x50;
  }
LAB_1e5dcfec700:
  FUN_1e5dd002260(plVar1,plVar2,param_1,0);
  FUN_1e5dcfe91e0(param_1,plVar2,"shutdown and remove SSL, done -> %d",iVar6);
  return iVar6;
}

