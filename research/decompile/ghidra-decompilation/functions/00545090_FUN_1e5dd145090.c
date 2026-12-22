/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd145090
 * RVA: 0x545090
 * Ghidra symbol: FUN_1e5dd145090
 * Signature: undefined FUN_1e5dd145090(void)
 */

undefined4 FUN_1e5dd145090(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  char *pcVar3;
  char *pcVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  undefined8 in_stack_ffffffffffffffd0;
  undefined8 uVar7;
  undefined4 uVar8;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffffd0 >> 0x20);
  lVar1 = *(longlong *)(param_1 + 0x70);
  uVar6 = 0;
  if (lVar1 == 0) {
    return 0xffffffff;
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x10c0,"=> ssl_load_buffered_message");
  if ((*(int *)(param_1 + 8) - 10U & 0xfffffffd) == 0) {
    if (*(char *)(lVar1 + 0x6d0) == '\0') {
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x10c7,"CCS not seen in the current flight");
      uVar6 = 0xffffffff;
    }
    else {
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x10cc,"Injecting buffered CCS message");
      *(undefined4 *)(param_1 + 0xf8) = 0x14;
      *(undefined8 *)(param_1 + 0x100) = 1;
      **(undefined1 **)(param_1 + 0xe8) = 1;
      *(undefined8 *)(param_1 + 0x108) = 0;
      *(undefined8 *)(param_1 + 0x118) = 0;
      *(undefined1 *)(lVar1 + 0x6d0) = 0;
    }
  }
  else {
    pcVar4 = "partially";
    if ((*(uint *)(lVar1 + 0x6f0) & 1) != 0) {
      pcVar3 = "partially";
      if ((*(uint *)(lVar1 + 0x6f0) & 4) != 0) {
        pcVar3 = "fully";
      }
      uVar7 = CONCAT44(uVar8,*(int *)(lVar1 + 0x760) + 1);
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x10e2,"Future message with sequence number %u %s buffered.",uVar7,pcVar3);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
    if ((*(uint *)(lVar1 + 0x708) & 1) != 0) {
      pcVar3 = "partially";
      if ((*(uint *)(lVar1 + 0x708) & 4) != 0) {
        pcVar3 = "fully";
      }
      uVar7 = CONCAT44(uVar8,*(int *)(lVar1 + 0x760) + 2);
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x10e2,"Future message with sequence number %u %s buffered.",uVar7,pcVar3);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
    if ((*(uint *)(lVar1 + 0x720) & 1) != 0) {
      if ((*(uint *)(lVar1 + 0x720) & 4) != 0) {
        pcVar4 = "fully";
      }
      uVar7 = CONCAT44(uVar8,*(int *)(lVar1 + 0x760) + 3);
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x10e2,"Future message with sequence number %u %s buffered.",uVar7,pcVar4);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
    if (((byte)*(undefined4 *)(lVar1 + 0x6d8) & 5) == 5) {
      lVar2 = *(longlong *)(lVar1 + 0x6e0);
      uVar5 = (ulonglong)
              CONCAT21(CONCAT11(*(undefined1 *)(lVar2 + 1),*(undefined1 *)(lVar2 + 2)),
                       *(undefined1 *)(lVar2 + 3)) + 0xc;
      if (0x4000 < uVar5) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x10f2,"should never happen");
        return 0xffff9400;
      }
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x10f6,"Next handshake message has been buffered - load");
      FUN_1e5dd159150(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x10f8,"Buffered handshake message (incl. header)",
                      *(undefined8 *)(lVar1 + 0x6e0),uVar5);
      *(undefined4 *)(param_1 + 0xf8) = 0x16;
      *(ulonglong *)(param_1 + 0x130) = uVar5;
      *(ulonglong *)(param_1 + 0x100) = uVar5;
      FUN_1e5dd16b4d0(*(undefined8 *)(param_1 + 0xe8),*(undefined8 *)(lVar1 + 0x6e0),uVar5);
    }
    else {
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x1103,"Next handshake message %u not or only partially bufffered",
                      CONCAT44(uVar8,*(undefined4 *)(lVar1 + 0x760)));
      uVar6 = 0xffffffff;
    }
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x110a,"<= ssl_load_buffered_message");
  return uVar6;
}

