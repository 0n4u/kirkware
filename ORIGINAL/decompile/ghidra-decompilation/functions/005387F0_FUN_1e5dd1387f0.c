/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1387f0
 * RVA: 0x5387F0
 * Ghidra symbol: FUN_1e5dd1387f0
 * Signature: undefined FUN_1e5dd1387f0(void)
 */

ulonglong FUN_1e5dd1387f0(longlong *param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ushort uVar6;
  ulonglong uVar7;
  
  cVar1 = *(char *)(*param_1 + 0xc);
  if (cVar1 == '\0') {
LAB_1e5dd13883e:
    uVar7 = 0x4000;
  }
  else if (cVar1 == '\x01') {
    uVar7 = 0x200;
  }
  else if (cVar1 == '\x02') {
    uVar7 = 0x400;
  }
  else if (cVar1 == '\x03') {
    uVar7 = 0x800;
  }
  else {
    if (cVar1 != '\x04') goto LAB_1e5dd13883e;
    uVar7 = 0x1000;
  }
  if ((char *)param_1[0xb] != (char *)0x0) {
    cVar1 = *(char *)param_1[0xb];
    if (cVar1 == '\0') {
LAB_1e5dd138888:
      uVar4 = 0x4000;
    }
    else if (cVar1 == '\x01') {
      uVar4 = 0x200;
    }
    else if (cVar1 == '\x02') {
      uVar4 = 0x400;
    }
    else if (cVar1 == '\x03') {
      uVar4 = 0x800;
    }
    else {
      if (cVar1 != '\x04') goto LAB_1e5dd138888;
      uVar4 = 0x1000;
    }
    if (uVar4 < uVar7) {
      if (cVar1 == '\0') {
LAB_1e5dd1388c4:
        uVar7 = 0x4000;
      }
      else if (cVar1 == '\x01') {
        uVar7 = 0x200;
      }
      else if (cVar1 == '\x02') {
        uVar7 = 0x400;
      }
      else if (cVar1 == '\x03') {
        uVar7 = 0x800;
      }
      else {
        if (cVar1 != '\x04') goto LAB_1e5dd1388c4;
        uVar7 = 0x1000;
      }
    }
  }
  if ((char *)param_1[0xd] != (char *)0x0) {
    cVar1 = *(char *)param_1[0xd];
    if (cVar1 == '\0') {
LAB_1e5dd13890e:
      uVar4 = 0x4000;
    }
    else if (cVar1 == '\x01') {
      uVar4 = 0x200;
    }
    else if (cVar1 == '\x02') {
      uVar4 = 0x400;
    }
    else if (cVar1 == '\x03') {
      uVar4 = 0x800;
    }
    else {
      if (cVar1 != '\x04') goto LAB_1e5dd13890e;
      uVar4 = 0x1000;
    }
    if (uVar4 < uVar7) {
      if (cVar1 == '\0') {
LAB_1e5dd13894a:
        uVar7 = 0x4000;
      }
      else if (cVar1 == '\x01') {
        uVar7 = 0x200;
      }
      else if (cVar1 == '\x02') {
        uVar7 = 0x400;
      }
      else if (cVar1 == '\x03') {
        uVar7 = 0x800;
      }
      else {
        if (cVar1 != '\x04') goto LAB_1e5dd13894a;
        uVar7 = 0x1000;
      }
    }
  }
  uVar4 = 0x4000;
  if (uVar7 < 0x4000) {
    uVar4 = uVar7;
  }
  if ((param_1[0x10] != 0) && (*(int *)(param_1[0x10] + 0x7c) == 0x304)) {
    uVar4 = uVar4 - 1;
  }
  cVar1 = *(char *)(*param_1 + 8);
  if ((cVar1 != '\0') || (1 < (int)param_1[1] - 1U)) {
    if ((param_1[0xe] == 0) || (*(short *)(param_1[0xe] + 0x7ba) == 0)) {
      uVar6 = *(ushort *)(param_1 + 0x35);
      if (uVar6 == 0) goto LAB_1e5dd138a6a;
    }
    else {
      uVar6 = *(ushort *)(param_1 + 0x35);
    }
    if ((cVar1 == '\0') && ((int)param_1[1] - 1U < 2)) {
      uVar7 = 0;
    }
    else if ((param_1[0xe] == 0) || (uVar2 = *(ushort *)(param_1[0xe] + 0x7ba), uVar2 == 0)) {
      uVar7 = (ulonglong)uVar6;
    }
    else {
      uVar6 = *(ushort *)(param_1 + 0x35);
      if (uVar6 == 0) {
        uVar7 = (ulonglong)uVar2;
      }
      else {
        if (uVar6 < uVar2) {
          uVar2 = uVar6;
        }
        uVar7 = (ulonglong)uVar2;
      }
    }
    uVar5 = FUN_1e5dd1411f0(param_1);
    iVar3 = (int)uVar5;
    if (iVar3 < 0) {
      return uVar5;
    }
    if (uVar7 <= (ulonglong)(longlong)iVar3) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0xcdd,"MTU too low for record expansion");
      return 0xffff8f80;
    }
    uVar7 = uVar7 - (longlong)iVar3;
    if (uVar7 < uVar4) {
      uVar4 = uVar7;
    }
  }
LAB_1e5dd138a6a:
  return uVar4 & 0xffffffff;
}

