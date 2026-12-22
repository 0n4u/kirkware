/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd14b10
 * RVA: 0x114B10
 * Ghidra symbol: FUN_1e5dcd14b10
 * Signature: undefined FUN_1e5dcd14b10(void)
 */

void FUN_1e5dcd14b10(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  u_short uVar4;
  u_long uVar5;
  DWORD DVar6;
  int iVar7;
  undefined8 uVar8;
  longlong *plVar9;
  HANDLE pvVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  ulonglong uVar13;
  longlong *local_res10;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  sockaddr local_78;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  int local_58;
  u_long local_54;
  char local_50 [4];
  char acStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  char local_3c;
  
  plVar1 = (longlong *)(param_1 + 0x70);
  if (*(longlong *)(param_1 + 0x78) != -1) {
    FUN_1e5dcd131c0(plVar1,&local_98);
    return;
  }
  local_78.sa_data[0] = '\0';
  local_78.sa_data[1] = '\0';
  local_78.sa_data[2] = '\0';
  local_78.sa_data[3] = '\0';
  local_78.sa_data[4] = '\0';
  local_78.sa_data[5] = '\0';
  local_78.sa_data[6] = '\0';
  local_78.sa_data[7] = '\0';
  local_78.sa_data[8] = '\0';
  local_78.sa_data[9] = '\0';
  local_78.sa_data[10] = '\0';
  local_78.sa_data[0xb] = '\0';
  local_78.sa_data[0xc] = '\0';
  local_78.sa_data[0xd] = '\0';
  uStack_68 = 0;
  uStack_64 = 0;
  local_60 = 0;
  if (*(int *)(param_1 + 0x3c) == 2) {
    local_78.sa_family = 2;
    local_78.sa_data._0_2_ = htons(*(u_short *)(param_1 + 0x3a));
  }
  else {
    local_78.sa_family = 0x17;
    local_78.sa_data._0_2_ = htons(*(u_short *)(param_1 + 0x3a));
    local_78.sa_data[6] = '\0';
    local_78.sa_data[7] = '\0';
    local_78.sa_data[8] = '\0';
    local_78.sa_data[9] = '\0';
    local_78.sa_data[10] = '\0';
    local_78.sa_data[0xb] = '\0';
    local_78.sa_data[0xc] = '\0';
    local_78.sa_data[0xd] = '\0';
    uStack_68 = 0;
    uStack_64 = 0;
    local_60 = 0;
  }
  local_78.sa_data[2] = '\0';
  local_78.sa_data[3] = '\0';
  local_78.sa_data[4] = '\0';
  local_78.sa_data[5] = '\0';
  uVar13 = 0;
  FUN_1e5dcd177f0(&local_58,param_1 + 0x40);
  if (local_3c != '\0') {
    uVar4 = ntohs(local_78.sa_data._0_2_);
    uStack_90._0_1_ = '\0';
    uStack_90._1_1_ = '\0';
    uStack_90._2_1_ = '\0';
    uStack_90._3_1_ = '\0';
    uStack_90._4_1_ = '\0';
    uStack_90._5_1_ = '\0';
    uStack_90._6_1_ = '\0';
    uStack_90._7_1_ = '\0';
    uStack_88 = 0;
    if (local_58 == 0) {
      local_98 = CONCAT62(local_98._2_6_,2);
      uVar4 = htons(uVar4);
      local_98._0_4_ = CONCAT22(uVar4,(undefined2)local_98);
      uVar5 = ntohl(local_54);
      uVar5 = htonl(uVar5);
      local_98 = CONCAT44(uVar5,(uint)local_98);
      uStack_48 = 0;
      uStack_44 = 0;
      local_40 = 0;
LAB_1e5dcd14c75:
      uVar3 = local_98;
      local_78.sa_family = (u_short)local_98;
      local_78.sa_data._0_2_ = SUB82(local_98 >> 0x10,0);
      local_78.sa_data[2] = local_98._4_1_;
      local_78.sa_data[3] = local_98._5_1_;
      local_78.sa_data[4] = local_98._6_1_;
      local_78.sa_data[5] = local_98._7_1_;
      local_78.sa_data[6] = (char)uStack_90;
      local_78.sa_data[7] = uStack_90._1_1_;
      local_78.sa_data[8] = uStack_90._2_1_;
      local_78.sa_data[9] = uStack_90._3_1_;
      local_78.sa_data[10] = uStack_90._4_1_;
      local_78.sa_data[0xb] = uStack_90._5_1_;
      local_78.sa_data[0xc] = uStack_90._6_1_;
      local_78.sa_data[0xd] = uStack_90._7_1_;
      local_98 = uVar3;
      uStack_68 = uStack_48;
      uStack_64 = uStack_44;
      local_60 = local_40;
      goto LAB_1e5dcd14c8d;
    }
    local_98 = CONCAT62(local_98._2_6_,0x17);
    uVar4 = htons(uVar4);
    local_98._0_4_ = CONCAT22(uVar4,(undefined2)local_98);
    local_98 = (ulonglong)(uint)local_98;
    if (local_58 == 1) {
      uStack_90._0_1_ = local_50[0];
      uStack_90._1_1_ = local_50[1];
      uStack_90._2_1_ = local_50[2];
      uStack_90._3_1_ = local_50[3];
      uStack_90._4_1_ = acStack_4c[0];
      uStack_90._5_1_ = acStack_4c[1];
      uStack_90._6_1_ = acStack_4c[2];
      uStack_90._7_1_ = acStack_4c[3];
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      goto LAB_1e5dcd14c75;
    }
    FUN_1e5dccd8e20(&local_98);
    FUN_1e5dccfe2e0(&local_98);
LAB_1e5dcd14f91:
    FUN_1e5dccd84e0(&local_res10);
LAB_1e5dcd14f9e:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccd6310(&local_98,&DAT_1e5dd262290);
  }
LAB_1e5dcd14c8d:
  uVar12 = 2;
  if (local_78.sa_family != 2) {
    uVar12 = 0x17;
  }
  local_98 = local_98 & 0xffffffff00000000;
  uStack_90._0_1_ = 'h';
  uStack_90._1_1_ = -0x56;
  uStack_90._2_1_ = '/';
  uStack_90._3_1_ = -0x23;
  uStack_90._4_1_ = -0x1b;
  uStack_90._5_1_ = '\x01';
  uStack_90._6_1_ = '\0';
  uStack_90._7_1_ = '\0';
  lVar2 = *plVar1;
  if (*(longlong *)(param_1 + 0x78) != -1) {
    uVar8 = FUN_1e5dccd6560();
    uStack_90._4_4_ = (undefined4)((ulonglong)uVar8 >> 0x20);
    local_98 = CONCAT44(local_98._4_4_,1);
    uStack_90._0_4_ = (undefined4)uVar8;
    goto LAB_1e5dcd14f9e;
  }
  plVar9 = (longlong *)FUN_1e5dccd8270(uVar12,1,6,&local_98);
  local_res10 = plVar9;
  if (plVar9 == (longlong *)&DAT_ffffffffffffffff) {
    FUN_1e5dccd84e0(&local_res10);
    if ((uint)local_98 != 0) goto LAB_1e5dcd14f9e;
  }
  else {
    pvVar10 = CreateIoCompletionPort(plVar9,*(HANDLE *)(*(longlong *)(lVar2 + 0x30) + 0x28),0,0);
    if (pvVar10 == (HANDLE)0x0) {
      DVar6 = GetLastError();
      uVar8 = FUN_1e5dccd6340();
      uStack_90._4_4_ = (undefined4)((ulonglong)uVar8 >> 0x20);
      local_98 = CONCAT44(local_98._4_4_,DVar6);
      uStack_90._0_4_ = (undefined4)uVar8;
      if (DVar6 != 0) goto LAB_1e5dcd14f91;
    }
    local_res10 = (longlong *)0xffffffffffffffff;
    *(longlong **)(param_1 + 0x78) = plVar9;
    *(undefined1 *)(param_1 + 0x80) = 0x10;
    FUN_1e5dccfe250(param_1 + 0x88);
  }
  *(undefined4 *)(param_1 + 0xb0) = uVar12;
  *(undefined1 *)(param_1 + 0xb4) = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  local_98._0_4_ = 2;
  local_98._4_4_ = 0;
  *(undefined4 *)(param_1 + 0xb8) = 2;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  plVar9 = *(longlong **)(*(longlong *)(param_1 + 0x68) + 0x38);
  local_res10 = plVar1;
  if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d5fc();
  }
  (**(code **)(*plVar9 + 0x10))(plVar9,&local_res10);
  if (*(SOCKET *)(param_1 + 0x78) == 0xffffffffffffffff) {
    uStack_90 = FUN_1e5dccd6340();
    local_98._0_4_ = 0x2719;
LAB_1e5dcd14fb4:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccd6310(&local_98,&DAT_1e5dd269914);
  }
  iVar7 = 0x10;
  if (local_78.sa_family != 2) {
    iVar7 = 0x1c;
  }
  iVar7 = bind(*(SOCKET *)(param_1 + 0x78),&local_78,iVar7);
  if (iVar7 != 0) {
    uVar8 = FUN_1e5dccd6340();
    local_98._0_4_ = WSAGetLastError();
    uStack_90 = uVar8;
    if ((uint)local_98 != 0) goto LAB_1e5dcd14fb4;
  }
  plVar9 = *(longlong **)(param_1 + 0x148);
  if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d5fc();
  }
  (**(code **)(*plVar9 + 0x10))(plVar9,plVar1);
  puVar11 = (undefined4 *)FUN_1e5dcd131c0(plVar1,&local_98);
  local_78.sa_data._2_4_ = puVar11[1];
  local_78.sa_data._6_4_ = puVar11[2];
  local_78.sa_data._10_4_ = puVar11[3];
  local_78.sa_family = (u_short)*puVar11;
  local_78.sa_data._0_2_ = SUB42((uint)*puVar11 >> 0x10,0);
  uStack_68 = (undefined4)*(undefined8 *)(puVar11 + 4);
  uStack_64 = (undefined4)((ulonglong)*(undefined8 *)(puVar11 + 4) >> 0x20);
  local_60 = puVar11[6];
  if (*(SOCKET *)(param_1 + 0x78) == 0xffffffffffffffff) {
    uStack_90 = FUN_1e5dccd6340();
    local_98._0_4_ = 0x2719;
LAB_1e5dcd14fca:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccd6310(&local_98,"listen");
  }
  iVar7 = listen(*(SOCKET *)(param_1 + 0x78),0x7fffffff);
  if (iVar7 != 0) {
    uVar8 = FUN_1e5dccd6340();
    local_98._0_4_ = WSAGetLastError();
    uStack_90 = uVar8;
    if ((uint)local_98 != 0) goto LAB_1e5dcd14fca;
  }
  if ((*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 5) * -0x3333333333333333 !=
      0) {
    do {
      (**(code **)**(undefined8 **)(param_1 + 0x1f0))(*(undefined8 **)(param_1 + 0x1f0),uVar13);
      uVar13 = uVar13 + 1;
    } while (uVar13 < (ulonglong)
                      ((*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 5) *
                      -0x3333333333333333));
  }
  return;
}

