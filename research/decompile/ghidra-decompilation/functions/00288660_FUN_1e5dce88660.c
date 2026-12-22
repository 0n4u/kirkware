/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce88660
 * RVA: 0x288660
 * Ghidra symbol: FUN_1e5dce88660
 * Signature: undefined FUN_1e5dce88660(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce88660(void)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined1 (*pauVar3) [16];
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  char cVar7;
  char cVar8;
  undefined8 uVar9;
  undefined *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  ulonglong local_res8;
  char local_res10;
  undefined7 uStackX_11;
  undefined8 local_res18;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  if ((DAT_1e5dd76c708 != (longlong *)0x0) && (DAT_1e5dd76c700 != 0)) {
    uVar12 = 0;
    if ((DAT_1e5dd76b848 - DAT_1e5dd76b840 >> 3) * -0x5555555555555555 != 0) {
      lVar13 = 0;
      do {
        local_res8 = local_res8 & 0xffffffffffffff00;
        cVar7 = (**(code **)(*DAT_1e5dd76c708 + 0x58))
                          (DAT_1e5dd76c708,*(undefined8 *)(lVar13 + DAT_1e5dd76b840),&local_res8);
        if (cVar7 != '\0') {
          local_88 = 0;
          uStack_80 = 0;
          local_res10 = '\0';
          local_78 = 0;
          uStack_70 = 0;
          cVar8 = (**(code **)(*DAT_1e5dd76c708 + 0x68))
                            (DAT_1e5dd76c708,*(undefined8 *)(lVar13 + DAT_1e5dd76b840),&local_88,
                             0x20,0x835,&local_res10);
          cVar7 = *(char *)(lVar13 + 0x10 + DAT_1e5dd76b840);
          uVar9 = *(undefined8 *)(lVar13 + 8 + DAT_1e5dd76b840);
          puVar10 = &DAT_1e5dd769df0;
          if (cVar7 != '\0') {
            puVar10 = &DAT_1e5dd769d60;
          }
          local_res18 = uVar9;
          FUN_1e5dcee4250(puVar10,&local_res18);
          if (cVar8 != '\0') {
            if (((char)local_res8 == '\0') && (local_res10 == '\0')) {
              uVar15 = 0;
            }
            else {
              uVar15 = 1;
            }
            FUN_1e5dce87d30(&local_88,uVar9,cVar7,uVar15);
          }
          lVar6 = DAT_1e5dd76b840;
          uVar12 = uVar12 - 1;
          uVar15 = *(undefined8 *)(DAT_1e5dd76b848 + -0x10);
          uVar9 = *(undefined8 *)(DAT_1e5dd76b848 + -8);
          puVar1 = (undefined8 *)(lVar13 + DAT_1e5dd76b840);
          *puVar1 = *(undefined8 *)(DAT_1e5dd76b848 + -0x18);
          puVar1[1] = uVar15;
          *(undefined8 *)(lVar13 + 0x10 + lVar6) = uVar9;
          DAT_1e5dd76b848 = DAT_1e5dd76b848 + -0x18;
          lVar13 = lVar13 + -0x18;
        }
        uVar12 = uVar12 + 1;
        lVar13 = lVar13 + 0x18;
      } while (uVar12 < (ulonglong)((DAT_1e5dd76b848 - DAT_1e5dd76b840 >> 3) * -0x5555555555555555))
      ;
    }
    lVar13 = DAT_1e5dd76b848 - DAT_1e5dd76b840;
    uVar12 = DAT_1e5dd769dd8;
    uVar14 = DAT_1e5dd769de0;
    while ((DAT_1e5dd769de0 = uVar14, (ulonglong)((lVar13 >> 3) * -0x5555555555555555) < 6 &&
           (uVar14 != 0))) {
      pauVar3 = *(undefined1 (**) [16])(DAT_1e5dd769dc8 + (DAT_1e5dd769dd0 - 1 & uVar12) * 8);
      DAT_1e5dd769de0 = uVar14 - 1;
      auVar2 = *pauVar3;
      if (uVar14 == 1) {
        uVar12 = 0;
      }
      else {
        uVar12 = uVar12 + 1;
      }
      uVar5 = auVar2._0_8_;
      DAT_1e5dd769dd8 = uVar12;
      local_res8 = uVar5;
      FUN_1e5dcee4460(pauVar3,&local_res10,&local_res8);
      lVar13 = CONCAT71(uStackX_11,local_res10);
      if ((((lVar13 == DAT_1e5dd76b868) || (DAT_1e5dd3ea8b8 == (float *)0x0)) ||
          (*(char *)(lVar13 + 0x9c) == '\0')) ||
         (((*(char *)(lVar13 + 0x9d) == '\0' || (*(float *)(lVar13 + 0x98) <= 0.0)) ||
          (180.0 <= *DAT_1e5dd3ea8b8 - *(float *)(lVar13 + 0x98))))) {
        if (auVar2[8] == '\0') {
          uVar11 = ((((((((uVar5 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                         (ulonglong)(auVar2._1_4_ & 0xff)) * 0x100000001b3 ^
                        (ulonglong)(auVar2._2_4_ & 0xff)) * 0x100000001b3 ^
                       (ulonglong)(auVar2._3_4_ & 0xff)) * 0x100000001b3 ^
                      (ulonglong)(auVar2._4_4_ & 0xff)) * 0x100000001b3 ^
                     (ulonglong)(auVar2._5_4_ & 0xff)) * 0x100000001b3 ^
                    (ulonglong)(auVar2._6_4_ & 0xff)) * 0x100000001b3 ^
                   (ulonglong)(auVar2._7_4_ & 0xff)) * 0x100000001b3 & _DAT_1e5dd769e20;
          lVar13 = *(longlong *)(DAT_1e5dd769e08 + 8 + uVar11 * 0x10);
          if (lVar13 == DAT_1e5dd769df8) {
LAB_1e5dce88a51:
            lVar13 = 0;
          }
          else {
            uVar4 = *(ulonglong *)(lVar13 + 0x10);
            while (uVar5 != uVar4) {
              if (lVar13 == *(longlong *)(DAT_1e5dd769e08 + uVar11 * 0x10)) goto LAB_1e5dce88a51;
              lVar13 = *(longlong *)(lVar13 + 8);
              uVar4 = *(ulonglong *)(lVar13 + 0x10);
            }
          }
LAB_1e5dce88a53:
          if (lVar13 != 0) {
            if (DAT_1e5dd769dd0 <= uVar14) {
              FUN_1e5dceef1f0();
              uVar12 = DAT_1e5dd769dd8;
            }
            DAT_1e5dd769dd8 = uVar12 & DAT_1e5dd769dd0 - 1;
            uVar14 = DAT_1e5dd769de0 + DAT_1e5dd769dd8;
            uVar12 = uVar14 & DAT_1e5dd769dd0 - 1;
            if (*(longlong *)(DAT_1e5dd769dc8 + uVar12 * 8) == 0) {
              uVar9 = FUN_1e5dd09bee4(0x10);
              *(undefined8 *)(DAT_1e5dd769dc8 + uVar12 * 8) = uVar9;
            }
            **(undefined1 (**) [16])(DAT_1e5dd769dc8 + (DAT_1e5dd769dd0 - 1 & uVar14) * 8) = auVar2;
            DAT_1e5dd769de0 = DAT_1e5dd769de0 + 1;
            uVar12 = DAT_1e5dd769dd8;
            goto LAB_1e5dce88bf1;
          }
        }
        else if (auVar2[8] == '\x01') {
          uVar11 = ((((((((uVar5 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                         (ulonglong)(auVar2._1_4_ & 0xff)) * 0x100000001b3 ^
                        (ulonglong)(auVar2._2_4_ & 0xff)) * 0x100000001b3 ^
                       (ulonglong)(auVar2._3_4_ & 0xff)) * 0x100000001b3 ^
                      (ulonglong)(auVar2._4_4_ & 0xff)) * 0x100000001b3 ^
                     (ulonglong)(auVar2._5_4_ & 0xff)) * 0x100000001b3 ^
                    (ulonglong)(auVar2._6_4_ & 0xff)) * 0x100000001b3 ^
                   (ulonglong)(auVar2._7_4_ & 0xff)) * 0x100000001b3 & _DAT_1e5dd769d90;
          lVar13 = *(longlong *)(DAT_1e5dd769d78 + 8 + uVar11 * 0x10);
          if (lVar13 == DAT_1e5dd769d68) goto LAB_1e5dce88a51;
          uVar4 = *(ulonglong *)(lVar13 + 0x10);
          while (uVar5 != uVar4) {
            if (lVar13 == *(longlong *)(DAT_1e5dd769d78 + uVar11 * 0x10)) goto LAB_1e5dce88a51;
            lVar13 = *(longlong *)(lVar13 + 8);
            uVar4 = *(ulonglong *)(lVar13 + 0x10);
          }
          goto LAB_1e5dce88a53;
        }
        FUN_1e5dce883e0(uVar5,auVar2._8_4_ & 0xff);
        uVar12 = DAT_1e5dd769dd8;
      }
LAB_1e5dce88bf1:
      lVar13 = DAT_1e5dd76b848 - DAT_1e5dd76b840;
      uVar14 = DAT_1e5dd769de0;
    }
  }
  return;
}

