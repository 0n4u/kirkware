/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff3b00
 * RVA: 0x3F3B00
 * Ghidra symbol: FUN_1e5dcff3b00
 * Signature: undefined FUN_1e5dcff3b00(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcff3b00(longlong param_1,longlong *param_2,undefined1 *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  char cVar11;
  char *pcVar12;
  longlong lVar13;
  undefined8 uVar15;
  char *pcVar16;
  undefined1 auStack_98 [32];
  code *local_78;
  longlong *local_70;
  undefined1 local_68 [8];
  longlong local_60;
  longlong local_58;
  longlong local_50;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined4 local_45;
  undefined1 local_41;
  ulonglong local_40;
  longlong lVar14;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  cVar5 = '\0';
  *param_3 = 0;
  *param_2 = 0;
  if (*(longlong *)(param_1 + 0x11c0) == 0) {
    return 3;
  }
  lVar8 = FUN_1e5dcff38d0();
  if (lVar8 == 0) {
    return 0x1b;
  }
  *param_2 = lVar8;
  uVar6 = FUN_1e5dcff57b0(param_1,lVar8);
  if (uVar6 != 0) {
    return (ulonglong)uVar6;
  }
  if (*(longlong *)(param_1 + 0x8f0) != 0) {
    lVar9 = (*(code *)PTR_FUN_1e5dd2f6db0)();
    *(longlong *)(lVar8 + 0x1f8) = lVar9;
    if (lVar9 == 0) {
      return 0x1b;
    }
  }
  if (*(longlong *)(param_1 + 0x8c0) != 0) {
    lVar9 = (*(code *)PTR_FUN_1e5dd2f6db0)();
    *(longlong *)(lVar8 + 0x200) = lVar9;
    if (lVar9 == 0) {
      return 0x1b;
    }
  }
  if (*(longlong *)(param_1 + 0x8c8) != 0) {
    lVar9 = (*(code *)PTR_FUN_1e5dd2f6db0)();
    *(longlong *)(lVar8 + 0x7b0) = lVar9;
    if (lVar9 == 0) {
      return 0x1b;
    }
    *(undefined1 *)(lVar8 + 0x3d2) = *(undefined1 *)(param_1 + 0xa6c);
  }
  uVar6 = FUN_1e5dcff44a0(param_1,lVar8);
  if (uVar6 != 0) {
    return (ulonglong)uVar6;
  }
  if (((*(byte *)(*(longlong *)(lVar8 + 1000) + 0x9c) & 1) != 0) &&
     (*(char *)(lVar8 + 0x3b8) != '\0')) {
    *(undefined1 *)(lVar8 + 0x3bb) = 1;
  }
  uVar1 = *(ushort *)(param_1 + 0xa2c);
  if ((uVar1 != 0) && (*(char *)(param_1 + 0x135c) != '\0')) {
    *(uint *)(lVar8 + 0x7cc) = (uint)uVar1;
    FUN_1e5dcfe9aa0(&local_60,0x10,&DAT_1e5dd264b58,(uint)uVar1);
    iVar7 = FUN_1e5dd02f9e0(*(undefined8 *)(param_1 + 0x1178),6,&local_60);
    if (iVar7 != 0) {
      return 0x1b;
    }
  }
  uVar6 = FUN_1e5dcff4910(param_1,lVar8);
  if (uVar6 != 0) {
    return (ulonglong)uVar6;
  }
  pcVar12 = "anonymous";
  pcVar16 = "ftp@example.com";
  if (((*(byte *)(*(longlong *)(lVar8 + 0x3e0) + 0x9c) & 0x20) == 0) ||
     (*(longlong *)(param_1 + 0x1328) != 0)) {
    pcVar12 = "";
    pcVar16 = "";
  }
  if (*(longlong *)(lVar8 + 0x1e0) == 0) {
    lVar9 = (*(code *)PTR_FUN_1e5dd2f6db0)(pcVar12);
    *(longlong *)(lVar8 + 0x1e0) = lVar9;
    if (lVar9 == 0) {
      return 0x1b;
    }
  }
  uVar10 = 0;
  if (*(longlong *)(lVar8 + 0x1e8) == 0) {
    lVar9 = (*(code *)PTR_FUN_1e5dd2f6db0)(pcVar16);
    *(longlong *)(lVar8 + 0x1e8) = lVar9;
    if (lVar9 == 0) {
      uVar10 = 0x1b;
    }
  }
  if ((int)uVar10 != 0) {
    return uVar10;
  }
  uVar6 = FUN_1e5dcff4e60(param_1,lVar8,*(undefined8 *)(param_1 + 0x510));
  if (uVar6 != 0) {
    return (ulonglong)uVar6;
  }
  if ((*(char *)(lVar8 + 0x3b8) != '\0') &&
     (uVar10 = FUN_1e5dd034890(lVar8 + 0xe0), (int)uVar10 != 0)) {
    return uVar10;
  }
  if ((*(char *)(lVar8 + 0x3b9) != '\0') &&
     (uVar10 = FUN_1e5dd034890(lVar8 + 0xa8), (int)uVar10 != 0)) {
    return uVar10;
  }
  if (*(char *)(lVar8 + 0x3c0) != '\0') {
    uVar10 = FUN_1e5dd034890(lVar8 + 0x88);
    if ((int)uVar10 != 0) {
      return uVar10;
    }
    if ((*(char *)(lVar8 + 0x3c0) != '\0') &&
       (iVar7 = FUN_1e5dcfe83b0(*(undefined8 *)(lVar8 + 0x98),*(undefined8 *)(lVar8 + 0x68)),
       iVar7 != 0)) {
      *(undefined1 *)(lVar8 + 0x3c0) = 0;
    }
  }
  cVar11 = *(char *)(lVar8 + 0x3c1);
  if ((cVar11 != '\0') && (*(int *)(lVar8 + 2000) == *(int *)(lVar8 + 0x7cc))) {
    *(undefined1 *)(lVar8 + 0x3c1) = 0;
    cVar11 = '\0';
  }
  if (((*(char *)(lVar8 + 0x3c0) != '\0') || (cVar11 != '\0')) && (*(char *)(lVar8 + 0x3b8) != '\0')
     ) {
    *(undefined1 *)(lVar8 + 0x3bb) = 1;
  }
  lVar9 = *(longlong *)(lVar8 + 0x3e0);
  if (*(code **)(lVar9 + 8) != (code *)0x0) {
    uVar6 = (**(code **)(lVar9 + 8))(param_1,lVar8);
    if (uVar6 != 0) {
      return (ulonglong)uVar6;
    }
    lVar9 = *(longlong *)(lVar8 + 0x3e0);
  }
  iVar7 = *(int *)(lVar8 + 0x174);
  if (iVar7 < 0) {
    iVar7 = *(int *)(lVar9 + 0x90);
    *(int *)(lVar8 + 0x174) = iVar7;
  }
  if ((*(char *)(lVar8 + 0x3b8) == '\0') || (*(char *)(lVar8 + 0x3bb) != '\0')) {
    iVar7 = *(int *)(lVar8 + 0x7cc);
    if (*(char *)(lVar8 + 0x3c0) == '\0') {
      uVar15 = *(undefined8 *)(lVar8 + 0x68);
    }
    else {
      uVar15 = *(undefined8 *)(lVar8 + 0x98);
    }
  }
  else {
    uVar15 = *(undefined8 *)(lVar8 + 0xf0);
  }
  lVar9 = FUN_1e5dcfe99d0("%u/%d/%s",*(undefined4 *)(lVar8 + 0x7d4),iVar7,uVar15);
  *(longlong *)(lVar8 + 0x38) = lVar9;
  if (lVar9 == 0) {
    return 0x1b;
  }
  lVar13 = -1;
  do {
    lVar14 = lVar13;
    lVar13 = lVar14 + 1;
  } while (*(char *)(lVar9 + lVar13) != '\0');
  *(longlong *)(lVar8 + 0x40) = lVar14 + 2;
  FUN_1e5dcfe82d0(lVar9,lVar9);
  if ((*(byte *)((longlong)*(undefined8 **)(lVar8 + 0x3e0) + 0x9c) & 0x10) != 0) {
    *(undefined8 *)(param_1 + 0x1438) = **(undefined8 **)(lVar8 + 0x3e0);
    *(uint *)(param_1 + 0x1440) = *(uint *)(*(longlong *)(lVar8 + 0x3e0) + 0x94) & 0x3ffffff;
    uVar6 = (**(code **)(*(longlong *)(lVar8 + 0x3e0) + 0x28))(param_1,local_68);
    uVar10 = (ulonglong)uVar6;
    if (uVar6 == 0) {
      FUN_1e5dcff9a50(param_1,lVar8);
      uVar6 = FUN_1e5dcfffb70(param_1,lVar8);
      if (uVar6 != 0) {
        return (ulonglong)uVar6;
      }
      uVar6 = FUN_1e5dcff61a0(param_1);
      if (uVar6 != 0) {
        (**(code **)(*(longlong *)(lVar8 + 0x3e0) + 0x18))(param_1,(ulonglong)uVar6,0);
        return (ulonglong)uVar6;
      }
      FUN_1e5dd0337a0(param_1);
      uVar10 = 0;
    }
    FUN_1e5dcff31a0(param_1,lVar8);
    return uVar10;
  }
  *(code **)(lVar8 + 0x248) = FUN_1e5dd001e00;
  *(code **)(lVar8 + 600) = FUN_1e5dd001e70;
  *(code **)(lVar8 + 0x250) = FUN_1e5dd001e00;
  *(code **)(lVar8 + 0x260) = FUN_1e5dd001e70;
  *(undefined1 *)(lVar8 + 0x3cf) = *(undefined1 *)(param_1 + 0xa65);
  uVar6 = FUN_1e5dcfec930(param_1);
  if (uVar6 != 0) {
    return (ulonglong)uVar6;
  }
  FUN_1e5dd000af0(param_1);
  if (((*(char *)(param_1 + 0xa5b) == '\0') || (*(int *)(param_1 + 0xcb4) != 0)) &&
     (*(char *)(param_1 + 0xa3a) == '\0')) {
    local_60 = 0;
    local_45 = 0;
    local_41 = 0;
    local_58 = param_1;
    local_50 = lVar8;
    if (((*(byte *)(*(longlong *)(lVar8 + 0x3e0) + 0x94) & 3) == 0) ||
       ((((*(char *)(lVar8 + 0x3c5) != '\0' && (*(char *)(lVar8 + 0x3bd) != '\0')) ||
         (cVar5 = FUN_1e5dcffa700(*(undefined8 *)(param_1 + 0xe8)), cVar5 == '\0')) ||
        (*(byte *)(param_1 + 0x1350) < 3)))) {
      local_48 = 0;
    }
    else {
      local_48 = 1;
    }
    if (((*(byte *)(param_1 + 0xd18) & 8) == 0) ||
       ((*(byte *)(*(longlong *)(lVar8 + 0x3e0) + 0x94) & 3) == 0)) {
      local_47 = 0;
    }
    else {
      local_47 = 1;
    }
    if (((*(char *)(lVar8 + 0x3ba) == '\0') || ((*(byte *)(param_1 + 0xd28) & 8) == 0)) ||
       ((*(byte *)(*(longlong *)(lVar8 + 0x3e0) + 0x94) & 3) == 0)) {
      local_46 = 0;
    }
    else {
      local_46 = 1;
    }
    local_70 = &local_60;
    local_78 = FUN_1e5dcff6ab0;
    cVar11 = FUN_1e5dd0006d0(param_1,*(undefined8 *)(lVar8 + 0x38),*(undefined8 *)(lVar8 + 0x40),
                             FUN_1e5dcff6320);
    lVar9 = local_60;
    cVar5 = (char)local_45;
    if (cVar11 == '\0') goto LAB_1e5dcff42b5;
    if (*(longlong *)(lVar8 + 0x1e0) != 0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(local_60 + 0x1e0));
      *(undefined8 *)(lVar9 + 0x1e0) = 0;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar9 + 0x1e8));
      *(undefined8 *)(lVar9 + 0x1e8) = 0;
      *(undefined8 *)(lVar9 + 0x1e0) = *(undefined8 *)(lVar8 + 0x1e0);
      *(undefined8 *)(lVar9 + 0x1e8) = *(undefined8 *)(lVar8 + 0x1e8);
      *(undefined8 *)(lVar8 + 0x1e0) = 0;
      *(undefined8 *)(lVar8 + 0x1e8) = 0;
    }
    cVar5 = *(char *)(lVar8 + 0x3ba);
    *(char *)(lVar9 + 0x3ba) = cVar5;
    if (cVar5 != '\0') {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar9 + 0x108));
      *(undefined8 *)(lVar9 + 0x108) = 0;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar9 + 0xd0));
      *(undefined8 *)(lVar9 + 0xd0) = 0;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar9 + 0x110));
      *(undefined8 *)(lVar9 + 0x110) = 0;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar9 + 0xd8));
      *(undefined8 *)(lVar9 + 0xd8) = 0;
      *(undefined8 *)(lVar9 + 0x108) = *(undefined8 *)(lVar8 + 0x108);
      *(undefined8 *)(lVar9 + 0xd0) = *(undefined8 *)(lVar8 + 0xd0);
      *(undefined8 *)(lVar9 + 0x110) = *(undefined8 *)(lVar8 + 0x110);
      *(undefined8 *)(lVar9 + 0xd8) = *(undefined8 *)(lVar8 + 0xd8);
      *(undefined8 *)(lVar8 + 0x108) = 0;
      *(undefined8 *)(lVar8 + 0xd0) = 0;
      *(undefined8 *)(lVar8 + 0x110) = 0;
      *(undefined8 *)(lVar8 + 0xd8) = 0;
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar9 + 0x58));
    *(undefined8 *)(lVar9 + 0x58) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar9 + 0x88));
    *(undefined8 *)(lVar9 + 0x88) = 0;
    uVar15 = *(undefined8 *)(lVar8 + 0x60);
    *(undefined8 *)(lVar9 + 0x58) = *(undefined8 *)(lVar8 + 0x58);
    *(undefined8 *)(lVar9 + 0x60) = uVar15;
    uVar15 = *(undefined8 *)(lVar8 + 0x70);
    *(undefined8 *)(lVar9 + 0x68) = *(undefined8 *)(lVar8 + 0x68);
    *(undefined8 *)(lVar9 + 0x70) = uVar15;
    *(undefined8 *)(lVar8 + 0x58) = 0;
    uVar2 = *(undefined4 *)(lVar8 + 0x8c);
    uVar3 = *(undefined4 *)(lVar8 + 0x90);
    uVar4 = *(undefined4 *)(lVar8 + 0x94);
    *(undefined8 *)(lVar8 + 0x60) = 0;
    *(undefined4 *)(lVar9 + 0x88) = *(undefined4 *)(lVar8 + 0x88);
    *(undefined4 *)(lVar9 + 0x8c) = uVar2;
    *(undefined4 *)(lVar9 + 0x90) = uVar3;
    *(undefined4 *)(lVar9 + 0x94) = uVar4;
    uVar2 = *(undefined4 *)(lVar8 + 0x9c);
    uVar3 = *(undefined4 *)(lVar8 + 0xa0);
    uVar4 = *(undefined4 *)(lVar8 + 0xa4);
    *(undefined4 *)(lVar9 + 0x98) = *(undefined4 *)(lVar8 + 0x98);
    *(undefined4 *)(lVar9 + 0x9c) = uVar2;
    *(undefined4 *)(lVar9 + 0xa0) = uVar3;
    *(undefined4 *)(lVar9 + 0xa4) = uVar4;
    *(undefined8 *)(lVar8 + 0x88) = 0;
    *(undefined4 *)(lVar9 + 2000) = *(undefined4 *)(lVar8 + 2000);
    *(undefined4 *)(lVar9 + 0x7cc) = *(undefined4 *)(lVar8 + 0x7cc);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar9 + 0x78));
    *(undefined8 *)(lVar9 + 0x78) = 0;
    *(undefined8 *)(lVar9 + 0x78) = *(undefined8 *)(lVar8 + 0x78);
    *(undefined8 *)(lVar8 + 0x78) = 0;
    *(undefined1 *)(lVar9 + 0x3be) = 1;
    FUN_1e5dcff29d0(param_1,lVar8);
    *param_2 = lVar9;
    if (*(longlong *)(lVar9 + 0xb8) == 0) {
      if (*(longlong *)(lVar9 + 0xf0) == 0) {
        uVar15 = *(undefined8 *)(lVar9 + 0x70);
      }
      else {
        uVar15 = *(undefined8 *)(lVar9 + 0xf8);
      }
    }
    else {
      uVar15 = *(undefined8 *)(lVar9 + 0xc0);
    }
    pcVar12 = "host";
    if (*(char *)(lVar9 + 0x3bc) != '\0') {
      pcVar12 = "proxy";
    }
    FUN_1e5dcfe9190(param_1,"Re-using existing connection with %s %s",pcVar12,uVar15);
    lVar8 = lVar9;
