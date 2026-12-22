/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf67680
 * RVA: 0x367680
 * Ghidra symbol: FUN_1e5dcf67680
 * Signature: undefined FUN_1e5dcf67680(void)
 */

char * FUN_1e5dcf67680(char *param_1,char *param_2,uint *param_3,undefined8 *param_4,char *param_5)

{
  ulonglong uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  char cVar7;
  char *local_48;
  undefined8 *local_40;
  undefined **local_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 local_20 [24];
  
  cVar7 = *param_1;
  if ((byte)(cVar7 - 0x30U) < 10) {
    pcVar3 = param_1;
    uVar1 = 0;
    do {
      uVar6 = uVar1;
      iVar4 = (int)cVar7;
      uVar5 = iVar4 + ((int)uVar6 * 5 + -0x18) * 2;
      pcVar3 = pcVar3 + 1;
      if ((pcVar3 == param_2) || (cVar7 = *pcVar3, cVar7 < '0')) break;
      uVar1 = (ulonglong)uVar5;
    } while (cVar7 < ':');
    if ((((longlong)pcVar3 - (longlong)param_1 < 10) ||
        (((longlong)pcVar3 - (longlong)param_1 == 10 &&
         ((ulonglong)(iVar4 - 0x30) + uVar6 * 10 < 0x80000000)))) && (uVar5 != 0xffffffff)) {
      *param_3 = uVar5;
      param_1 = pcVar3;
    }
    else {
      FUN_1e5dcf73d10("number is too big");
      param_1 = pcVar3;
    }
  }
  else if (cVar7 == '{') {
    param_1 = param_1 + 1;
    local_48 = param_5;
    local_40 = param_4;
    if (param_1 != param_2) {
      if ((*param_1 == '}') || (*param_1 == ':')) {
        uVar2 = FUN_1e5dcf73490();
        local_38 = (undefined **)CONCAT44(local_38._4_4_,1);
        uStack_30 = CONCAT44(uStack_30._4_4_,uVar2);
        *param_4 = local_38;
        param_4[1] = uStack_30;
        param_4[2] = uStack_28;
      }
      else {
        param_1 = (char *)FUN_1e5dcf64240(param_1,param_2,&local_48);
        if (param_1 == param_2) goto LAB_1e5dcf677b1;
      }
      if (*param_1 == '}') {
        return param_1 + 1;
      }
    }
LAB_1e5dcf677b1:
    local_38 = &PTR_FUN_1e5dd190d98;
    uStack_30 = 0;
    uStack_28 = 0;
    local_48 = "invalid format string";
    local_40 = (undefined8 *)CONCAT71(local_40._1_7_,1);
    FUN_1e5dd0bd930(&local_48,&uStack_30);
    local_38 = &PTR_FUN_1e5dd191608;
    FUN_1e5dcf6edc0(local_20,&local_38);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_20,&DAT_1e5dd2f1188);
  }
  return param_1;
}

