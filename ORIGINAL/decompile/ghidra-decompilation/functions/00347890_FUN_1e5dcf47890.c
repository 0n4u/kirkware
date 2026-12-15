/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf47890
 * RVA: 0x347890
 * Ghidra symbol: FUN_1e5dcf47890
 * Signature: undefined FUN_1e5dcf47890(void)
 */

undefined8 * FUN_1e5dcf47890(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 ***pppuVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  ulonglong _Size;
  ulonglong uVar9;
  undefined8 ***pppuVar10;
  undefined8 *puVar11;
  undefined8 **local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (param_1 == param_2) {
    return param_2;
  }
  puVar11 = param_1 + 8;
  if (puVar11 != param_2) {
    puVar3 = param_1 + 0xe;
    do {
      pppuVar10 = (undefined8 ***)*puVar11;
      uStack_70 = puVar11[1];
      puVar6 = puVar3 + -2;
      uVar8 = puVar11[2];
      uVar9 = puVar11[3];
      puVar3[-3] = 0xf;
      *(undefined1 *)puVar11 = 0;
      puVar3[-4] = 0;
      local_58 = *puVar6;
      uStack_50 = puVar3[-1];
      local_48 = *puVar3;
      uStack_40 = puVar3[1];
      *(undefined1 *)puVar6 = 0;
      *puVar3 = 0;
      puVar3[1] = 0xf;
      uVar1 = param_1[2];
      puVar5 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar5 = (undefined8 *)*param_1;
      }
      pppuVar4 = &local_78;
      if (0xf < uVar9) {
        pppuVar4 = pppuVar10;
      }
      _Size = uVar8;
      if (uVar1 < uVar8) {
        _Size = uVar1;
      }
      local_78 = pppuVar10;
      local_68 = uVar8;
      uStack_60 = uVar9;
      iVar2 = memcmp(pppuVar4,puVar5,_Size);
      puVar7 = puVar11;
      puVar5 = puVar11;
      if (iVar2 == 0) {
        if (uVar1 <= uVar8) {
LAB_1e5dcf479a0:
          do {
            uVar1 = puVar7[-6];
            puVar5 = puVar7 + -8;
            puVar6 = puVar5;
            if (0xf < (ulonglong)puVar7[-5]) {
              puVar6 = (undefined8 *)*puVar5;
            }
            pppuVar4 = &local_78;
            if (0xf < uVar9) {
              pppuVar4 = pppuVar10;
            }
            uVar9 = uVar8;
            if (uVar1 < uVar8) {
              uVar9 = uVar1;
            }
            iVar2 = memcmp(pppuVar4,puVar6,uVar9);
            if (iVar2 == 0) {
              if (uVar1 <= uVar8) goto LAB_1e5dcf479e2;
            }
            else if (-1 < iVar2) goto LAB_1e5dcf479e2;
            FUN_1e5dcc1eb30(puVar7,puVar5);
            FUN_1e5dcc1eb30(puVar7 + 4,puVar7 + -4);
            puVar7 = puVar5;
            uVar8 = local_68;
            pppuVar10 = (undefined8 ***)local_78;
            uVar9 = uStack_60;
          } while( true );
        }
      }
      else if (-1 < iVar2) goto LAB_1e5dcf479a0;
      while (puVar7 = param_1, puVar5 != param_1) {
        puVar5 = puVar6 + -0xc;
        FUN_1e5dcc1eb30(puVar6 + -4,puVar5);
        FUN_1e5dcc1eb30(puVar6,puVar6 + -8);
        puVar6 = puVar6 + -8;
      }
LAB_1e5dcf479e2:
      FUN_1e5dcc1eb30(puVar7,&local_78);
      FUN_1e5dcc1eb30(puVar7 + 4,&local_58);
      FUN_1e5dccea930(&local_78);
      puVar11 = puVar11 + 8;
      puVar3 = puVar3 + 8;
    } while (puVar11 != param_2);
  }
  return param_2;
}

