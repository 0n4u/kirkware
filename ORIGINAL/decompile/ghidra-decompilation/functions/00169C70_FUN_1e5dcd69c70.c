/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd69c70
 * RVA: 0x169C70
 * Ghidra symbol: FUN_1e5dcd69c70
 * Signature: undefined FUN_1e5dcd69c70(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1e5dcd69c70(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,char *param_6,ulonglong *param_7)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  byte bVar6;
  int iVar7;
  undefined1 auVar8 [16];
  code *local_48;
  undefined8 local_40;
  longlong local_38;
  int local_30;
  
  lVar5 = (*(code *)PTR_FUN_1e5dd2fa6d0)(&PTR_FUN_1e5dd2fa6d0,0x46a78);
  if (lVar5 == 0) {
    iVar3 = 2;
  }
  else {
    FUN_1e5dcd687c0(lVar5);
    iVar3 = FUN_1e5dcd65340(lVar5,param_5);
    iVar7 = 0;
    if (iVar3 == 0) {
      iVar3 = 5;
      uVar2 = *(uint *)(lVar5 + 0x3d358);
      if (4 < *param_7) {
        cVar1 = *(char *)(lVar5 + 0x33bdc);
        *param_7 = 5;
        *param_6 = (cVar1 * '\x05' + *(char *)(lVar5 + 0x33bd8)) * '\t' + *(char *)(lVar5 + 0x33bd4)
        ;
        iVar3 = 0xb;
        do {
          uVar4 = 2 << ((byte)iVar3 & 0x1f);
          if ((uVar2 <= uVar4) || (uVar4 = 3 << ((byte)iVar3 & 0x1f), uVar2 <= uVar4)) break;
          iVar3 = iVar3 + 1;
          uVar4 = uVar2;
        } while (iVar3 < 0x1f);
        param_6 = param_6 + 1;
        auVar8._4_4_ = uVar4;
        auVar8._0_4_ = uVar4;
        auVar8._8_4_ = uVar4;
        auVar8._12_4_ = uVar4;
        if (DAT_1e5dd2f8bd8 < 5) {
          do {
            bVar6 = (byte)iVar7;
            iVar7 = iVar7 + 8;
            *param_6 = (char)(uVar4 >> (bVar6 & 0x1f));
            param_6 = param_6 + 1;
          } while (iVar7 < 0x20);
        }
        else {
          auVar8 = vpsrlvd_avx2(auVar8,_DAT_1e5dd283d50);
          auVar8 = pshufb(auVar8,_DAT_1e5dd283c40);
          *(int *)param_6 = auVar8._0_4_;
        }
        local_48 = FUN_1e5dcd69c20;
        local_38 = *param_2;
        *(code ***)(lVar5 + 0x3d320) = &local_48;
        local_30 = 0;
        *(undefined4 *)(lVar5 + 0x3d338) = 0;
        *(undefined4 *)(lVar5 + 0x9c) = 1;
        *(undefined8 *)(lVar5 + 0x78) = param_3;
        *(undefined8 *)(lVar5 + 0xa0) = param_4;
        *(undefined4 *)(lVar5 + 0x3d360) = 1;
        local_40 = param_1;
        iVar3 = FUN_1e5dcd69bb0(lVar5);
        if (iVar3 == 0) {
          iVar3 = FUN_1e5dcd689e0(lVar5,0,0,0);
          while ((iVar3 == 0 && (*(int *)(lVar5 + 0x3d34c) == 0))) {
            iVar3 = FUN_1e5dcd689e0(lVar5,0,0,0);
          }
        }
        *param_2 = *param_2 - local_38;
        if (local_30 != 0) {
          iVar3 = 7;
        }
      }
    }
    (*(code *)PTR_FUN_1e5dd2fa6d8)(&PTR_FUN_1e5dd2fa6d0,*(undefined8 *)(lVar5 + 0x60));
    *(undefined8 *)(lVar5 + 0x60) = 0;
    if (*(int *)(lVar5 + 0x9c) == 0) {
      (*(code *)PTR_FUN_1e5dd2fa6d8)(&PTR_FUN_1e5dd2fa6d0,*(undefined8 *)(lVar5 + 0x78));
      *(undefined8 *)(lVar5 + 0x78) = 0;
    }
    (*(code *)PTR_FUN_1e5dd2fa6d8)(&PTR_FUN_1e5dd2fa6d0,*(undefined8 *)(lVar5 + 0x33be8));
    (*(code *)PTR_FUN_1e5dd2fa6d8)(&PTR_FUN_1e5dd2fa6d0,*(undefined8 *)(lVar5 + 0x3d368));
    *(undefined8 *)(lVar5 + 0x33be8) = 0;
    *(undefined8 *)(lVar5 + 0x3d368) = 0;
    (*(code *)PTR_FUN_1e5dd2fa6d8)(&PTR_FUN_1e5dd2fa6d0,*(undefined8 *)(lVar5 + 0x3d318));
    *(undefined8 *)(lVar5 + 0x3d318) = 0;
    (*(code *)PTR_FUN_1e5dd2fa6d8)(&PTR_FUN_1e5dd2fa6d0,lVar5);
  }
  return iVar3;
}

