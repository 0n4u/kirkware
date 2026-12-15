/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd156ad0
 * RVA: 0x556AD0
 * Ghidra symbol: FUN_1e5dd156ad0
 * Signature: undefined FUN_1e5dd156ad0(void)
 */

int FUN_1e5dd156ad0(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  longlong local_res10;
  longlong local_res18 [2];
  
  local_res10 = 0;
  local_res18[0] = 0;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0x7a3,"=> parse client hello");
  iVar2 = FUN_1e5dd15a040(param_1,1,&local_res10,local_res18);
  if (iVar2 != 0) goto LAB_1e5dd156c61;
  iVar3 = FUN_1e5dd154440(param_1,local_res10,local_res18[0] + local_res10);
  iVar2 = iVar3;
  if (iVar3 < 0) goto LAB_1e5dd156c61;
  piVar1 = (int *)*param_1;
  if (iVar3 == 2) {
    if ((piVar1[1] < 0x304) && (0x302 < *piVar1)) {
      *(undefined4 *)((longlong)param_1 + 0x13c) = 1;
      *(undefined4 *)((longlong)param_1 + 0x14) = 0x303;
      return 0;
    }
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x7bc,"TLS 1.2 not supported.");
    FUN_1e5dd141770(param_1,0x46,0xffff9180);
    return -0x6e80;
  }
  if (*(code **)(piVar1 + 0x5e) == (code *)0x0) {
LAB_1e5dd156c03:
    *(undefined8 *)(param_1[0xe] + 0xda8) = 0;
    *(undefined8 *)(param_1[0xe] + 0xdb0) = 0;
    iVar2 = FUN_1e5dd15dea0(param_1);
    if (iVar2 == 0) {
      iVar2 = 0;
      uVar4 = 0x12;
      if (iVar3 == 0) {
        uVar4 = 2;
      }
      *(undefined4 *)(param_1 + 1) = uVar4;
      goto LAB_1e5dd156c61;
    }
    uVar6 = 0x778;
    pcVar5 = "mbedtls_ssl_tls1_3_key_schedule_stage_early";
  }
  else {
    iVar2 = (**(code **)(piVar1 + 0x5e))(param_1);
    if (iVar2 == 0) goto LAB_1e5dd156c03;
    uVar6 = 0x76d;
    pcVar5 = "f_cert_cb";
  }
  FUN_1e5dd159ac0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,uVar6,pcVar5,iVar2);
LAB_1e5dd156c61:
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0x7d3,"<= parse client hello");
  return iVar2;
}

