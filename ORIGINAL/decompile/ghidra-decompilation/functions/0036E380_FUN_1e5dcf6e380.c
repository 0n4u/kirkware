/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6e380
 * RVA: 0x36E380
 * Ghidra symbol: FUN_1e5dcf6e380
 * Signature: undefined FUN_1e5dcf6e380(void)
 */

undefined8 * FUN_1e5dcf6e380(undefined8 *param_1,longlong *param_2,ulonglong param_3,uint *param_4)

{
  longlong *plVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulonglong uVar6;
  undefined8 local_res8;
  undefined1 local_res20 [8];
  ulonglong uVar5;
  
  uVar2 = param_3;
  uVar5 = 0;
  do {
    uVar4 = (int)uVar5 + 1;
    uVar5 = (ulonglong)uVar4;
    uVar2 = uVar2 >> 4;
  } while (uVar2 != 0);
  uVar2 = (ulonglong)uVar4 + 2;
  if (param_4 == (uint *)0x0) {
    if ((ulonglong)param_2[2] < param_2[1] + uVar2) {
      (*(code *)param_2[3])(param_2);
    }
    if ((ulonglong)param_2[2] < param_2[1] + 1U) {
      (*(code *)param_2[3])(param_2);
    }
    plVar1 = param_2 + 1;
    *(undefined1 *)(*param_2 + *plVar1) = 0x30;
    param_2[1] = param_2[1] + 1;
    if ((ulonglong)param_2[2] < param_2[1] + 1U) {
      (*(code *)param_2[3])(param_2);
    }
    *(undefined1 *)(*param_2 + *plVar1) = 0x78;
    *plVar1 = *plVar1 + 1;
    FUN_1e5dcf67010(&local_res8,param_2,param_3,uVar4,0);
  }
  else {
    uVar5 = *param_4 - uVar2;
    if (*param_4 <= uVar2) {
      uVar5 = 0;
    }
    uVar6 = uVar5 >> ((&DAT_1e5dd19259c)[*(byte *)((longlong)param_4 + 9) & 0xf] & 0x3f);
    if ((ulonglong)param_2[2] < *(byte *)((longlong)param_4 + 0xf) * uVar5 + param_2[1] + uVar2) {
      (*(code *)param_2[3])(param_2);
    }
    if (uVar6 != 0) {
      puVar3 = (undefined8 *)FUN_1e5dcf65ac0(local_res20,param_2,uVar6,(longlong)param_4 + 0xb);
      param_2 = (longlong *)*puVar3;
    }
    if ((ulonglong)param_2[2] < param_2[1] + 1U) {
      (*(code *)param_2[3])(param_2);
    }
    *(undefined1 *)(param_2[1] + *param_2) = 0x30;
    param_2[1] = param_2[1] + 1;
    if ((ulonglong)param_2[2] < param_2[1] + 1U) {
      (*(code *)param_2[3])(param_2);
    }
    *(undefined1 *)(param_2[1] + *param_2) = 0x78;
    param_2[1] = param_2[1] + 1;
    FUN_1e5dcf67010(&local_res8,param_2,param_3,uVar4,0);
    if (uVar5 - uVar6 != 0) {
      puVar3 = (undefined8 *)
               FUN_1e5dcf65ac0(&local_res8,local_res8,uVar5 - uVar6,(longlong)param_4 + 0xb);
      local_res8 = *puVar3;
    }
  }
  *param_1 = local_res8;
  return param_1;
}

