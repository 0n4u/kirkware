/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd017240
 * RVA: 0x417240
 * Ghidra symbol: FUN_1e5dd017240
 * Signature: undefined FUN_1e5dd017240(void)
 */

void FUN_1e5dd017240(longlong param_1,int param_2,byte *param_3,ulonglong param_4)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  undefined *puVar4;
  uint uVar5;
  char *pcVar6;
  
  if (*(char *)(param_1 + 0xa59) == '\0') {
    return;
  }
  uVar3 = 0;
  pcVar6 = "%s";
  if (param_2 != 0) {
    puVar4 = &DAT_1e5dd1b79dc;
    if (param_2 == 0x3c) {
      puVar4 = &DAT_1e5dd1b79e4;
    }
    FUN_1e5dcfe9190(param_1,"%s IAC SB ",puVar4);
    if (param_4 < 3) {
      if (param_4 < 2) {
        return;
      }
    }
    else {
      bVar1 = param_3[param_4 - 2];
      uVar3 = (ulonglong)bVar1;
      bVar2 = param_3[param_4 - 1];
      uVar5 = (uint)bVar2;
      if ((bVar1 != 0xff) || (uVar5 != 0xf0)) {
        FUN_1e5dcfe9190(param_1,"(terminated by ");
        if (bVar1 < 0x28) {
          FUN_1e5dcfe9190(param_1,&DAT_1e5dd1b7a10,(&PTR_s_BINARY_1e5dd1b7550)[uVar3]);
        }
        else if (bVar1 < 0xec) {
          FUN_1e5dcfe9190(param_1,&DAT_1e5dd1b7a14,bVar1);
        }
        else {
          FUN_1e5dcfe9190(param_1,&DAT_1e5dd1b7a10,(&PTR_DAT_1e5dd1b7690)[bVar1 - 0xec]);
        }
        if (bVar2 < 0x28) {
          FUN_1e5dcfe9190(param_1,&DAT_1e5dd24786c,(&PTR_s_BINARY_1e5dd1b7550)[(int)uVar5]);
        }
        else if (uVar5 < 0xec) {
          FUN_1e5dcfe9190(param_1,&DAT_1e5dd264b58,(ulonglong)bVar2);
        }
        else {
          FUN_1e5dcfe9190(param_1,&DAT_1e5dd24786c,
                          *(undefined8 *)(&DAT_1e5dd1b6f30 + (ulonglong)bVar2 * 8));
        }
        FUN_1e5dcfe9190(param_1,", not IAC SE) ");
      }
    }
    param_4 = param_4 - 2;
  }
  if (param_4 == 0) {
    FUN_1e5dcfe9190(param_1,"(Empty suboption?)");
    return;
  }
  bVar1 = *param_3;
  if (bVar1 < 0x28) {
    if ((0x8881000000U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0) {
      pcVar6 = "%s (unsupported)";
    }
    FUN_1e5dcfe9190(param_1,pcVar6,(&PTR_s_BINARY_1e5dd1b7550)[bVar1]);
  }
  else {
    FUN_1e5dcfe9190(param_1,"%d (unknown)",param_3[uVar3]);
  }
  if (*param_3 == 0x1f) {
    if (param_4 < 5) {
      return;
    }
    FUN_1e5dcfe9190(param_1,"Width: %d ; Height: %d",CONCAT11(param_3[1],param_3[2]),
                    CONCAT11(param_3[3],param_3[4]));
    return;
  }
  bVar1 = param_3[1];
  if (bVar1 == 0) {
    pcVar6 = " IS";
  }
  else if (bVar1 == 1) {
    pcVar6 = " SEND";
  }
  else if (bVar1 == 2) {
    pcVar6 = " INFO/REPLY";
  }
  else {
    if (bVar1 != 3) goto LAB_1e5dd01744e;
    pcVar6 = " NAME";
  }
  FUN_1e5dcfe9190(param_1,pcVar6);
LAB_1e5dd01744e:
  bVar1 = *param_3;
  if ((bVar1 == 0x18) || (bVar1 == 0x23)) {
    param_3[param_4] = 0;
    FUN_1e5dcfe9190(param_1," \"%s\"",param_3 + 2);
  }
  else if (bVar1 == 0x27) {
    if (param_3[1] == 0) {
      FUN_1e5dcfe9190(param_1,&DAT_1e5dd261c38);
      uVar3 = 3;
      if (3 < param_4) {
        do {
          if (param_3[uVar3] == 0) {
            puVar4 = &DAT_1e5dd26d1d8;
LAB_1e5dd017501:
            FUN_1e5dcfe9190(param_1,puVar4);
          }
          else {
            if (param_3[uVar3] == 1) {
              puVar4 = &DAT_1e5dd273acc;
              goto LAB_1e5dd017501;
            }
            FUN_1e5dcfe9190(param_1,&DAT_1e5dd26e568);
          }
          uVar3 = (ulonglong)((int)uVar3 + 1);
        } while (uVar3 < param_4);
      }
    }
  }
  else {
    uVar3 = 2;
    if (2 < param_4) {
      do {
        FUN_1e5dcfe9190(param_1," %.2x",param_3[uVar3]);
        uVar3 = (ulonglong)((int)uVar3 + 1);
      } while (uVar3 < param_4);
    }
  }
  return;
}

