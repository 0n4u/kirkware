/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01c6d0
 * RVA: 0x41C6D0
 * Ghidra symbol: FUN_1e5dd01c6d0
 * Signature: undefined FUN_1e5dd01c6d0(void)
 */

ulonglong FUN_1e5dd01c6d0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong lVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  int local_res10 [2];
  int local_res18 [2];
  int local_res20 [2];
  undefined8 local_48 [2];
  
  lVar1 = param_2 + 0x698;
  local_48[0] = 0;
  if (*(int *)(param_2 + 0x790) == 4) {
    uVar7 = FUN_1e5dd01bee0();
    return uVar7;
  }
  if (*(longlong *)(param_2 + 0x6b0) != 0) {
    uVar7 = FUN_1e5dd03e1c0(param_1,lVar1);
    return uVar7;
  }
  do {
    uVar8 = FUN_1e5dd03e320(param_1,0,lVar1,local_res10,local_48);
    iVar4 = local_res10[0];
    uVar7 = uVar8 & 0xffffffff;
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    if (local_res10[0] == -1) {
      return 8;
    }
    if (local_res10[0] == 0) {
      return uVar7;
    }
    uVar2 = *(undefined4 *)(param_2 + 0x790);
    switch(uVar2) {
    case 1:
      lVar3 = *(longlong *)(param_1 + 0x18);
      if (local_res10[0] == 3) {
        *(undefined1 *)(lVar3 + 0x79c) = 1;
        FUN_1e5dcfe9190(param_1,"PREAUTH connection, already authenticated");
      }
      else if (local_res10[0] != 1) {
        FUN_1e5dcfe90a0(param_1,"Got unexpected imap-server response");
        return 8;
      }
      *(undefined2 *)(lVar3 + 0x750) = 0;
      *(undefined2 *)(lVar3 + 0x754) = 0;
      *(undefined1 *)(lVar3 + 0x79d) = 0;
      uVar6 = FUN_1e5dd01bfc0(param_1);
      uVar7 = (ulonglong)uVar6;
      if (uVar6 == 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 2;
      }
      break;
    case 2:
      uVar6 = FUN_1e5dd01c0a0(param_1,local_res10[0],uVar2);
      uVar7 = (ulonglong)uVar6;
      break;
    case 3:
      lVar3 = *(longlong *)(param_1 + 0x18);
      if (*(longlong *)(lVar3 + 0x718) != 0) {
        return 8;
      }
      if (local_res10[0] == 1) {
        uVar6 = FUN_1e5dd01bee0(param_1);
        uVar7 = (ulonglong)uVar6;
      }
      else if (*(char *)(param_1 + 0xa34) == '\x01') {
        if ((*(char *)(lVar3 + 0x79c) != '\0') ||
           (cVar5 = FUN_1e5dd03ebd0(lVar3 + 0x738), cVar5 == '\0')) {
          uVar7 = 0;
          goto LAB_1e5dd01c90a;
        }
        uVar6 = FUN_1e5dd03f430(lVar3 + 0x738,param_1,*(undefined1 *)(lVar3 + 0x79f),local_res18);
        uVar7 = (ulonglong)uVar6;
        if (uVar6 == 0) {
          if (local_res18[0] == 1) {
            *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 5;
          }
          else if ((*(char *)(lVar3 + 0x79e) == '\0') && ((*(byte *)(lVar3 + 0x799) & 1) != 0)) {
            uVar6 = FUN_1e5dd01bdb0(param_1);
            uVar7 = (ulonglong)uVar6;
          }
          else {
            FUN_1e5dcfe9190(param_1);
            uVar7 = 0x43;
          }
        }
      }
      else {
        FUN_1e5dcfe90a0(param_1);
        uVar7 = 0x40;
      }
      break;
    default:
      *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 0;
      goto LAB_1e5dd01cab2;
    case 5:
      uVar6 = FUN_1e5dd03ec20(param_2 + 0x738,param_1,local_res10[0],local_res20);
      uVar7 = (ulonglong)uVar6;
      if (uVar6 == 0) {
        if (local_res20[0] == 0) {
          if ((*(char *)(param_2 + 0x79e) == '\0') && ((*(byte *)(param_2 + 0x799) & 1) != 0)) {
            uVar6 = FUN_1e5dd01bdb0(param_1);
            uVar7 = (ulonglong)uVar6;
          }
          else {
            FUN_1e5dcfe90a0(param_1);
            uVar7 = 0x43;
          }
        }
        else if (local_res20[0] == 2) goto LAB_1e5dd01c90a;
      }
      break;
    case 6:
      uVar7 = 0;
      if (local_res10[0] == 1) {
LAB_1e5dd01c90a:
        *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 0;
      }
      else {
        FUN_1e5dcfe90a0(param_1,"Access denied. %c",local_res10[0]);
        uVar7 = 0x43;
      }
      break;
    case 7:
    case 0xd:
      uVar9 = FUN_1e5dcc0eab0(*(longlong *)(param_1 + 0x18) + 0x6f8);
      if (iVar4 == 0x2a) {
        uVar6 = FUN_1e5dcfe71b0(param_1,1,uVar9,
                                *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x720));
        uVar7 = (ulonglong)uVar6;
      }
      else if (iVar4 == 1) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 0;
        uVar7 = 0;
      }
      else {
        uVar7 = 0x15;
      }
      break;
    case 8:
      uVar6 = FUN_1e5dd01c4d0(param_1,local_res10[0],uVar2);
      uVar7 = (ulonglong)uVar6;
      break;
    case 9:
      uVar6 = FUN_1e5dd01c2c0(param_1,param_2,local_res10[0]);
      uVar7 = (ulonglong)uVar6;
      break;
    case 10:
      uVar7 = 0;
      if (local_res10[0] == 1) goto LAB_1e5dd01c90a;
      uVar7 = 8;
      break;
    case 0xb:
      uVar7 = 0;
      if (local_res10[0] == 0x2b) {
        FUN_1e5dd0070f0(param_1,*(undefined8 *)(param_1 + 0x1160));
        FUN_1e5dd033720(param_1,2,0xffffffffffffffff);
        goto LAB_1e5dd01c90a;
      }
      uVar7 = 0x19;
      break;
    case 0xc:
      uVar7 = 0;
      if (local_res10[0] == 1) goto LAB_1e5dd01c90a;
      uVar7 = 0x19;
    }
    if ((int)uVar7 != 0) {
      return uVar7;
    }
LAB_1e5dd01cab2:
    if (*(int *)(param_2 + 0x790) == 0) {
      return uVar7;
    }
    cVar5 = FUN_1e5dd03e2d0(lVar1);
    if (cVar5 == '\0') {
      return uVar7;
    }
  } while( true );
}

