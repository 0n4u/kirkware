/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b8580
 * RVA: 0x4B8580
 * Ghidra symbol: FUN_1e5dd0b8580
 * Signature: undefined FUN_1e5dd0b8580(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd0b8580(longlong param_1,undefined8 param_2,longlong param_3)

{
  char cVar1;
  int iVar2;
  SOCKET s;
  longlong lVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined1 auStackY_c8 [32];
  undefined8 *local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  longlong local_88 [4];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_c8;
  FUN_1e5dcc2a700(param_2,"no error",8);
  s = socket(*(int *)(param_1 + 4),*(int *)(param_1 + 8),*(int *)(param_1 + 0xc));
  local_90 = 1;
  setsockopt((longlong)(int)s,6,1,(char *)&local_90,4);
  local_98 = (undefined8 *)CONCAT44(local_98._4_4_,1);
  ioctlsocket((longlong)(int)s,-0x7ffb9982,(u_long *)&local_98);
  iVar2 = connect(s,*(sockaddr **)(param_1 + 0x20),*(int *)(param_1 + 0x10));
  if ((iVar2 == -1) && (cVar1 = FUN_1e5dd0b2010(), cVar1 == '\0')) {
    iVar2 = WSAGetLastError();
    lVar3 = FUN_1e5dd0d7b3c(iVar2);
    uVar6 = 0xffffffffffffffff;
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (*(char *)(lVar3 + lVar7) != '\0');
    FUN_1e5dcc2a700(param_2,lVar3);
    FUN_1e5dd0b1ef0(s & 0xffffffff);
    goto LAB_1e5dd0b8967;
  }
  while( true ) {
    if ((*(longlong **)(param_3 + 0x38) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_3 + 0x38) + 0x10))(), cVar1 != '\0')) {
      FUN_1e5dd0b1ef0(s & 0xffffffff);
      FUN_1e5dcc2a700(param_2,"Cancelled",9);
      return 0xffffffffffffffff;
    }
    puVar4 = (undefined8 *)FUN_1e5dd0b81c0(&local_90);
    local_98 = (undefined8 *)*puVar4;
    *puVar4 = 0;
    puVar4 = (undefined8 *)CONCAT44(uStack_8c,local_90);
    if (puVar4 != (undefined8 *)0x0) {
      (**(code **)*puVar4)(puVar4,1);
    }
    iVar2 = FUN_1e5dd0b2080(0,10,s & 0xffffffff,&local_98);
    if (iVar2 != 2) break;
    if (local_98 != (undefined8 *)0x0) {
      (**(code **)*local_98)(local_98,1);
    }
  }
  if (iVar2 == 3) {
    FUN_1e5dd0b1ef0(s & 0xffffffff);
    local_88[2] = 0xf;
    local_88[3] = 0xf;
    local_88[0] = 0x207463656e6e6f43;
    local_88[1] = 0x203a726f727265;
    iVar2 = WSAGetLastError();
    lVar3 = FUN_1e5dd0d7b3c(iVar2);
    uVar6 = 0xffffffffffffffff;
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (*(char *)(lVar3 + lVar7) != '\0');
    puVar5 = (undefined4 *)FUN_1e5dcc2a7f0(local_88,lVar3);
    local_68 = *puVar5;
    uStack_64 = puVar5[1];
    uStack_60 = puVar5[2];
    uStack_5c = puVar5[3];
    local_58 = *(undefined8 *)(puVar5 + 4);
    uStack_50 = *(ulonglong *)(puVar5 + 6);
    *(undefined8 *)(puVar5 + 4) = 0;
    *(undefined8 *)(puVar5 + 6) = 0xf;
    *(undefined1 *)puVar5 = 0;
    FUN_1e5dcc1eb30(param_2,&local_68);
    if (0xf < uStack_50) {
      if (0xfff < uStack_50 + 1) {
        lVar3 = *(longlong *)(CONCAT44(uStack_64,local_68) + -8);
        if (0x1f < (CONCAT44(uStack_64,local_68) - lVar3) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(lVar3,uStack_50 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < (ulonglong)local_88[3]) {
      if (0xfff < local_88[3] + 1U) {
        if (0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_88[0] + -8),local_88[3] + 0x28);
        }
      }
LAB_1e5dd0b894e:
      uVar6 = 0xffffffffffffffff;
      thunk_FUN_1e5dcd2e250();
    }
  }
  else if (iVar2 == 1) {
    uVar6 = s & 0xffffffff;
  }
  else {
    FUN_1e5dd0b1ef0(s & 0xffffffff);
    local_88[2] = 0xf;
    local_88[3] = 0xf;
    local_88[0] = 0x207463656e6e6f43;
    local_88[1] = 0x203a726f727265;
    iVar2 = WSAGetLastError();
    lVar3 = FUN_1e5dd0d7b3c(iVar2);
    uVar6 = 0xffffffffffffffff;
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (*(char *)(lVar3 + lVar7) != '\0');
    puVar5 = (undefined4 *)FUN_1e5dcc2a7f0(local_88,lVar3);
    local_68 = *puVar5;
    uStack_64 = puVar5[1];
    uStack_60 = puVar5[2];
    uStack_5c = puVar5[3];
    local_58 = *(undefined8 *)(puVar5 + 4);
    uStack_50 = *(ulonglong *)(puVar5 + 6);
    *(undefined8 *)(puVar5 + 4) = 0;
    *(undefined8 *)(puVar5 + 6) = 0xf;
    *(undefined1 *)puVar5 = 0;
    FUN_1e5dcc1eb30(param_2,&local_68);
    if (0xf < uStack_50) {
      if (0xfff < uStack_50 + 1) {
        lVar3 = *(longlong *)(CONCAT44(uStack_64,local_68) + -8);
        if (0x1f < (CONCAT44(uStack_64,local_68) - lVar3) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(lVar3,uStack_50 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < (ulonglong)local_88[3]) {
      if (0xfff < local_88[3] + 1U) {
        if (0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_88[0] + -8),local_88[3] + 0x28);
        }
      }
      goto LAB_1e5dd0b894e;
    }
  }
  if (local_98 != (undefined8 *)0x0) {
    (**(code **)*local_98)(local_98,1);
  }
LAB_1e5dd0b8967:
  return uVar6 & 0xffffffff;
}

