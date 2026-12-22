/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6bca0
 * RVA: 0x36BCA0
 * Ghidra symbol: FUN_1e5dcf6bca0
 * Signature: undefined FUN_1e5dcf6bca0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dcf6bca0(undefined8 param_1,longlong *param_2,float param_3,int *param_4,undefined8 param_5)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  char cVar6;
  uint uVar7;
  byte bVar8;
  undefined1 auStack_2c8 [32];
  undefined1 *local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  ulonglong uStack_290;
  undefined1 *local_288;
  undefined4 local_280;
  undefined4 local_27c;
  undefined1 *local_278;
  ulonglong local_270;
  ulonglong local_268;
  code *local_260;
  undefined1 local_258 [512];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2c8;
  bVar8 = *(byte *)((longlong)param_4 + 9) >> 4 & 7;
  iVar3 = FUN_1e5dd0c5870(SUB84((double)param_3,0));
  if (iVar3 == 0) {
    uVar7 = (uint)bVar8;
    if (bVar8 == 1) {
      uVar7 = 0;
    }
  }
  else {
    param_3 = -param_3;
    uVar7 = 1;
  }
  if (((uint)param_3 & 0x7f800000) == 0x7f800000) {
    local_298 = *(undefined1 **)param_4;
    uStack_290 = *(ulonglong *)(param_4 + 2);
    local_2a8 = (undefined1 *)CONCAT71(local_2a8._1_7_,(char)uVar7);
    FUN_1e5dcf6d690(param_1,param_2,NAN(param_3),&local_298);
    return param_1;
  }
  if (((*(byte *)((longlong)param_4 + 9) & 0xf) == 4) && ((char)uVar7 != '\0')) {
    if ((ulonglong)param_2[2] < param_2[1] + 1U) {
      (*(code *)param_2[3])(param_2);
    }
    if ((ulonglong)param_2[2] < param_2[1] + 1U) {
      (*(code *)param_2[3])(param_2);
    }
    *(char *)(*param_2 + param_2[1]) = (char)(0x202b2d00 >> ((byte)(uVar7 << 3) & 0x1f));
    param_2[1] = param_2[1] + 1;
    uVar7 = 0;
    if (*param_4 != 0) {
      *param_4 = *param_4 + -1;
    }
  }
  local_270 = 0;
  local_260 = FUN_1e5dcf73010;
  local_278 = local_258;
  local_268 = 500;
  cVar1 = (char)param_4[2];
  cVar6 = (char)uVar7;
  if (cVar1 == '\x04') {
    if (cVar6 != '\0') {
      local_258[0] = (undefined1)(0x202b2d00 >> ((byte)(uVar7 << 3) & 0x1f));
    }
    local_270 = (ulonglong)(cVar6 != '\0');
    local_298 = *(undefined1 **)param_4;
    uStack_290 = *(ulonglong *)(param_4 + 2);
    FUN_1e5dcf66b10(SUB84((double)param_3,0),&local_298,&local_278);
    local_298 = local_278;
    uStack_290 = local_270;
    FUN_1e5dcf6b5c0(param_1,param_2,&local_298,param_4);
    if (local_278 == local_258) {
      return param_1;
    }
    if (local_268 < 0x1000) goto LAB_1e5dcf6be94;
    lVar2 = *(longlong *)(local_278 + -8);
    lVar4 = (longlong)local_278 - lVar2;
  }
  else {
    iVar3 = param_4[1];
    if ((iVar3 < 0) && (cVar1 != '\0')) {
      iVar3 = 6;
    }
    if (cVar1 == '\x01') {
      if (iVar3 == 0x7fffffff) {
        FUN_1e5dcf73d10("number is too big");
      }
      else {
        iVar3 = iVar3 + 1;
      }
    }
    else if ((cVar1 != '\x02') && (iVar3 == 0)) {
      iVar3 = 1;
    }
    uVar5 = FUN_1e5dcf73b80(param_4);
    local_298._0_6_ = CONCAT15(cVar6,(int5)uVar5);
    local_298._6_1_ = (undefined1)((ulonglong)uVar5 >> 0x30);
    local_298._7_1_ = (undefined1)((ulonglong)uVar5 >> 0x38);
    local_298 = (undefined1 *)
                (CONCAT17(local_298._7_1_,CONCAT16(local_298._6_1_,(undefined6)local_298)) |
                0x2000000000000);
    local_27c = FUN_1e5dcf664f0(SUB84((double)param_3,0),iVar3,local_298,&local_278);
    local_298 = (undefined1 *)CONCAT44(local_298._4_4_,iVar3);
    local_288 = local_278;
    local_280 = (undefined4)local_270;
    local_2a0 = param_5;
    local_2a8 = local_298;
    FUN_1e5dcf65410(param_1,param_2,&local_288,param_4);
    if (local_278 == local_258) {
      return param_1;
    }
    if (local_268 < 0x1000) goto LAB_1e5dcf6be94;
    lVar2 = *(longlong *)(local_278 + -8);
    lVar4 = (longlong)local_278 - lVar2;
  }
  if (0x1f < lVar4 - 8U) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0c1ff4(lVar2,local_268 + 0x27);
  }
LAB_1e5dcf6be94:
  thunk_FUN_1e5dcd2e250();
  return param_1;
}

