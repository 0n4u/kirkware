/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0314b0
 * RVA: 0x4314B0
 * Ghidra symbol: FUN_1e5dd0314b0
 * Signature: undefined FUN_1e5dd0314b0(void)
 */

int FUN_1e5dd0314b0(undefined1 *param_1,char *param_2,undefined8 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  undefined1 local_28 [32];
  
  lVar3 = FUN_1e5dd0bde40(param_1,&DAT_1e5dd2692ec);
  puVar5 = param_1;
  if (lVar3 != 0) {
    puVar5 = (undefined1 *)(lVar3 + 2);
  }
  if (*param_2 == '/') {
    if (param_2[1] == '/') {
      param_2 = param_2 + 2;
      *puVar5 = 0;
      uVar7 = 0;
      goto LAB_1e5dd031574;
    }
    uVar6 = 0x2f;
  }
  else {
    if (*param_2 != '#') {
      puVar4 = (undefined1 *)FUN_1e5dd0bdd7c(puVar5,0x3f);
      if ((puVar4 != (undefined1 *)0x0) ||
         (puVar4 = (undefined1 *)FUN_1e5dd0bdd7c(puVar5,0x23), puVar4 != (undefined1 *)0x0)) {
        *puVar4 = 0;
      }
      if ((*param_2 != '?') && (lVar3 = FUN_1e5dd0be0f0(puVar5,0x2f), lVar3 != 0)) {
        *(undefined1 *)(lVar3 + 1) = 0;
      }
      uVar7 = 1;
      goto LAB_1e5dd031574;
    }
    uVar6 = 0x23;
  }
  puVar5 = (undefined1 *)FUN_1e5dd0bdd7c(puVar5,uVar6);
  uVar7 = 1;
  if (puVar5 != (undefined1 *)0x0) {
    *puVar5 = 0;
  }
LAB_1e5dd031574:
  FUN_1e5dcfe85a0(local_28,8000000);
  iVar1 = FUN_1e5dcfe8500(local_28,param_1);
  if (iVar1 == 0) {
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (param_2[lVar3] != '\0');
    iVar2 = FUN_1e5dd031620(local_28,param_2,lVar3,uVar7,0);
    if (iVar2 == 0) {
      uVar6 = FUN_1e5dcc0eab0(local_28);
      iVar2 = FUN_1e5dd031410(uVar6,param_3,param_4 & 0xffffffef);
    }
    FUN_1e5dcfe8570(local_28);
  }
  else {
    iVar2 = 7;
    if (iVar1 == 100) {
      iVar2 = 0x1f;
    }
  }
  return iVar2;
}

