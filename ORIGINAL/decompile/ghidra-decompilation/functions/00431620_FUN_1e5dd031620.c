/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd031620
 * RVA: 0x431620
 * Ghidra symbol: FUN_1e5dd031620
 * Signature: undefined FUN_1e5dd031620(void)
 */

undefined8
FUN_1e5dd031620(undefined8 param_1,byte *param_2,longlong param_3,char param_4,undefined8 param_5)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined *puVar6;
  undefined8 uVar7;
  bool bVar8;
  bool bVar9;
  
  bVar8 = (byte)param_5 == 0;
  pbVar4 = param_2;
  if (param_4 == '\0') {
    lVar3 = FUN_1e5dd0bde40(param_2,&DAT_1e5dd2692ec);
    pbVar5 = param_2;
    if (lVar3 != 0) {
      pbVar5 = (byte *)(lVar3 + 2);
    }
    pbVar4 = (byte *)FUN_1e5dd0bdd7c(pbVar5,0x3f);
    pbVar5 = (byte *)FUN_1e5dd0bdd7c(pbVar5,0x2f);
    if (pbVar5 == (byte *)0x0) {
      lVar3 = -1;
      do {
        lVar3 = lVar3 + 1;
      } while (param_2[lVar3] != 0);
      pbVar5 = param_2 + lVar3;
    }
    if (pbVar4 == (byte *)0x0) {
      lVar3 = -1;
      do {
        lVar3 = lVar3 + 1;
      } while (param_2[lVar3] != 0);
      pbVar4 = param_2 + lVar3;
    }
    if (pbVar5 < pbVar4) {
      pbVar4 = pbVar5;
    }
  }
  do {
    if (param_3 == 0) {
      return 0;
    }
    if (param_2 < pbVar4) {
      iVar2 = thunk_FUN_1e5dcfe86d0(param_1,param_2,1);
      bVar9 = iVar2 == 0;
    }
    else {
      bVar1 = *param_2;
      if (bVar1 == 0x20) {
        puVar6 = &DAT_1e5dd1bbf3c;
        uVar7 = 3;
        if (!bVar8) {
          uVar7 = 1;
          puVar6 = &DAT_1e5dd270068;
        }
        iVar2 = thunk_FUN_1e5dcfe86d0(param_1,puVar6,uVar7);
        bVar9 = iVar2 == 0;
      }
      else {
        if (bVar1 == 0x3f) {
          bVar8 = false;
LAB_1e5dd031732:
          uVar7 = 1;
          pbVar5 = param_2;
        }
        else {
          if (((bVar1 < 0x20) || (bVar1 == 0x7f)) || ((0x20 < bVar1 && (bVar1 < 0x7f))))
          goto LAB_1e5dd031732;
          param_5._0_1_ = 0x25;
          pbVar5 = (byte *)&param_5;
          uVar7 = 3;
          param_5._1_2_ = CONCAT11("0123456789abcdef"[bVar1 & 0xf],"0123456789abcdef"[bVar1 >> 4]);
        }
        iVar2 = thunk_FUN_1e5dcfe86d0(param_1,pbVar5,uVar7);
        bVar9 = iVar2 == 0;
      }
    }
    if (!bVar9) {
      if (iVar2 != 100) {
        return 7;
      }
      return 0x1f;
    }
    param_2 = param_2 + 1;
    param_3 = param_3 + -1;
  } while( true );
}

