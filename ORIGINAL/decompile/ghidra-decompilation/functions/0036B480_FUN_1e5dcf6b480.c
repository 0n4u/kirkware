/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6b480
 * RVA: 0x36B480
 * Ghidra symbol: FUN_1e5dcf6b480
 * Signature: undefined FUN_1e5dcf6b480(void)
 */

longlong * FUN_1e5dcf6b480(longlong *param_1,longlong param_2,char param_3,uint *param_4)

{
  longlong *plVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char *pcVar5;
  ulonglong uVar6;
  undefined1 local_res8 [8];
  undefined1 local_res20 [8];
  undefined1 local_38 [16];
  
  if ((param_4[2] & 0xfd) != 0) {
    plVar1 = (longlong *)FUN_1e5dcf6a890(local_res8,param_2,param_3,param_4,0);
    *param_1 = *plVar1;
    return param_1;
  }
  pcVar5 = "false";
  if (param_3 != '\0') {
    pcVar5 = "true";
  }
  uVar4 = 0xffffffffffffffff;
  do {
    uVar4 = uVar4 + 1;
  } while (pcVar5[uVar4] != '\0');
  uVar3 = *param_4 - uVar4;
  if (*param_4 <= uVar4) {
    uVar3 = 0;
  }
  uVar6 = uVar3 >> ((&DAT_1e5dd192594)[*(byte *)((longlong)param_4 + 9) & 0xf] & 0x3f);
  uVar2 = *(byte *)((longlong)param_4 + 0xf) * uVar3 + *(longlong *)(param_2 + 8) + uVar4;
  if (*(ulonglong *)(param_2 + 0x10) < uVar2) {
    (**(code **)(param_2 + 0x18))(param_2,uVar2);
  }
  if (uVar6 != 0) {
    plVar1 = (longlong *)FUN_1e5dcf65ac0(local_res20,param_2,uVar6,(longlong)param_4 + 0xb);
    param_2 = *plVar1;
  }
  FUN_1e5dcf63e60(param_2,pcVar5,pcVar5 + uVar4);
  if (uVar3 - uVar6 != 0) {
    plVar1 = (longlong *)FUN_1e5dcf65ac0(local_38,param_2,uVar3 - uVar6,(longlong)param_4 + 0xb);
    param_2 = *plVar1;
  }
  *param_1 = param_2;
  return param_1;
}

