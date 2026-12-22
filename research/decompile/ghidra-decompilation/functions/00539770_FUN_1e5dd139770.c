/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd139770
 * RVA: 0x539770
 * Ghidra symbol: FUN_1e5dd139770
 * Signature: undefined FUN_1e5dd139770(void)
 */

int FUN_1e5dd139770(longlong *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  longlong lVar4;
  char cVar5;
  undefined8 uVar6;
  undefined8 in_stack_fffffffffffffff0;
  undefined4 uVar7;
  
  uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffff0 >> 0x20);
  cVar5 = *(char *)(param_1[0xe] + 2);
  if (cVar5 == '\x03') {
    cVar5 = *(char *)(*param_1 + 10);
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x1f1a,"=> parse certificate");
  cVar1 = *(char *)(*(longlong *)(param_1[0xe] + 0x10) + 0x12);
  switch(cVar1) {
  case '\x01':
  case '\x02':
  case '\x03':
  case '\x04':
  case '\a':
  case '\t':
  case '\n':
    if (*(char *)(*param_1 + 8) == '\x01') {
      if (cVar1 != '\a') {
        if (cVar5 != '\0') goto LAB_1e5dd139857;
        *(undefined4 *)(param_1[0xd] + 0x78) = 0x80;
      }
      goto switchD_1e5dd1397f3_caseD_5;
    }
LAB_1e5dd139857:
    iVar2 = FUN_1e5dd141fb0(param_1,1);
    if (iVar2 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0x1f2e,"mbedtls_ssl_read_record",CONCAT44(uVar7,iVar2));
      return iVar2;
    }
    if (*(char *)(*param_1 + 8) != '\0') {
      cVar1 = *(char *)(*param_1 + 9);
      lVar4 = 0xf;
      if (cVar1 != '\x01') {
        lVar4 = 7;
      }
      if (((param_1[0x26] == lVar4) && ((int)param_1[0x1f] == 0x16)) &&
         (pcVar3 = (char *)param_1[0x1d], *pcVar3 == '\v')) {
        lVar4 = 0xc;
        if (cVar1 != '\x01') {
          lVar4 = 4;
        }
        if ((*(short *)(pcVar3 + lVar4) == 0) && (pcVar3[lVar4 + 2] == '\0')) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                          ,0x1eaa,"peer has no certificate");
          *(undefined4 *)(param_1[0xd] + 0x78) = 0x40;
          if (cVar5 != '\x01') {
            return -0x7480;
          }
          goto LAB_1e5dd139838;
        }
      }
    }
    lVar4 = param_1[0xd];
    if (*(longlong *)(lVar4 + 0x70) != 0) {
      FUN_1e5dd15f540();
      thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar4 + 0x70));
      *(undefined8 *)(lVar4 + 0x70) = 0;
    }
    lVar4 = _calloc_base(1,0x2e8);
    if (lVar4 == 0) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0x1f45,"alloc(%zu bytes) failed",0x2e8);
      FUN_1e5dd142640(param_1,2,0x50);
      return -0x7f00;
    }
    FUN_1e5dd15fdd0(lVar4);
    iVar2 = FUN_1e5dd13d230(param_1,lVar4);
    if ((iVar2 != 0) ||
       (iVar2 = FUN_1e5dd13b8b0(param_1,cVar5,lVar4,*(undefined8 *)(param_1[0xe] + 0x10),0),
       iVar2 != 0)) {
      FUN_1e5dd15f540(lVar4);
      thunk_FUN_1e5dd0e06e0(lVar4);
      return iVar2;
    }
    uVar6 = 0x1f8c;
    *(longlong *)(param_1[0xd] + 0x70) = lVar4;
    pcVar3 = "<= parse certificate";
    break;
  default:
switchD_1e5dd1397f3_caseD_5:
    pcVar3 = "<= skip parse certificate";
    uVar6 = 0x1f1e;
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,uVar6,pcVar3);
LAB_1e5dd139838:
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  return 0;
}

