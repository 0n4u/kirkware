/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce38370
 * RVA: 0x238370
 * Ghidra symbol: FUN_1e5dce38370
 * Signature: undefined FUN_1e5dce38370(void)
 */

undefined8 * FUN_1e5dce38370(undefined8 param_1,undefined8 *param_2,ulonglong *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 *******pppppppuVar7;
  char *pcVar8;
  undefined8 *******pppppppuVar9;
  char local_4c [4];
  undefined8 ******local_48;
  undefined8 uStack_40;
  longlong local_38;
  ulonglong uStack_30;
  
  pcVar8 = local_4c + 1;
  uVar3 = *param_3;
  do {
    pcVar8 = pcVar8 + -1;
    uVar5 = uVar3 / 10;
    *pcVar8 = (char)uVar3 + (char)uVar5 * -10 + '0';
    uVar3 = uVar5;
  } while (uVar5 != 0);
  local_48 = (undefined8 *******)0x0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  if (pcVar8 == local_4c + 1) {
    local_38 = 0;
    uStack_30 = 0xf;
    local_48 = (undefined8 *******)0x0;
  }
  else {
    FUN_1e5dcc0ca90(&local_48,pcVar8);
  }
  uVar3 = uStack_30;
  pppppppuVar7 = (undefined8 *******)local_48;
  iVar1 = (int)param_3[1];
  if (iVar1 == 0) {
LAB_1e5dce386bd:
    *param_2 = local_48;
    param_2[1] = uStack_40;
    param_2[2] = local_38;
    param_2[3] = uStack_30;
    return param_2;
  }
  if (iVar1 == 1) {
    if (0x7fffffffffffffffU - local_38 < 5) {
LAB_1e5dce386ea:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    pppppppuVar9 = &local_48;
    if (0xf < uStack_30) {
      pppppppuVar9 = (undefined8 *******)local_48;
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar5 = local_38 + 5;
    uVar6 = 0xf;
    puVar2 = param_2;
    if (0xf < uVar5) {
      uVar6 = uVar5 | 0xf;
      if (uVar6 < 0x8000000000000000) {
        if (uVar6 < 0x16) {
          uVar6 = 0x16;
        }
      }
      else {
        uVar6 = 0x7fffffffffffffff;
      }
      puVar2 = (undefined8 *)FUN_1e5dcc108e0(uVar6 + 1);
      *param_2 = puVar2;
    }
    param_2[2] = uVar5;
    param_2[3] = uVar6;
    *(undefined4 *)puVar2 = 0x65646f6e;
    *(undefined1 *)((longlong)puVar2 + 4) = 0x3a;
    FUN_1e5dd16b4d0((longlong)puVar2 + 5,pppppppuVar9);
    *(undefined1 *)((longlong)puVar2 + uVar5) = 0;
    if (uVar3 < 0x10) {
      return param_2;
    }
    if (uVar3 + 1 < 0x1000) goto LAB_1e5dce38525;
    pppppppuVar9 = (undefined8 *******)pppppppuVar7[-1];
  }
  else {
    puVar2 = param_2;
    if (iVar1 == 2) {
      if (0x7fffffffffffffffU - local_38 < 5) goto LAB_1e5dce386ea;
      pppppppuVar9 = &local_48;
      if (0xf < uStack_30) {
        pppppppuVar9 = (undefined8 *******)local_48;
      }
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      uVar5 = local_38 + 5;
      uVar6 = 0xf;
      if (0xf < uVar5) {
        uVar6 = uVar5 | 0xf;
        if (uVar6 < 0x8000000000000000) {
          if (uVar6 < 0x16) {
            uVar6 = 0x16;
          }
        }
        else {
          uVar6 = 0x7fffffffffffffff;
        }
        puVar2 = (undefined8 *)FUN_1e5dcc108e0(uVar6 + 1);
        *param_2 = puVar2;
      }
      param_2[2] = uVar5;
      param_2[3] = uVar6;
      *(undefined4 *)puVar2 = 0x6b6e696c;
      *(undefined1 *)((longlong)puVar2 + 4) = 0x3a;
      lVar4 = (longlong)puVar2 + 5;
    }
    else {
      if (iVar1 != 3) goto LAB_1e5dce386bd;
      if (0x7fffffffffffffffU - local_38 < 4) goto LAB_1e5dce386ea;
      pppppppuVar9 = &local_48;
      if (0xf < uStack_30) {
        pppppppuVar9 = (undefined8 *******)local_48;
      }
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      uVar5 = local_38 + 4;
      uVar6 = 0xf;
      if (0xf < uVar5) {
        uVar6 = uVar5 | 0xf;
        if (uVar6 < 0x8000000000000000) {
          if (uVar6 < 0x16) {
            uVar6 = 0x16;
          }
        }
        else {
          uVar6 = 0x7fffffffffffffff;
        }
        puVar2 = (undefined8 *)FUN_1e5dcc108e0(uVar6 + 1);
        *param_2 = puVar2;
      }
      param_2[2] = uVar5;
      param_2[3] = uVar6;
      *(undefined4 *)puVar2 = 0x3a6e6970;
      lVar4 = (longlong)puVar2 + 4;
    }
    FUN_1e5dd16b4d0(lVar4,pppppppuVar9);
    *(undefined1 *)((longlong)puVar2 + uVar5) = 0;
    if (uVar3 < 0x10) {
      return param_2;
    }
    if (uVar3 + 1 < 0x1000) goto LAB_1e5dce38525;
    pppppppuVar9 = (undefined8 *******)pppppppuVar7[-1];
  }
  uVar3 = (longlong)pppppppuVar7 + (-8 - (longlong)pppppppuVar9);
  pppppppuVar7 = pppppppuVar9;
  if (0x1f < uVar3) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_1e5dce38525:
  thunk_FUN_1e5dcd2e250(pppppppuVar7);
  return param_2;
}

