/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c52e8
 * RVA: 0x4C52E8
 * Ghidra symbol: FUN_1e5dd0c52e8
 * Signature: undefined FUN_1e5dd0c52e8(void)
 */

void FUN_1e5dd0c52e8(longlong *param_1,char *param_2,int param_3,int *param_4,longlong param_5)

{
  undefined8 uVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = param_2 + param_3;
  uVar1 = *(undefined8 *)(param_5 + 0x2c);
  do {
    if (param_2 == pcVar3) {
LAB_1e5dd0c539a:
      *(undefined8 *)(param_5 + 0x2c) = uVar1;
      return;
    }
    if ((((*(uint *)(*param_1 + 0x14) >> 0xc & 1) == 0) || (*(longlong *)(*param_1 + 8) != 0)) &&
       (iVar2 = FUN_1e5dd0cb64c((int)*param_2,*param_1,param_5), iVar2 == -1)) {
      if ((*(char *)(param_5 + 0x30) == '\0') || (*(int *)(param_5 + 0x2c) != 0x2a)) {
        *param_4 = -1;
        goto LAB_1e5dd0c539a;
      }
      if ((((*(uint *)(*param_1 + 0x14) >> 0xc & 1) != 0) && (*(longlong *)(*param_1 + 8) == 0)) ||
         (iVar2 = FUN_1e5dd0cb64c(0x3f,*param_1,param_5), iVar2 != -1)) goto LAB_1e5dd0c5386;
      *param_4 = -1;
    }
    else {
LAB_1e5dd0c5386:
      *param_4 = *param_4 + 1;
    }
    param_2 = param_2 + 1;
  } while( true );
}

