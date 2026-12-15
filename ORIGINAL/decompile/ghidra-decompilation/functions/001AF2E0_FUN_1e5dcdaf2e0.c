/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdaf2e0
 * RVA: 0x1AF2E0
 * Ghidra symbol: FUN_1e5dcdaf2e0
 * Signature: undefined FUN_1e5dcdaf2e0(void)
 */

void FUN_1e5dcdaf2e0(undefined8 *param_1,undefined1 *param_2,char param_3,undefined8 param_4,
                    int param_5,int param_6)

{
  char cVar1;
  undefined1 auVar2 [16];
  ulonglong uVar3;
  short sVar4;
  int iVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  char *pcVar9;
  longlong *plVar10;
  longlong *plVar11;
  ulonglong uVar12;
  char *pcVar13;
  undefined1 *puVar14;
  ulonglong uVar15;
  uint uVar16;
  
  switch(*param_2) {
  case 0:
    plVar10 = (longlong *)*param_1;
    goto LAB_1e5dcdafcd1;
  case 1:
    plVar10 = (longlong *)*param_1;
    puVar7 = (undefined8 *)*plVar10;
    if (*(longlong *)(*(longlong *)(param_2 + 8) + 8) == 0) {
      (*(code *)puVar7[1])(plVar10,&DAT_1e5dd26bfcc,2);
      return;
    }
    if (param_3 == '\0') {
      (*(code *)*puVar7)(plVar10,0x7b);
      uVar12 = 0;
      plVar10 = *(longlong **)**(undefined8 **)(param_2 + 8);
      if ((*(undefined8 **)(param_2 + 8))[1] != 1) {
        do {
          (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x22);
          FUN_1e5dcdb0c60(param_1,plVar10 + 4,0);
          (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,&DAT_1e5dd26d1c0);
          FUN_1e5dcdaf2e0(param_1,plVar10 + 8,0,0,param_5,param_6);
          (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x2c);
          plVar8 = (longlong *)plVar10[2];
          uVar12 = uVar12 + 1;
          if (*(char *)((longlong)plVar8 + 0x19) == '\0') {
            cVar1 = *(char *)(*plVar8 + 0x19);
            plVar10 = plVar8;
            plVar8 = (longlong *)*plVar8;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*plVar8 + 0x19);
              plVar10 = plVar8;
              plVar8 = (longlong *)*plVar8;
            }
          }
          else {
            cVar1 = *(char *)(plVar10[1] + 0x19);
            plVar11 = (longlong *)plVar10[1];
            plVar8 = plVar10;
            while ((plVar10 = plVar11, cVar1 == '\0' && (plVar8 == (longlong *)plVar10[2]))) {
              cVar1 = *(char *)(plVar10[1] + 0x19);
              plVar11 = (longlong *)plVar10[1];
              plVar8 = plVar10;
            }
          }
        } while (uVar12 < *(longlong *)(*(longlong *)(param_2 + 8) + 8) - 1U);
      }
      (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x22);
      FUN_1e5dcdb0c60(param_1,plVar10 + 4,0);
      (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,&DAT_1e5dd26d1c0,2);
      FUN_1e5dcdaf2e0(param_1,plVar10 + 8,0,0,param_5,param_6);
      (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x7d);
      return;
    }
    (*(code *)puVar7[1])(plVar10,&DAT_1e5dd26d1b4,2);
    uVar12 = param_1[0x4e];
    uVar16 = param_5 + param_6;
    uVar15 = (ulonglong)uVar16;
    if (uVar12 < uVar15) {
      uVar3 = uVar12 * 2;
      puVar7 = param_1 + 0x4c;
      if (uVar12 < uVar3) {
        FUN_1e5dcc36b40(puVar7,uVar12,0x20);
      }
      else {
        param_1[0x4e] = uVar3;
        if (0xf < (ulonglong)param_1[0x4f]) {
          puVar7 = (undefined8 *)*puVar7;
        }
        *(undefined1 *)((longlong)puVar7 + uVar3) = 0;
      }
    }
    uVar12 = 0;
    plVar8 = *(longlong **)**(undefined8 **)(param_2 + 8);
    if ((*(undefined8 **)(param_2 + 8))[1] != 1) {
      do {
        puVar7 = param_1 + 0x4c;
        if (0xf < (ulonglong)param_1[0x4f]) {
          puVar7 = (undefined8 *)param_1[0x4c];
        }
        (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,puVar7,uVar15);
        (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x22);
        FUN_1e5dcdb0c60(param_1,plVar8 + 4,0);
        (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,&DAT_1e5dd26d1b0,3);
        FUN_1e5dcdaf2e0(param_1,plVar8 + 8,1,0,param_5,uVar16);
        (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,&DAT_1e5dd26d1c4,2);
        plVar10 = (longlong *)plVar8[2];
        uVar12 = uVar12 + 1;
        if (*(char *)((longlong)plVar10 + 0x19) == '\0') {
          cVar1 = *(char *)(*plVar10 + 0x19);
          plVar8 = plVar10;
          plVar10 = (longlong *)*plVar10;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*plVar10 + 0x19);
            plVar8 = plVar10;
            plVar10 = (longlong *)*plVar10;
          }
        }
        else {
          cVar1 = *(char *)(plVar8[1] + 0x19);
          plVar11 = (longlong *)plVar8[1];
          plVar10 = plVar8;
          while ((plVar8 = plVar11, cVar1 == '\0' && (plVar10 == (longlong *)plVar8[2]))) {
            cVar1 = *(char *)(plVar8[1] + 0x19);
            plVar11 = (longlong *)plVar8[1];
            plVar10 = plVar8;
          }
        }
      } while (uVar12 < *(longlong *)(*(longlong *)(param_2 + 8) + 8) - 1U);
    }
    plVar10 = param_1 + 0x4c;
    plVar11 = plVar10;
    if (0xf < (ulonglong)param_1[0x4f]) {
      plVar11 = (longlong *)*plVar10;
    }
    (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,plVar11,uVar15);
    (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x22);
    FUN_1e5dcdb0c60(param_1,plVar8 + 4,0);
    (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,&DAT_1e5dd26d1b0,3);
    FUN_1e5dcdaf2e0(param_1,plVar8 + 8,1,0,param_5,uVar16);
    (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,10);
    plVar8 = (longlong *)*param_1;
    lVar6 = *plVar8;
    if (0xf < (ulonglong)param_1[0x4f]) {
      plVar10 = (longlong *)*plVar10;
    }
