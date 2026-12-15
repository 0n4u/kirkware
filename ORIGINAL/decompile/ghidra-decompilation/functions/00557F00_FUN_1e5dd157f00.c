/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd157f00
 * RVA: 0x557F00
 * Ghidra symbol: FUN_1e5dd157f00
 * Signature: undefined FUN_1e5dd157f00(void)
 */

ulonglong FUN_1e5dd157f00(longlong *param_1)

{
  int *piVar1;
  uint *puVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulonglong uVar9;
  int iVar10;
  longlong lVar11;
  bool bVar12;
  undefined8 in_stack_ffffffffffffffe0;
  undefined4 uVar13;
  
  uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffffe0 >> 0x20);
  lVar11 = param_1[0xd];
  if (lVar11 == 0) {
    return 0xffff9400;
  }
  if (((*(char *)param_1[0xe] != '\0') && (*(int *)(lVar11 + 4) == 0x304)) &&
     (*(longlong *)(lVar11 + 0x80) != 0)) {
    lVar6 = FUN_1e5dd101640();
    lVar6 = lVar6 - *(longlong *)(lVar11 + 0xe0);
    if ((lVar6 < 0) || ((longlong)((ulonglong)*(uint *)(lVar11 + 0x90) * 1000) < lVar6)) {
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                      ,0x2f8,"Ticket expired, disable session resumption");
      *(undefined1 *)param_1[0xe] = 0;
    }
  }
  piVar1 = (int *)((longlong)param_1 + 0x14);
  if (*(int *)((longlong)param_1 + 0xc) == 0) {
    if (*(char *)param_1[0xe] == '\0') {
      iVar10 = *(int *)(*param_1 + 4);
    }
    else {
      iVar10 = *(int *)(lVar11 + 4);
      *piVar1 = iVar10;
    }
  }
  else {
    iVar10 = *piVar1;
  }
  *(int *)((char *)param_1[0xe] + 8) = iVar10;
  if (((*(char *)(*param_1 + 9) != '\x01') || (*(longlong *)(param_1[0xe] + 0x750) == 0)) &&
     (*(char *)(param_1[0xe] + 0x39) == '\0')) {
    puVar2 = (uint *)(param_1[0xe] + 0x848);
    lVar6 = 0;
    if (*piVar1 == 0x303) {
      uVar7 = FUN_1e5dd0d5d34(0);
      uVar5 = (uint)uVar7;
      *puVar2 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
      lVar6 = 4;
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                      ,0x2d5,"client hello, current time: %lld",uVar7);
      uVar13 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
    uVar5 = (**(code **)(*param_1 + 0x38))
                      (*(undefined8 *)(*param_1 + 0x40),lVar6 + (longlong)puVar2,0x20 - lVar6);
    if (uVar5 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                      ,0x321,"Random bytes generation failed",CONCAT44(uVar13,uVar5));
      return (ulonglong)uVar5;
    }
  }
  lVar6 = *(longlong *)(lVar11 + 0x18);
  if (*(int *)((longlong)param_1 + 0x14) == 0x303) {
    if (((((lVar6 - 0x10U < 0x11) && (*(int *)((longlong)param_1 + 0xc) == 0)) &&
         (*(char *)param_1[0xe] != '\0')) || (lVar6 = 0, *(int *)((longlong)param_1 + 0xc) == 0)) &&
       ((*(longlong *)(lVar11 + 0x80) != 0 && (*(longlong *)(lVar11 + 0x88) != 0)))) {
LAB_1e5dd1580ec:
      lVar6 = 0x20;
    }
    if ((lVar6 != *(longlong *)(lVar11 + 0x18)) &&
       (*(longlong *)(lVar11 + 0x18) = lVar6, lVar6 != 0)) {
      uVar5 = (**(code **)(*param_1 + 0x38))(*(undefined8 *)(*param_1 + 0x40),lVar11 + 0x20);
      if (uVar5 != 0) {
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                        ,0x36b,"creating session id failed",CONCAT44(uVar13,uVar5));
        return (ulonglong)uVar5;
      }
    }
  }
  else if (*(int *)((longlong)param_1 + 0x14) == 0x304) goto LAB_1e5dd1580ec;
  if ((*(int *)((longlong)param_1 + 0x14) != 0x304) || (*(char *)param_1[0xe] == '\0')) {
    uVar9 = FUN_1e5dd13b050(lVar11,param_1[0x36]);
    return uVar9;
  }
  pcVar8 = (char *)param_1[0x36];
  if (pcVar8 == (char *)0x0) {
    bVar12 = *(longlong *)(lVar11 + 0xd8) == 0;
  }
  else {
    if (*(longlong *)(lVar11 + 0xd8) == 0) goto LAB_1e5dd15819b;
    lVar11 = *(longlong *)(lVar11 + 0xd8) - (longlong)pcVar8;
    do {
      cVar3 = *pcVar8;
      cVar4 = pcVar8[lVar11];
      if (cVar3 != cVar4) break;
      pcVar8 = pcVar8 + 1;
    } while (cVar4 != '\0');
    bVar12 = cVar3 == cVar4;
  }
  if (bVar12) {
    return 0;
  }
LAB_1e5dd15819b:
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                  ,0x380,"Hostname mismatch the session ticket, disable session resumption.");
  return 0xffff8f00;
}

