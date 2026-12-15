/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15b5d0
 * RVA: 0x55B5D0
 * Ghidra symbol: FUN_1e5dd15b5d0
 * Signature: undefined FUN_1e5dd15b5d0(void)
 */

int FUN_1e5dd15b5d0(longlong *param_1)

{
  byte bVar1;
  undefined8 uVar2;
  longlong lVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong lVar11;
  byte *local_res10;
  longlong local_res18 [2];
  char *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x33e,"=> write certificate");
  iVar5 = FUN_1e5dd142920(param_1,0xb,&local_res10,local_res18);
  pbVar4 = local_res10;
  if (iVar5 == 0) {
    lVar11 = param_1[0xe];
    lVar10 = 0;
    pbVar8 = local_res10 + local_res18[0];
    if (((lVar11 != 0) && (plVar9 = *(longlong **)(lVar11 + 0x6a8), plVar9 != (longlong *)0x0)) ||
       (plVar9 = *(longlong **)(*param_1 + 0xd0), plVar9 != (longlong *)0x0)) {
      lVar10 = *plVar9;
    }
    uVar2 = *(undefined8 *)(lVar11 + 0xcd8);
    bVar1 = *(byte *)(lVar11 + 0xcd0);
    if (local_res10 <= pbVar8) {
      if ((ulonglong)bVar1 + 1 <= (ulonglong)((longlong)pbVar8 - (longlong)local_res10)) {
        *local_res10 = bVar1;
        pbVar6 = local_res10 + 1;
        if (bVar1 != 0) {
          FUN_1e5dd16b4d0(pbVar6,uVar2,(uint)bVar1);
          pbVar6 = pbVar6 + (uint)bVar1;
        }
        lVar11 = 3;
        iVar5 = FUN_1e5dd136fc0(pbVar6,pbVar8);
        if (iVar5 == 0) {
          pcVar12 = "own certificate";
          pbVar7 = pbVar6 + lVar11;
          lVar11 = lVar10;
          FUN_1e5dd1593c0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                          ,0x319,"own certificate",lVar10);
          uVar13 = (undefined4)((ulonglong)pcVar12 >> 0x20);
          uVar14 = (undefined4)((ulonglong)lVar11 >> 0x20);
          while (lVar10 != 0) {
            lVar3 = *(longlong *)(lVar10 + 0x10);
            if ((pbVar8 < pbVar7) || ((ulonglong)((longlong)pbVar8 - (longlong)pbVar7) < lVar3 + 5U)
               ) goto LAB_1e5dd15b818;
            pbVar7[2] = (byte)lVar3;
            *pbVar7 = (byte)((ulonglong)lVar3 >> 0x10);
            pbVar7[1] = (byte)((ulonglong)lVar3 >> 8);
            FUN_1e5dd16b4d0(pbVar7 + 3,*(undefined8 *)(lVar10 + 0x18),lVar3);
            uVar13 = (undefined4)((ulonglong)pcVar12 >> 0x20);
            uVar14 = (undefined4)((ulonglong)lVar11 >> 0x20);
            lVar10 = *(longlong *)(lVar10 + 0x2e0);
            (pbVar7 + lVar3 + 3)[0] = 0;
            (pbVar7 + lVar3 + 3)[1] = 0;
            pbVar7 = pbVar7 + lVar3 + 5;
          }
          *pbVar6 = (byte)((ulonglong)(pbVar7 + (-3 - (longlong)pbVar6)) >> 0x10);
          pbVar6[1] = (byte)((ulonglong)(pbVar7 + (-3 - (longlong)pbVar6)) >> 8);
          pbVar6[2] = ((char)pbVar7 - (char)pbVar6) - 3;
          FUN_1e5dd13a460(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                          ,0x333,CONCAT44(uVar13,0xb),
                          CONCAT44(uVar14,*(undefined4 *)(param_1[0xe] + 0xcc8)),0);
          iVar5 = FUN_1e5dd136da0(param_1,0xb,local_res10,(longlong)pbVar7 - (longlong)pbVar4);
          if (iVar5 == 0) {
            iVar5 = FUN_1e5dd140ab0(param_1,local_res18[0],(longlong)pbVar7 - (longlong)pbVar4);
          }
          goto LAB_1e5dd15b834;
        }
      }
    }
LAB_1e5dd15b818:
    iVar5 = -0x6a00;
  }
LAB_1e5dd15b834:
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x34f,"<= write certificate");
  return iVar5;
}