LAB_1e5dcdafa8e:
    (**(code **)(lVar6 + 8))(plVar8,plVar10,param_6);
    (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x7d);
    break;
  case 2:
    plVar10 = (longlong *)*param_1;
    plVar8 = *(longlong **)(param_2 + 8);
    puVar7 = (undefined8 *)*plVar10;
    if (*plVar8 == plVar8[1]) {
      (*(code *)puVar7[1])(plVar10,&DAT_1e5dd26d1bc,2);
    }
    else if (param_3 == '\0') {
      (*(code *)*puVar7)(plVar10,CONCAT71((int7)((ulonglong)plVar8 >> 8),0x5b));
      plVar10 = *(longlong **)(param_2 + 8);
      lVar6 = *plVar10;
      if (lVar6 != plVar10[1] + -0x10) {
        do {
          FUN_1e5dcdaf2e0(param_1,lVar6,0,0,param_5,param_6);
          (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x2c);
          plVar10 = *(longlong **)(param_2 + 8);
          lVar6 = lVar6 + 0x10;
        } while (lVar6 != plVar10[1] + -0x10);
      }
      FUN_1e5dcdaf2e0(param_1,plVar10[1] + -0x10,0,0,param_5,param_6);
      (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x5d);
    }
    else {
      (*(code *)puVar7[1])(plVar10,&DAT_1e5dd26d1b8,2);
      uVar12 = param_1[0x4e];
      uVar16 = param_5 + param_6;
      uVar15 = (ulonglong)uVar16;
      if (uVar12 < uVar15) {
        uVar3 = uVar12 * 2;
        puVar7 = param_1 + 0x4c;
        if (uVar12 < uVar3) {
          FUN_1e5dcc36b40(puVar7,uVar12,0x20);
        }
        else {
          param_1[0x4e] = uVar3;
          if (0xf < (ulonglong)param_1[0x4f]) {
            puVar7 = (undefined8 *)*puVar7;
          }
          *(undefined1 *)((longlong)puVar7 + uVar3) = 0;
        }
      }
      plVar10 = *(longlong **)(param_2 + 8);
      lVar6 = *plVar10;
      if (lVar6 != plVar10[1] + -0x10) {
        do {
          puVar7 = param_1 + 0x4c;
          if (0xf < (ulonglong)param_1[0x4f]) {
            puVar7 = (undefined8 *)param_1[0x4c];
          }
          (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,puVar7,uVar15);
          FUN_1e5dcdaf2e0(param_1,lVar6,1,0,param_5,uVar16);
          (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,&DAT_1e5dd26d1c4,2);
          lVar6 = lVar6 + 0x10;
        } while (lVar6 != *(longlong *)(*(longlong *)(param_2 + 8) + 8) + -0x10);
      }
      plVar10 = param_1 + 0x4c;
      plVar8 = plVar10;
      if (0xf < (ulonglong)param_1[0x4f]) {
        plVar8 = (longlong *)*plVar10;
      }
      (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,plVar8,uVar15);
      FUN_1e5dcdaf2e0(param_1,*(longlong *)(*(longlong *)(param_2 + 8) + 8) + -0x10,1,0,param_5,
                      uVar16);
      (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,10);
      if (0xf < (ulonglong)param_1[0x4f]) {
        plVar10 = (longlong *)*plVar10;
      }
      (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,plVar10,param_6);
      (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x5d);
    }
    break;
  case 3:
    (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x22);
    FUN_1e5dcdb0c60(param_1,*(undefined8 *)(param_2 + 8),0);
    (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x22);
    break;
  case 4:
    plVar10 = (longlong *)*param_1;
    if (param_2[8] == '\0') {
      (**(code **)(*plVar10 + 8))(plVar10,"false",5);
    }
    else {
      (**(code **)(*plVar10 + 8))(plVar10,&DAT_1e5dd243c40,4);
    }
    break;
  case 5:
    uVar12 = *(ulonglong *)(param_2 + 8);
    if (uVar12 == 0) {
      (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x30);
      return;
    }
    pcVar13 = (char *)(param_1 + 2);
    if ((longlong)uVar12 < 0) {
      uVar12 = -uVar12;
      *pcVar13 = '-';
      iVar5 = FUN_1e5dcdb1550();
      uVar16 = iVar5 + 1;
    }
    else {
      uVar16 = FUN_1e5dcdb1550();
    }
    pcVar9 = pcVar13 + uVar16;
    uVar15 = uVar12;
    if (99 < uVar12) {
      do {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar12;
        lVar6 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar2,8);
        uVar15 = (uVar12 - lVar6 >> 1) + lVar6 >> 6;
        uVar12 = uVar12 + uVar15 * -100 & 0xffffffff;
        pcVar9[-1] = "0010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
                     [uVar12 * 2];
        pcVar9 = pcVar9 + -2;
        *pcVar9 = (&DAT_1e5dd26d960)[uVar12 * 2];
        uVar12 = uVar15;
      } while (99 < uVar15);
      pcVar13 = (char *)(param_1 + 2);
    }
    if (uVar15 < 10) {
      pcVar9[-1] = (char)uVar15 + '0';
      plVar10 = (longlong *)*param_1;
    }
    else {
      pcVar9[-1] = "0010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
                   [(uVar15 & 0xffffffff) * 2];
      pcVar9[-2] = (&DAT_1e5dd26d960)[(uVar15 & 0xffffffff) * 2];
      plVar10 = (longlong *)*param_1;
    }
    goto LAB_1e5dcdafcde;
  case 6:
    FUN_1e5dcdb0760(param_1,*(undefined8 *)(param_2 + 8));
    break;
  case 7:
    sVar4 = thunk_FUN_1e5dd0e2350(*(undefined8 *)(param_2 + 8));
    if (sVar4 < 1) {
      puVar7 = param_1 + 2;
      lVar6 = FUN_1e5dcdb15d0(puVar7);
      (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,puVar7,lVar6 - (longlong)puVar7)
      ;
      return;
    }
    plVar10 = (longlong *)*param_1;
