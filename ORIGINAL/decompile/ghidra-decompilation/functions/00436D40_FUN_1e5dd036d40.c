/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd036d40
 * RVA: 0x436D40
 * Ghidra symbol: FUN_1e5dd036d40
 * Signature: undefined FUN_1e5dd036d40(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd036d40(void)

{
  undefined8 uVar1;
  int iVar2;
  SOCKET s;
  SOCKET SVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  SOCKET *in_R9;
  longlong *buf;
  char in_stack_00000028;
  undefined1 auStackY_f8 [32];
  int local_c8;
  char local_c4 [12];
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98 [16];
  sockaddr local_88;
  SOCKET local_78;
  undefined4 local_70;
  longlong local_68;
  char local_60;
  longlong local_58;
  char local_50;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_f8;
  local_c8 = 0x10;
  s = socket(2,1,6);
  if (s == 0xffffffffffffffff) {
    uVar6 = 0xffffffffffffffff;
  }
  else {
    local_88.sa_data[6] = '\0';
    local_88.sa_data[7] = '\0';
    local_88.sa_data[8] = '\0';
    local_88.sa_data[9] = '\0';
    local_88.sa_data[10] = '\0';
    local_88.sa_data[0xb] = '\0';
    local_88.sa_data[0xc] = '\0';
    local_88.sa_data[0xd] = '\0';
    local_88.sa_family = 2;
    local_88.sa_data._2_4_ = htonl(0x7f000001);
    local_88.sa_data[0] = '\0';
    local_88.sa_data[1] = '\0';
    in_R9[1] = 0xffffffffffffffff;
    *in_R9 = 0xffffffffffffffff;
    local_c4[0] = '\x01';
    local_c4[1] = '\0';
    local_c4[2] = '\0';
    local_c4[3] = '\0';
    iVar2 = setsockopt(s,0xffff,-5,local_c4,4);
    if ((((iVar2 != -1) && (iVar2 = bind(s,&local_88,0x10), iVar2 != -1)) &&
        (iVar2 = getsockname(s,&local_88,&local_c8), iVar2 != -1)) &&
       ((0xf < local_c8 && (iVar2 = listen(s,1), iVar2 != -1)))) {
      SVar3 = socket(2,1,0);
      *in_R9 = SVar3;
      if ((SVar3 != 0xffffffffffffffff) &&
         ((iVar2 = connect(SVar3,&local_88,0x10), iVar2 != -1 &&
          (iVar2 = FUN_1e5dd015740(s,1), -1 < iVar2)))) {
        local_70 = 0x300;
        local_78 = s;
        FUN_1e5dd015800(&local_78,1,1000);
        SVar3 = accept(s,(sockaddr *)0x0,(int *)0x0);
        in_R9[1] = SVar3;
        if (SVar3 != 0xffffffffffffffff) {
          puVar4 = (undefined8 *)FUN_1e5dd010ae0(&local_b8);
          lVar8 = 9;
          buf = &local_58;
          uVar6 = *puVar4;
          uVar1 = puVar4[1];
          iVar2 = FUN_1e5dcfe9840(0,&local_68,9);
          if (iVar2 == 0) {
            send(*in_R9,(char *)&local_68,9,0);
            while( true ) {
              while( true ) {
                local_78 = in_R9[1];
                local_70 = 0x300;
                FUN_1e5dd015800(&local_78,1,1000);
                iVar2 = recv(in_R9[1],(char *)buf,(int)lVar8,0);
                lVar7 = (longlong)iVar2;
                if (lVar7 != -1) break;
                iVar2 = WSAGetLastError();
                local_a8 = uVar6;
                uStack_a0 = uVar1;
                puVar5 = (undefined4 *)FUN_1e5dd010ae0(local_98);
                local_b8 = *puVar5;
                uStack_b4 = puVar5[1];
                uStack_b0 = puVar5[2];
                uStack_ac = puVar5[3];
                lVar7 = FUN_1e5dd010b70(&local_b8,&local_a8);
                if ((60000 < lVar7) || (iVar2 != 0x2733)) goto LAB_1e5dd036faf;
              }
              lVar8 = lVar8 - lVar7;
              if (lVar8 == 0) break;
              buf = (longlong *)((longlong)buf + lVar7);
            }
            if (((local_68 == local_58) && (local_60 == local_50)) &&
               ((in_stack_00000028 == '\0' ||
                ((iVar2 = FUN_1e5dd015740(*in_R9,1), -1 < iVar2 &&
                 (iVar2 = FUN_1e5dd015740(in_R9[1],1), -1 < iVar2)))))) {
              closesocket(s);
              return 0;
            }
          }
        }
      }
    }
LAB_1e5dd036faf:
    closesocket(s);
    closesocket(*in_R9);
    closesocket(in_R9[1]);
    uVar6 = 0xffffffff;
  }
  return uVar6;
}

