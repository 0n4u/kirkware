/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc651b0
 * RVA: 0x651B0
 * Ghidra symbol: FUN_1e5dcc651b0
 * Signature: undefined FUN_1e5dcc651b0(void)
 */

undefined8 * FUN_1e5dcc651b0(undefined8 *param_1,char param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined1 local_78 [32];
  undefined1 local_58 [64];
  
  *param_1 = &PTR_FUN_1e5dd262808;
  *(char *)(param_1 + 0xc) = param_2;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  puVar1 = param_1 + 1;
  if (param_2 == '\0') {
    iVar3 = FUN_1e5dcf4b970(puVar1,param_3,8,0x1f,8,0,"1.3.1",0x58);
  }
  else {
    *(undefined4 *)(param_1 + 2) = 0;
    *puVar1 = 0;
    if (puVar1 == (undefined8 *)0x0) {
      iVar3 = -2;
    }
    else {
      param_1[5] = 0;
      pcVar4 = (code *)param_1[7];
      if (pcVar4 == (code *)0x0) {
        param_1[7] = FUN_1e5dcf4e300;
        param_1[9] = 0;
        pcVar4 = FUN_1e5dcf4e300;
      }
      if (param_1[8] == 0) {
        param_1[8] = FUN_1e5dcd69f30;
      }
      if (pcVar4 == FUN_1e5dcf4e300) {
        puVar5 = (undefined8 *)_malloc_base(0x1bf0);
      }
      else {
        puVar5 = (undefined8 *)(*pcVar4)(param_1[9],1,0x1bf0);
      }
      if (puVar5 == (undefined8 *)0x0) {
        iVar3 = -4;
      }
      else {
        param_1[6] = puVar5;
        *puVar5 = puVar1;
        puVar5[8] = 0;
        *(undefined4 *)(puVar5 + 1) = 0x3f34;
        if ((((param_1[7] == 0) || (pcVar4 = (code *)param_1[8], pcVar4 == (code *)0x0)) ||
            (puVar2 = (undefined8 *)param_1[6], puVar2 == (undefined8 *)0x0)) ||
           (((undefined8 *)*puVar2 != puVar1 || (0x1f < *(int *)(puVar2 + 1) - 0x3f34U)))) {
          iVar3 = -2;
        }
        else {
          if ((puVar2[8] != 0) && (*(int *)(puVar2 + 6) != 0xf)) {
            if (pcVar4 == FUN_1e5dcd69f30) {
              thunk_FUN_1e5dd0e06e0(puVar2[8]);
            }
            else {
              (*pcVar4)(param_1[9]);
            }
            puVar2[8] = 0;
          }
          *(undefined4 *)(puVar2 + 2) = 7;
          *(undefined4 *)(puVar2 + 6) = 0xf;
          iVar3 = inflateReset(puVar1);
          if (iVar3 == 0) goto LAB_1e5dcc6535e;
        }
        if ((code *)param_1[8] == FUN_1e5dcd69f30) {
          thunk_FUN_1e5dd0e06e0(puVar5);
          param_1[6] = 0;
        }
        else {
          (*(code *)param_1[8])(param_1[9],puVar5);
          param_1[6] = 0;
        }
      }
    }
  }
LAB_1e5dcc6535e:
  *(int *)((longlong)param_1 + 100) = iVar3;
  if (iVar3 != 0) {
    FUN_1e5dcc0ca20(local_78,param_1[5]);
    FUN_1e5dcc64e90(local_58,local_78,iVar3);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_58,&DAT_1e5dd2f1c20);
  }
  return param_1;
}

