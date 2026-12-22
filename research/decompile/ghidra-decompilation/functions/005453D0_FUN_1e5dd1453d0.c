/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1453d0
 * RVA: 0x5453D0
 * Ghidra symbol: FUN_1e5dd1453d0
 * Signature: undefined FUN_1e5dd1453d0(void)
 */

undefined8 FUN_1e5dd1453d0(longlong *param_1,char *param_2,ulonglong param_3,ushort *param_4)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  ushort uVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 uVar8;
  char *pcVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  lVar7 = 0xb;
  if (*(char *)(*param_1 + 9) != '\x01') {
    lVar7 = 3;
  }
  uVar6 = (uint)param_3;
  if (param_3 < lVar7 + 2U) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0xeaf,"datagram of length %u too small to hold DTLS record header of length %u"
                    ,param_3 & 0xffffffff,4);
    return 0xffff8e00;
  }
  cVar1 = *param_2;
  *(char *)(param_4 + 4) = cVar1;
  *(undefined1 *)(param_4 + 0x18) = 0;
  if (((*(char *)(*param_1 + 9) == '\x01') && (lVar2 = *(longlong *)(*param_1 + 0xc0), lVar2 != 0))
     && (cVar1 == '\x19')) {
    lVar7 = lVar7 + lVar2;
    if (param_3 < lVar7 + 2U) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0xed7,
                      "datagram of length %u too small to hold DTLS record header including CID, length %u"
                      ,param_3 & 0xffffffff,(int)lVar7 + 2);
      return 0xffff8e00;
    }
    *(char *)(param_4 + 0x18) = (char)lVar2;
    FUN_1e5dd16b4d0((longlong)param_4 + 0x31,param_2 + 0xb);
  }
  else if (3 < (byte)(cVar1 - 0x14U)) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0xee4,"unknown record type %u",cVar1);
    return 0xffff8e00;
  }
  *(char *)((longlong)param_4 + 9) = param_2[1];
  *(char *)(param_4 + 5) = param_2[2];
  uVar4 = *(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8;
  cVar1 = *(char *)(*param_1 + 9);
  if (cVar1 == '\x01') {
    uVar4 = ~(uVar4 - ((uVar4 == 0xfeff) + 0x201));
  }
  iVar3 = *(int *)*param_1;
  if (iVar3 < (int)(uint)uVar4) {
    uVar8 = 0xef5;
    pcVar9 = "TLS version mismatch: got %u, expected max %u";
    uVar6 = (uint)uVar4;
  }
  else {
    pcVar9 = param_2 + 3;
    if (cVar1 != '\x01') {
      pcVar9 = (char *)param_1[0x18];
    }
    *(undefined8 *)param_4 = *(undefined8 *)pcVar9;
    *(longlong *)(param_4 + 0x10) = lVar7 + 2;
    *(ulonglong *)(param_4 + 0x14) =
         (ulonglong)(ushort)(*(ushort *)(param_2 + lVar7) >> 8 | *(ushort *)(param_2 + lVar7) << 8);
    FUN_1e5dd159150(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0xf0f,"input record header",param_2,lVar7 + 2);
    uVar8 = *(undefined8 *)(param_4 + 0x14);
    uVar11 = (ulonglong)(uint)uVar4;
    uVar10 = (ulonglong)(byte)param_4[4];
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0xf13,"input record: msgtype = %u, version = [0x%x], msglen = %zu",uVar10,
                    uVar11,uVar8);
    lVar7 = *(longlong *)(param_4 + 0x14);
    *(char **)(param_4 + 8) = param_2;
    uVar5 = *(longlong *)(param_4 + 0x10) + lVar7;
    *(ulonglong *)(param_4 + 0xc) = uVar5;
    if (lVar7 == 0) {
      return 0xffff8e00;
    }
    if (*(char *)(*param_1 + 9) != '\x01') {
      return 0;
    }
    uVar4 = *param_4 >> 8 | *param_4 << 8;
    if (uVar5 <= param_3) {
      if ((uint)uVar4 == (uint)*(ushort *)(param_1 + 0x22)) {
        lVar7 = param_1[0x18];
        param_1[0x18] = (longlong)param_4;
        uVar5 = (ulonglong)
                CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)param_4[1],
                                                             *(undefined1 *)((longlong)param_4 + 3))
                                                    ,(char)param_4[2]),
                                           *(undefined1 *)((longlong)param_4 + 5)),(char)param_4[3])
                         ,*(undefined1 *)((longlong)param_4 + 7));
        if (((*(char *)(*param_1 + 0xf) == '\0') || ((ulonglong)param_1[0x24] < uVar5)) ||
           ((uVar5 = param_1[0x24] - uVar5, uVar5 < 0x40 &&
            (((ulonglong)param_1[0x25] >> (uVar5 & 0x3f) & 1) == 0)))) {
          param_1[0x18] = lVar7;
          return 0;
        }
        param_1[0x18] = lVar7;
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0xf4d,"replayed record",uVar10,uVar11,uVar8);
      }
      else {
        uVar10 = (ulonglong)(uint)uVar4;
        uVar5 = (ulonglong)(uint)*(ushort *)(param_1 + 0x22);
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0xf3d,"record from another epoch: expected %u, received %lu",uVar5,uVar10,
                        uVar8);
        if ((uint)uVar4 == *(ushort *)(param_1 + 0x22) + 1) {
          FUN_1e5dd1599b0(param_1,2,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0xf42,"Consider record for buffering",uVar5,uVar10,uVar8);
          return 0xffff9b80;
        }
      }
      return 0xffff9900;
    }
    iVar3 = (int)*(longlong *)(param_4 + 0x10) + (int)lVar7;
    uVar8 = 0xf33;
    pcVar9 = "Datagram of length %u too small to contain record of advertised length %u.";
  }
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,uVar8,pcVar9,uVar6,iVar3);
  return 0xffff8e00;
}

