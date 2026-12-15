/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceea270
 * RVA: 0x2EA270
 * Ghidra symbol: FUN_1e5dceea270
 * Signature: undefined FUN_1e5dceea270(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_1e5dceea270(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 *******pppppppuVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *******pppppppuVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  undefined8 *******local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  
  puVar5 = param_1;
  if (param_1 != param_2) {
joined_r0x01e5dceea29f:
    puVar5 = puVar5 + 5;
    if (puVar5 != param_2) {
      pppppppuVar2 = (undefined8 *******)*puVar5;
      uStack_60 = puVar5[1];
      puVar9 = puVar5 + 4;
      uVar3 = puVar5[2];
      uVar4 = puVar5[3];
      *(undefined1 *)puVar5 = 0;
      puVar5[2] = 0;
      puVar5[3] = 0xf;
      local_48 = *puVar9;
      uVar1 = param_1[2];
      puVar8 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar8 = (undefined8 *)*param_1;
      }
      pppppppuVar7 = &local_68;
      if (0xf < uVar4) {
        pppppppuVar7 = pppppppuVar2;
      }
      uVar11 = uVar3;
      if (uVar1 < uVar3) {
        uVar11 = uVar1;
      }
      local_68 = pppppppuVar2;
      local_58 = uVar3;
      uStack_50 = uVar4;
      iVar6 = memcmp(pppppppuVar7,puVar8,uVar11);
      puVar8 = puVar5;
      if (iVar6 == 0) {
        if (uVar1 <= uVar3) goto LAB_1e5dceea350;
      }
      else if (-1 < iVar6) {
LAB_1e5dceea350:
        do {
          uVar1 = puVar8[-3];
          puVar10 = puVar8 + -5;
          puVar9 = puVar10;
          if (0xf < (ulonglong)puVar8[-2]) {
            puVar9 = (undefined8 *)*puVar10;
          }
          pppppppuVar7 = &local_68;
          if (0xf < uVar4) {
            pppppppuVar7 = pppppppuVar2;
          }
          uVar11 = uVar3;
          if (uVar1 < uVar3) {
            uVar11 = uVar1;
          }
          iVar6 = memcmp(pppppppuVar7,puVar9,uVar11);
          if (iVar6 == 0) {
            if (uVar1 <= uVar3) goto LAB_1e5dceea38f;
          }
          else if (-1 < iVar6) goto LAB_1e5dceea38f;
          FUN_1e5dcc1eb30(puVar8,puVar10);
          puVar8[4] = puVar8[-1];
          puVar8 = puVar10;
        } while( true );
      }
      while (puVar8 != param_1) {
        puVar8 = puVar9 + -9;
        FUN_1e5dcc1eb30(puVar9 + -4,puVar8);
        *puVar9 = puVar9[-5];
        puVar9 = puVar9 + -5;
      }
      FUN_1e5dcc1eb30(param_1,&local_68);
      param_1[4] = local_48;
      goto LAB_1e5dceea3a5;
    }
  }
  return param_2;
LAB_1e5dceea38f:
  FUN_1e5dcc1eb30(puVar8,&local_68);
  puVar8[4] = local_48;
LAB_1e5dceea3a5:
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  goto joined_r0x01e5dceea29f;
}

