/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15ad20
 * RVA: 0x55AD20
 * Ghidra symbol: FUN_1e5dd15ad20
 * Signature: undefined FUN_1e5dd15ad20(void)
 */

int FUN_1e5dd15ad20(longlong *param_1)

{
  char *pcVar1;
  longlong lVar2;
  int iVar3;
  char cVar4;
  undefined8 uVar5;
  
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x2c3,"=> parse certificate");
  iVar3 = FUN_1e5dd141fb0(param_1,0);
  if (iVar3 != 0) {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                    ,0x41,"mbedtls_ssl_read_record",iVar3);
    goto LAB_1e5dd15aeca;
  }
  if (((int)param_1[0x1f] != 0x16) || (*(char *)param_1[0x1d] != '\v')) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                    ,0x47,"Receive unexpected handshake message.");
    uVar5 = 10;
    iVar3 = -0x7700;
    goto LAB_1e5dd15aebf;
  }
  lVar2 = param_1[0x26];
  pcVar1 = (char *)param_1[0x1d] + 4;
  iVar3 = FUN_1e5dd15a6b0(param_1,pcVar1,pcVar1 + lVar2 + -4);
  if (iVar3 != 0) goto LAB_1e5dd15aeca;
  cVar4 = *(char *)(param_1[0xe] + 2);
  if (cVar4 == '\x03') {
    cVar4 = *(char *)(*param_1 + 10);
  }
  if (*(longlong *)(param_1[0xd] + 0x70) == 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                    ,0x290,"peer has no certificate");
    if (*(char *)(*param_1 + 8) == '\x01') {
      *(undefined4 *)(param_1[0xd] + 0x78) = 0x40;
      if (cVar4 == '\x01') goto LAB_1e5dd15ae7c;
      iVar3 = -0x7480;
      uVar5 = 0x29;
    }
    else {
      if (*(char *)(*param_1 + 8) != '\0') goto LAB_1e5dd15ae58;
      iVar3 = -0x7780;
      uVar5 = 0x29;
    }
LAB_1e5dd15aebf:
    FUN_1e5dd141770(param_1,uVar5,iVar3);
  }
  else {
LAB_1e5dd15ae58:
    iVar3 = FUN_1e5dd13b8b0(param_1,cVar4,*(undefined8 *)(param_1[0xd] + 0x70),0,0);
    if (iVar3 != 0) goto LAB_1e5dd15aeca;
LAB_1e5dd15ae7c:
    iVar3 = FUN_1e5dd136da0(param_1,0xb,pcVar1,lVar2 + -4);
  }
LAB_1e5dd15aeca:
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x2db,"<= parse certificate");
  return iVar3;
}

