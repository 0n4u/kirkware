/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd050da0
 * RVA: 0x450DA0
 * Ghidra symbol: FUN_1e5dd050da0
 * Signature: undefined FUN_1e5dd050da0(void)
 */

void FUN_1e5dd050da0(longlong param_1,longlong param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  char local_res8 [8];
  
  if ((*(byte *)(param_1 + 0x164) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"missing IHDR");
  }
  if (param_3 < 2) {
    FUN_1e5dd04f980(param_1,param_3);
    FUN_1e5dd044ac0(param_1,"too short");
    return;
  }
  if ((param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x10000) != 0)) {
    FUN_1e5dd04f980(param_1,param_3);
    FUN_1e5dd044ac0(param_1,"duplicate");
    return;
  }
  *(uint *)(param_2 + 0x134) = *(uint *)(param_2 + 0x134) | 0x8000;
  lVar3 = FUN_1e5dd04df60(param_1,param_3);
  *(longlong *)(param_2 + 0x100) = lVar3;
  if (lVar3 == 0) {
    FUN_1e5dd04f980(param_1,param_3);
    FUN_1e5dd044ac0(param_1,"out of memory");
    return;
  }
  uVar5 = 0;
  while( true ) {
    FUN_1e5dd04db90(param_1,local_res8,1);
    FUN_1e5dd0460f0(param_1,local_res8,1);
    pcVar1 = *(char **)(param_2 + 0x100);
    pcVar1[uVar5] = local_res8[0];
    if (((int)uVar5 == 1) && (((local_res8[0] + 0xb7U & 0xfb) != 0 || (*pcVar1 != local_res8[0]))))
    break;
    uVar4 = (int)uVar5 + 1;
    uVar5 = (ulonglong)uVar4;
    if (param_3 <= uVar4) {
      iVar2 = FUN_1e5dd04f980(param_1,0);
      if (iVar2 == 0) {
        FUN_1e5dd04e400(param_1,param_2,param_3,*(undefined8 *)(param_2 + 0x100));
      }
LAB_1e5dd050ec6:
      FUN_1e5dd04de40(param_1,*(undefined8 *)(param_2 + 0x100));
      *(undefined8 *)(param_2 + 0x100) = 0;
      return;
    }
  }
  FUN_1e5dd04f980(param_1,param_3 - 2);
  FUN_1e5dd044ac0(param_1,"incorrect byte-order specifier");
  goto LAB_1e5dd050ec6;
}