LAB_1e5dcff43bc:
    FUN_1e5dcff31a0(param_1,lVar8);
    uVar6 = FUN_1e5dcff61a0(param_1);
    uVar10 = (ulonglong)uVar6;
    if (uVar6 == 0) {
      if (*(char *)(lVar8 + 0x3be) == '\0') {
        uVar6 = FUN_1e5dcff5f50(param_1,lVar8,param_3);
        if (uVar6 != 0) {
          return (ulonglong)uVar6;
        }
      }
      else {
        *param_3 = 0;
      }
      *(undefined8 *)(param_1 + 0x1438) = **(undefined8 **)(lVar8 + 0x3e0);
      *(uint *)(param_1 + 0x1440) = *(uint *)(*(longlong *)(lVar8 + 0x3e0) + 0x94) & 0x3ffffff;
      *(undefined1 *)(param_1 + 0x145d) = *(undefined1 *)(lVar8 + 0x3bc);
      uVar6 = FUN_1e5dd0029d0(param_1);
      uVar10 = (ulonglong)uVar6;
    }
  }
  else {
LAB_1e5dcff42b5:
    if (((*(uint *)(*(longlong *)(lVar8 + 0x3e0) + 0x9c) & 0x100) != 0) &&
       (*(char *)(param_1 + 0xa66) != '\0')) {
      *(undefined1 *)(lVar8 + 0x3d0) = 1;
    }
    if (cVar5 == '\0') {
      iVar7 = FUN_1e5dcfffd90(param_1,lVar8);
      if (iVar7 != 1) {
        if (iVar7 == 2) {
          lVar9 = *(longlong *)(param_1 + 0xa00);
          pcVar12 = "Allowing DoH to override max connection limit";
          if (lVar9 < 0) {
            pcVar12 = "No connections available in cache";
          }
          FUN_1e5dcfe9190(param_1,pcVar12);
          if (lVar9 < 0) goto LAB_1e5dcff444d;
        }
        uVar6 = FUN_1e5dcfec820(param_1,lVar8);
        if (uVar6 != 0) {
          return (ulonglong)uVar6;
        }
        FUN_1e5dcff9a50(param_1,lVar8);
        uVar6 = FUN_1e5dcfffb70(param_1,lVar8);
        if (uVar6 != 0) {
          return (ulonglong)uVar6;
        }
        if (((*(byte *)(param_1 + 0xd1c) & 8) != 0) && (*(char *)(param_1 + 0xd24) != '\0')) {
          FUN_1e5dcfe9190(param_1,"NTLM picked AND auth done set, clear picked");
          *(undefined4 *)(param_1 + 0xd1c) = 0;
          *(undefined1 *)(param_1 + 0xd24) = 0;
        }
        if (((*(byte *)(param_1 + 0xd2c) & 8) != 0) && (*(char *)(param_1 + 0xd34) != '\0')) {
          FUN_1e5dcfe9190(param_1,"NTLM-proxy picked AND auth done set, clear picked");
          *(undefined4 *)(param_1 + 0xd2c) = 0;
          *(undefined1 *)(param_1 + 0xd34) = 0;
        }
        goto LAB_1e5dcff43bc;
      }
      FUN_1e5dcfe9190(param_1,"No more connections allowed to host");
    }
LAB_1e5dcff444d:
    FUN_1e5dcfe9190(param_1,"No connections available.");
    FUN_1e5dcff29d0(param_1,lVar8);
    *param_2 = 0;
    uVar10 = 0x59;
  }
  return uVar10;
}

