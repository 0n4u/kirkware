/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6b5c0
 * RVA: 0x36B5C0
 * Ghidra symbol: FUN_1e5dcf6b5c0
 * Signature: undefined FUN_1e5dcf6b5c0(void)
 */

longlong * FUN_1e5dcf6b5c0(longlong *param_1,longlong param_2,longlong *param_3,uint *param_4)

{
  ulonglong uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 local_res8 [8];
  
  uVar1 = param_3[1];
  uVar3 = *param_4 - uVar1;
  if (*param_4 <= uVar1) {
    uVar3 = 0;
  }
  uVar4 = uVar3 >> ((&DAT_1e5dd19259c)[*(byte *)((longlong)param_4 + 9) & 0xf] & 0x3f);
  if (*(ulonglong *)(param_2 + 0x10) <
      *(byte *)((longlong)param_4 + 0xf) * uVar3 + *(longlong *)(param_2 + 8) + uVar1) {
    (**(code **)(param_2 + 0x18))(param_2);
  }
  if (uVar4 != 0) {
    plVar2 = (longlong *)FUN_1e5dcf65ac0(local_res8,param_2,uVar4,(longlong)param_4 + 0xb);
    param_2 = *plVar2;
  }
  FUN_1e5dcf63e60(param_2,*param_3,param_3[1] + *param_3);
  if (uVar3 - uVar4 == 0) {
    *param_1 = param_2;
  }
  else {
    plVar2 = (longlong *)FUN_1e5dcf65ac0(local_res8,param_2,uVar3 - uVar4,(longlong)param_4 + 0xb);
    *param_1 = *plVar2;
  }
  return param_1;
}

