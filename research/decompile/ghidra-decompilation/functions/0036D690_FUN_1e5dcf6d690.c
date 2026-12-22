/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6d690
 * RVA: 0x36D690
 * Ghidra symbol: FUN_1e5dcf6d690
 * Signature: undefined FUN_1e5dcf6d690(void)
 */

undefined8 *
FUN_1e5dcf6d690(undefined8 *param_1,longlong *param_2,char param_3,uint *param_4,byte param_5)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 local_38 [16];
  
  bVar1 = *(byte *)((longlong)param_4 + 9);
  if (param_3 == '\0') {
    puVar3 = (undefined4 *)&DAT_1e5dd1925a8;
    puVar7 = (undefined4 *)&DAT_1e5dd244680;
  }
  else {
    puVar3 = (undefined4 *)&DAT_1e5dd1925a4;
    puVar7 = &DAT_1e5dd244694;
  }
  bVar2 = *(byte *)((longlong)param_4 + 0xf);
  if ((char)bVar1 < '\0') {
    puVar7 = puVar3;
  }
  uVar8 = (ulonglong)(param_5 != 0) + 3;
  uVar5 = (uint)bVar1;
  if ((bVar2 == 1) && (uVar5 = (uint)bVar1, *(char *)((longlong)param_4 + 0xb) == '0')) {
    *(undefined1 *)((longlong)param_4 + 0xb) = 0x20;
    *(undefined1 *)((longlong)param_4 + 0xf) = 1;
    uVar5 = (uint)*(byte *)((longlong)param_4 + 9);
  }
  uVar6 = *param_4 - uVar8;
  if (*param_4 <= uVar8) {
    uVar6 = 0;
  }
  uVar9 = uVar6 >> ((&DAT_1e5dd192594)[uVar5 & 0xf] & 0x3f);
  uVar8 = bVar2 * uVar6 + param_2[1] + uVar8;
  if ((ulonglong)param_2[2] < uVar8) {
    (*(code *)param_2[3])(param_2,uVar8);
  }
  if (uVar9 != 0) {
    puVar4 = (undefined8 *)FUN_1e5dcf65ac0(local_38,param_2,uVar9,(longlong)param_4 + 0xb);
    param_2 = (longlong *)*puVar4;
  }
  if (param_5 != 0) {
    if ((ulonglong)param_2[2] < param_2[1] + 1U) {
      (*(code *)param_2[3])(param_2);
    }
    *(char *)(param_2[1] + *param_2) = (char)(0x202b2d00 >> ((param_5 & 3) << 3));
    param_2[1] = param_2[1] + 1;
  }
  FUN_1e5dcf63e60(param_2,puVar7,(undefined *)((longlong)puVar7 + 3));
  if (uVar6 - uVar9 == 0) {
    *param_1 = param_2;
  }
  else {
    puVar4 = (undefined8 *)FUN_1e5dcf65ac0(local_38,param_2,uVar6 - uVar9,(longlong)param_4 + 0xb);
    *param_1 = *puVar4;
  }
  return param_1;
}

