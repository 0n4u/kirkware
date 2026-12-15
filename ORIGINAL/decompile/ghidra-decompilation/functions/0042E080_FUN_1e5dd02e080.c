/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02e080
 * RVA: 0x42E080
 * Ghidra symbol: FUN_1e5dd02e080
 * Signature: undefined FUN_1e5dd02e080(void)
 */

ulonglong FUN_1e5dd02e080(longlong param_1,undefined1 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  char *pcVar8;
  ulonglong uVar9;
  byte bVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  byte local_res8 [8];
  longlong local_res10;
  
  puVar2 = *(undefined8 **)(param_1 + 0x1c8);
  uVar13 = 0;
  lVar3 = *(longlong *)(param_1 + 0x18);
  *param_2 = 0;
  if (puVar2[1] != 0) {
    uVar4 = *puVar2;
    uVar5 = FUN_1e5dd02ecd0(param_1,uVar4);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(uVar4);
    if (uVar5 != 0) {
      return (ulonglong)uVar5;
    }
  }
  uVar5 = 0;
  FUN_1e5dcfe9190(param_1,"mqtt_doing: state [%d]",*(undefined4 *)(lVar3 + 0x698));
  lVar11 = 1;
  switch(*(undefined4 *)(lVar3 + 0x698)) {
  case 0:
    uVar5 = FUN_1e5dd0335f0(param_1,puVar2 + 3,1,&local_res10);
    if (uVar5 != 0) goto LAB_1e5dd02e3bf;
    if (local_res10 == 0) {
      FUN_1e5dcfe90a0(param_1,"Connection disconnected");
      *param_2 = 1;
      uVar5 = 0x38;
      goto LAB_1e5dd02e3bf;
    }
    FUN_1e5dcfe8fc0(param_1,1,puVar2 + 3,1);
    puVar2[2] = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x698) = 1;
    break;
  case 1:
    break;
  case 2:
    lVar11 = *(longlong *)(param_1 + 0x1c8);
    uVar5 = FUN_1e5dd02ebd0(param_1,2);
    if (uVar5 != 0) goto LAB_1e5dd02e3bf;
    lVar11 = lVar11 + 0x28;
    pcVar8 = (char *)FUN_1e5dcc0eab0(lVar11);
    FUN_1e5dcfe8fc0(param_1,1,pcVar8,2);
    if ((*pcVar8 == '\0') && (pcVar8[1] == '\0')) {
      FUN_1e5dd02ec80(param_1,2);
      if (*(char *)(param_1 + 0x1352) == '\x01') {
        uVar5 = FUN_1e5dd02e7b0();
        if (uVar5 == 0) {
          puVar2 = *(undefined8 **)(param_1 + 0x1c8);
          uVar5 = FUN_1e5dd02ecd0(param_1,&DAT_1e5dd1bbdc0,2);
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*puVar2);
          *puVar2 = 0;
          FUN_1e5dcfe8570(puVar2 + 5);
          *param_2 = 1;
        }
        *(undefined4 *)(lVar3 + 0x69c) = 0;
      }
      else {
        uVar5 = FUN_1e5dd02ed70(param_1);
        if (uVar5 == 0) {
          lVar3 = *(longlong *)(param_1 + 0x18);
          *(undefined4 *)(lVar3 + 0x698) = 0;
          *(undefined4 *)(lVar3 + 0x69c) = 3;
        }
      }
      goto LAB_1e5dd02e3bf;
    }
    FUN_1e5dcfe90a0(param_1,"Expected %02x%02x but got %02x%02x",0,0,(int)*pcVar8,(int)pcVar8[1]);
    FUN_1e5dcfe85c0(lVar11);
    goto LAB_1e5dd02e395;
  case 3:
  case 5:
  case 6:
    uVar5 = FUN_1e5dd02e970(param_1,param_2);
    goto LAB_1e5dd02e3bf;
  default:
    FUN_1e5dcfe90a0(param_1,"State not handled yet");
    goto LAB_1e5dd02e3ba;
  }
  do {
    uVar5 = FUN_1e5dd0335f0(param_1,local_res8,1,&local_res10);
    if (uVar5 != 0) goto LAB_1e5dd02e3bf;
    if (local_res10 == 0) goto LAB_1e5dd02e202;
    FUN_1e5dcfe8fc0(param_1,1,local_res8,1);
    *(byte *)(puVar2[2] + 0x48 + (longlong)puVar2) = local_res8[0];
    uVar6 = puVar2[2] + 1;
    puVar2[2] = uVar6;
  } while (((local_res8[0] & 0x80) != 0) && (uVar6 < 4));
  if ((local_res10 == 0) || ((local_res8[0] & 0x80) == 0)) {
LAB_1e5dd02e202:
    uVar6 = puVar2[2];
    bVar10 = 0x80;
    uVar9 = uVar13;
    uVar12 = uVar13;
    if (uVar6 != 0) {
      do {
        if (-1 < (char)bVar10) break;
        bVar10 = *(byte *)((longlong)puVar2 + uVar9 + 0x48);
        uVar9 = uVar9 + 1;
        lVar7 = (ulonglong)(bVar10 & 0x7f) * lVar11;
        lVar11 = lVar11 << 7;
        uVar12 = uVar12 + lVar7;
      } while (uVar9 < uVar6);
    }
    puVar2[4] = uVar12;
    puVar2[2] = 0;
    if (uVar12 == 0) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x698) = 0;
      if (*(char *)(puVar2 + 3) == -0x20) {
        FUN_1e5dcfe9190(param_1,"Got DISCONNECT");
LAB_1e5dd02e3ba:
        *param_2 = 1;
      }
    }
    else {
      iVar1 = *(int *)(lVar3 + 0x69c);
      lVar3 = *(longlong *)(param_1 + 0x18);
      *(int *)(lVar3 + 0x698) = iVar1;
      if (iVar1 == 0) {
        *(undefined4 *)(lVar3 + 0x69c) = 7;
      }
    }
  }
  else {
LAB_1e5dd02e395:
    uVar5 = 8;
  }
LAB_1e5dd02e3bf:
  if (uVar5 != 0x51) {
    uVar13 = (ulonglong)uVar5;
  }
  return uVar13;
}

