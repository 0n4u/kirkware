/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfee120
 * RVA: 0x3EE120
 * Ghidra symbol: FUN_1e5dcfee120
 * Signature: undefined FUN_1e5dcfee120(void)
 */

longlong FUN_1e5dcfee120(longlong param_1,char *param_2,longlong param_3,undefined1 param_4)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 local_48 [32];
  
  lVar4 = 0;
  lVar8 = 0;
  if (param_3 == 0) {
    param_3 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0x7f8);
    if (param_3 == 0) {
      return 0;
    }
    lVar7 = 0x3f;
    lVar5 = param_3;
    do {
      FUN_1e5dcffdc70(lVar5,0);
      lVar5 = lVar5 + 0x20;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    *(undefined8 *)(param_3 + 0x7e0) = 0x7fffffffffffffff;
  }
  *(undefined1 *)(param_3 + 0x7f1) = param_4;
  if (param_1 != 0) {
    lVar5 = lVar4;
    if ((param_2 != (char *)0x0) && (lVar5 = lVar8, *param_2 != '\0')) {
      if ((*param_2 == '-') && (param_2[1] == '\0')) {
        lVar4 = FUN_1e5dd0cbfc0(0);
      }
      else {
        lVar4 = FUN_1e5dcfe7e80(param_2,&DAT_1e5dd266818);
        lVar5 = lVar4;
        if (lVar4 == 0) {
          FUN_1e5dcfe9190(param_1,"WARNING: failed to open cookie file \"%s\"",param_2);
          lVar5 = lVar8;
        }
      }
    }
    *(undefined1 *)(param_3 + 0x7f0) = 0;
    if (lVar4 != 0) {
      FUN_1e5dcfe85a0(local_48,5000);
      iVar3 = FUN_1e5dd014b80(local_48,lVar4);
      while (iVar3 != 0) {
        lVar8 = FUN_1e5dcc0eab0(local_48);
        uVar6 = 0;
        iVar3 = FUN_1e5dcfe8420(lVar8,"Set-Cookie:",0xb);
        if (iVar3 != 0) {
          pcVar1 = (char *)(lVar8 + 0xb);
          lVar8 = lVar8 + 0xb;
          uVar6 = 1;
          cVar2 = *pcVar1;
          while ((cVar2 != '\0' && ((cVar2 == ' ' || (cVar2 == '\t'))))) {
            pcVar1 = (char *)(lVar8 + 1);
            lVar8 = lVar8 + 1;
            cVar2 = *pcVar1;
          }
        }
        FUN_1e5dcfed900(param_1,param_3,uVar6,1,lVar8,0,0,1);
        iVar3 = FUN_1e5dd014b80(local_48,lVar4);
      }
      FUN_1e5dcfe8570(local_48);
      FUN_1e5dcfef8e0(param_3);
      if (lVar5 != 0) {
        FUN_1e5dd0cbca8(lVar5);
      }
    }
    *(undefined1 *)(param_1 + 0x1363) = 1;
  }
  *(undefined1 *)(param_3 + 0x7f0) = 1;
  return param_3;
}

