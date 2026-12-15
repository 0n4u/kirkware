/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6d800
 * RVA: 0x36D800
 * Ghidra symbol: FUN_1e5dcf6d800
 * Signature: undefined FUN_1e5dcf6d800(void)
 */

undefined8 *
FUN_1e5dcf6d800(undefined8 *param_1,longlong *param_2,uint *param_3,longlong param_4,
               ulonglong param_5,char *param_6)

{
  char cVar1;
  longlong lVar2;
  char cVar3;
  undefined8 *puVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 local_res8 [8];
  undefined8 *local_48;
  longlong local_40;
  uint local_38;
  
  uVar7 = *param_3 - param_5;
  if (*param_3 <= param_5) {
    uVar7 = 0;
  }
  uVar6 = uVar7 >> ((&DAT_1e5dd192594)[*(byte *)((longlong)param_3 + 9) & 0xf] & 0x3f);
  if ((ulonglong)param_2[2] < *(byte *)((longlong)param_3 + 0xf) * uVar7 + param_2[1] + param_4) {
    (*(code *)param_2[3])(param_2);
  }
  if (uVar6 != 0) {
    puVar4 = (undefined8 *)FUN_1e5dcf65ac0(local_res8,param_2,uVar6,(longlong)param_3 + 0xb);
    param_2 = (longlong *)*puVar4;
  }
  cVar1 = param_6[1];
  uVar5 = (uint)cVar1;
  if (*param_6 == '\0') {
    if ((ulonglong)param_2[2] < param_2[1] + 1U) {
      (*(code *)param_2[3])(param_2);
    }
    *(char *)(param_2[1] + *param_2) = cVar1;
    goto LAB_1e5dcf6d9a8;
  }
  param_5._0_1_ = cVar1;
  if ((ulonglong)param_2[2] < param_2[1] + 1U) {
    (*(code *)param_2[3])(param_2);
  }
  *(undefined1 *)(param_2[1] + *param_2) = 0x27;
  lVar2 = param_2[1];
  param_2[1] = lVar2 + 1;
  if ((((uVar5 < 0x20) || (uVar5 == 0x7f)) || (uVar5 == 0x22)) || (uVar5 == 0x5c)) {
LAB_1e5dcf6d902:
    if (cVar1 == '\"') goto LAB_1e5dcf6d908;
LAB_1e5dcf6d92f:
    local_48 = &param_5;
    local_40 = (longlong)&param_5 + 1;
    local_38 = uVar5;
    puVar4 = (undefined8 *)FUN_1e5dcf6b7d0(&param_6,param_2,&local_48);
    param_2 = (longlong *)*puVar4;
  }
  else {
    cVar3 = FUN_1e5dcf73230(uVar5);
    if (cVar3 == '\0') goto LAB_1e5dcf6d902;
LAB_1e5dcf6d908:
    if (cVar1 == '\'') goto LAB_1e5dcf6d92f;
    if ((ulonglong)param_2[2] < lVar2 + 2U) {
      (*(code *)param_2[3])(param_2);
    }
    *(char *)(param_2[1] + *param_2) = cVar1;
    param_2[1] = param_2[1] + 1;
  }
  if ((ulonglong)param_2[2] < param_2[1] + 1U) {
    (*(code *)param_2[3])(param_2);
  }
  *(undefined1 *)(param_2[1] + *param_2) = 0x27;
LAB_1e5dcf6d9a8:
  param_2[1] = param_2[1] + 1;
  if (uVar7 - uVar6 != 0) {
    puVar4 = (undefined8 *)FUN_1e5dcf65ac0(&param_5,param_2,uVar7 - uVar6,(longlong)param_3 + 0xb);
    *param_1 = *puVar4;
    return param_1;
  }
  *param_1 = param_2;
  return param_1;
}

