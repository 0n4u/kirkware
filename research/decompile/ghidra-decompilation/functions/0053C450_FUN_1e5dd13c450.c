/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13c450
 * RVA: 0x53C450
 * Ghidra symbol: FUN_1e5dd13c450
 * Signature: undefined FUN_1e5dd13c450(void)
 */

undefined8
FUN_1e5dd13c450(longlong *param_1,undefined2 *param_2,undefined8 param_3,longlong *param_4)

{
  ushort *puVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  undefined8 uVar5;
  ushort *puVar6;
  ushort *puVar7;
  longlong lVar8;
  
  *param_4 = 0;
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x249a,"adding signature_algorithms extension");
  iVar4 = FUN_1e5dd136fc0(param_2,param_3,6);
  if (iVar4 == 0) {
    lVar8 = param_1[0xe];
    puVar1 = param_2 + 3;
    if ((((lVar8 == 0) || (*(char *)(lVar8 + 0xf) != '\x01')) ||
        (puVar6 = *(ushort **)(lVar8 + 0x70), puVar6 == (ushort *)0x0)) &&
       (puVar6 = *(ushort **)(*param_1 + 0xf0), puVar6 == (ushort *)0x0)) {
      uVar5 = 0xffffa180;
    }
    else {
      uVar3 = *puVar6;
      puVar7 = puVar1;
      if (uVar3 != 0) {
LAB_1e5dd13c506:
        uVar5 = FUN_1e5dd158e90(uVar3);
        FUN_1e5dd1599b0(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x24b0,"got signature scheme [%x] %s",*puVar6,uVar5);
        uVar3 = *puVar6;
        if (*(int *)((longlong)param_1 + 0x14) == 0x303) {
          switch(uVar3 >> 8) {
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
            goto switchD_1e5dd13c56c_caseD_1;
          default:
            goto switchD_1e5dd13c56c_default;
          }
        }
        if (*(int *)((longlong)param_1 + 0x14) == 0x304) {
          if ((uVar3 != 0x401) && ((uVar3 - 0x501 & 0xfffffeff) != 0)) {
            if (uVar3 < 0x805) {
              if ((uVar3 != 0x804) && (((uVar3 != 0x403 && (uVar3 != 0x503)) && (uVar3 != 0x603))))
              {
switchD_1e5dd13c56c_default:
                bVar2 = false;
                goto LAB_1e5dd13c5d1;
              }
            }
            else if ((uVar3 != 0x805) && (uVar3 != 0x806)) goto switchD_1e5dd13c56c_default;
          }
LAB_1e5dd13c5cc:
          bVar2 = true;
          goto LAB_1e5dd13c5d1;
        }
        goto LAB_1e5dd13c634;
      }
LAB_1e5dd13c645:
      if ((longlong)puVar7 - (longlong)puVar1 == 0) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x24bf,"No signature algorithms defined.");
        uVar5 = 0xffff9400;
      }
      else {
        *param_2 = 0xd00;
        uVar3 = (ushort)((longlong)puVar7 - (longlong)puVar1);
        param_2[1] = (ushort)(uVar3 + 2) >> 8 | (uVar3 + 2) * 0x100;
        param_2[2] = uVar3 >> 8 | uVar3 << 8;
        *param_4 = (longlong)puVar7 - (longlong)param_2;
        *(uint *)(param_1[0xe] + 0xcc8) = *(uint *)(param_1[0xe] + 0xcc8) | 0x20;
        uVar5 = 0;
      }
    }
  }
  else {
LAB_1e5dd13c6c3:
    uVar5 = 0xffff9600;
  }
  return uVar5;
switchD_1e5dd13c56c_caseD_1:
  if (((uVar3 & 0xff) == 1) || ((uVar3 & 0xff) == 3)) goto LAB_1e5dd13c5cc;
  bVar2 = false;
LAB_1e5dd13c5d1:
  if (bVar2) {
    lVar8 = 2;
    iVar4 = FUN_1e5dd136fc0(puVar7,param_3);
    if (iVar4 != 0) goto LAB_1e5dd13c6c3;
    *puVar7 = uVar3 >> 8 | uVar3 << 8;
    puVar7 = (ushort *)((longlong)puVar7 + lVar8);
    uVar5 = FUN_1e5dd158e90(*puVar6);
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x24b9,"sent signature scheme [%x] %s",*puVar6,uVar5);
  }
LAB_1e5dd13c634:
  uVar3 = puVar6[1];
  puVar6 = puVar6 + 1;
  if (uVar3 == 0) goto LAB_1e5dd13c645;
  goto LAB_1e5dd13c506;
}