LAB_1e5dcdafcd1:
    pcVar13 = "null";
    uVar16 = 4;
    goto LAB_1e5dcdafcde;
  case 8:
    plVar10 = (longlong *)*param_1;
    if (param_3 != '\0') {
      (**(code **)(*plVar10 + 8))(plVar10,&DAT_1e5dd26d1b4,2);
      uVar12 = param_1[0x4e];
      uVar16 = param_5 + param_6;
      if (uVar12 < uVar16) {
        uVar15 = uVar12 * 2;
        puVar7 = param_1 + 0x4c;
        if (uVar12 < uVar15) {
          FUN_1e5dcc36b40(puVar7,uVar12,0x20);
        }
        else {
          param_1[0x4e] = uVar15;
          if (0xf < (ulonglong)param_1[0x4f]) {
            puVar7 = (undefined8 *)*puVar7;
          }
          *(undefined1 *)(uVar15 + (longlong)puVar7) = 0;
        }
      }
      plVar10 = param_1 + 0x4c;
      if (0xf < (ulonglong)param_1[0x4f]) {
        plVar10 = (longlong *)*plVar10;
      }
      (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,plVar10,uVar16);
      (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,"\"bytes\": [",10);
      puVar7 = *(undefined8 **)(param_2 + 8);
      puVar14 = (undefined1 *)*puVar7;
      if (puVar14 != (undefined1 *)puVar7[1]) {
        if (puVar14 != (undefined1 *)puVar7[1] + -1) {
          do {
            FUN_1e5dcdb0670(param_1,*puVar14);
            (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,&DAT_1e5dd26d1d8,2);
            puVar7 = *(undefined8 **)(param_2 + 8);
            puVar14 = puVar14 + 1;
          } while (puVar14 != (undefined1 *)(puVar7[1] + -1));
        }
        FUN_1e5dcdb0670(param_1,*(undefined1 *)(puVar7[1] + -1));
      }
      plVar10 = param_1 + 0x4c;
      (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,&DAT_1e5dd26d1d4,3);
      plVar8 = plVar10;
      if (0xf < (ulonglong)param_1[0x4f]) {
        plVar8 = (longlong *)*plVar10;
      }
      (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,plVar8,uVar16);
      (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,"\"subtype\": ",0xb);
      if (*(char *)(*(longlong *)(param_2 + 8) + 0x20) == '\0') {
        (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,&DAT_1e5dd2602f8,4);
      }
      else {
        FUN_1e5dcdb0760(param_1,*(undefined8 *)(*(longlong *)(param_2 + 8) + 0x18));
      }
      (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,10);
      plVar8 = (longlong *)*param_1;
      lVar6 = *plVar8;
      if (0xf < (ulonglong)param_1[0x4f]) {
        plVar10 = (longlong *)*plVar10;
      }
      goto LAB_1e5dcdafa8e;
    }
    (**(code **)(*plVar10 + 8))(plVar10,"{\"bytes\":[",10);
    puVar7 = *(undefined8 **)(param_2 + 8);
    puVar14 = (undefined1 *)*puVar7;
    if (puVar14 != (undefined1 *)puVar7[1]) {
      if (puVar14 != (undefined1 *)puVar7[1] + -1) {
        do {
          FUN_1e5dcdb0670(param_1,*puVar14);
          (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x2c);
          puVar7 = *(undefined8 **)(param_2 + 8);
          puVar14 = puVar14 + 1;
        } while (puVar14 != (undefined1 *)(puVar7[1] + -1));
      }
      FUN_1e5dcdb0670(param_1,*(undefined1 *)(puVar7[1] + -1));
    }
    (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,"],\"subtype\":",0xc);
    if (*(char *)(*(longlong *)(param_2 + 8) + 0x20) != '\0') {
      FUN_1e5dcdb0760(param_1,*(undefined8 *)(*(longlong *)(param_2 + 8) + 0x18));
      (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x7d);
      return;
    }
    plVar10 = (longlong *)*param_1;
    pcVar13 = "null}";
    uVar16 = 5;
    goto LAB_1e5dcdafcde;
  case 9:
    plVar10 = (longlong *)*param_1;
    pcVar13 = "<discarded>";
    uVar16 = 0xb;
LAB_1e5dcdafcde:
    (**(code **)(*plVar10 + 8))(plVar10,pcVar13,uVar16);
  }
  return;
}

