/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc65710
 * RVA: 0x65710
 * Ghidra symbol: FUN_1e5dcc65710
 * Signature: undefined FUN_1e5dcc65710(void)
 */

void FUN_1e5dcc65710(int *param_1,char param_2,undefined4 param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 local_70 [24];
  undefined1 local_58 [64];
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    uVar3 = FUN_1e5dd09bee4(0x68);
    uVar3 = FUN_1e5dcc651b0(uVar3,param_2,param_3);
    puVar4 = (undefined8 *)*param_4;
    *param_4 = uVar3;
  }
  else if (iVar1 == 1) {
    puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x60);
    *puVar2 = &PTR_FUN_1e5dd262788;
    *(char *)(puVar2 + 0xb) = param_2;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    if (param_2 == '\0') {
      iVar1 = FUN_1e5dcf51130(puVar2 + 1,param_3,0,0x1e);
    }
    else {
      *(undefined4 *)(puVar2 + 2) = 0;
      puVar2[1] = 0;
      iVar1 = FUN_1e5dcf51680();
    }
    *(int *)((longlong)puVar2 + 0x5c) = iVar1;
    if (iVar1 != 0) {
      FUN_1e5dcc640e0(local_58,iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_58,&DAT_1e5dd2f1ac8);
    }
    puVar4 = (undefined8 *)*param_4;
    *param_4 = puVar2;
  }
  else {
    if (iVar1 != 2) {
      FUN_1e5dcc17240(local_70,"Unrecognized compression type.");
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_70,&DAT_1e5dd2f1b08);
    }
    puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x98);
    puVar4 = puVar2 + 1;
    *puVar4 = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    *(undefined4 *)(puVar2 + 0xf) = 0;
    *(undefined4 *)((longlong)puVar2 + 0x7c) = 0;
    *(undefined4 *)(puVar2 + 0x10) = 0;
    *(undefined4 *)((longlong)puVar2 + 0x84) = 0;
    puVar2[0x11] = 0;
    *puVar2 = &PTR_FUN_1e5dd262968;
    *(char *)(puVar2 + 0x12) = param_2;
    if (param_2 == '\0') {
      iVar1 = FUN_1e5dd087cc0(puVar4,param_3,4);
    }
    else {
      puVar2[2] = 0;
      *puVar4 = 0;
      iVar1 = FUN_1e5dd088020(puVar4,0xffffffffffffffff,0);
    }
    if (iVar1 != 0) {
      FUN_1e5dcc64820(local_58,iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_58,&DAT_1e5dd2f1bc0);
    }
    puVar4 = (undefined8 *)*param_4;
    *param_4 = puVar2;
  }
  if (puVar4 != (undefined8 *)0x0) {
    (**(code **)*puVar4)(puVar4,1);
  }
  return;
}

