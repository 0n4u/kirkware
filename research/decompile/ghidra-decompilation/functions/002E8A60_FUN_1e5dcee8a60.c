/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee8a60
 * RVA: 0x2E8A60
 * Ghidra symbol: FUN_1e5dcee8a60
 * Signature: undefined FUN_1e5dcee8a60(void)
 */

undefined8 * FUN_1e5dcee8a60(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 *******pppppppuVar3;
  size_t _Size;
  ulonglong uVar4;
  size_t _Size_00;
  char cVar5;
  int iVar6;
  undefined8 *******pppppppuVar7;
  undefined8 *_Buf2;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  size_t sVar11;
  undefined8 *local_e8;
  undefined8 ******local_c8;
  undefined8 uStack_c0;
  size_t local_b8;
  ulonglong uStack_b0;
  longlong local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong uStack_90;
  undefined8 ******local_88;
  undefined8 uStack_80;
  size_t local_78;
  ulonglong uStack_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 *local_48;
  
  puVar9 = param_1;
  if (param_1 == param_2) {
    return param_2;
  }
LAB_1e5dcee8a9c:
  puVar10 = puVar9 + 0xf;
  if (puVar10 == param_2) {
    return param_2;
  }
  pppppppuVar3 = (undefined8 *******)*puVar10;
  uStack_c0 = puVar9[0x10];
  _Size = puVar9[0x11];
  uVar4 = puVar9[0x12];
  puVar9[0x12] = 0xf;
  *(undefined1 *)puVar10 = 0;
  puVar9[0x11] = 0;
  local_a8 = puVar9[0x13];
  uStack_a0 = puVar9[0x14];
  local_98 = puVar9[0x15];
  uStack_90 = puVar9[0x16];
  puVar9[0x16] = 0xf;
  *(undefined1 *)(puVar9 + 0x13) = 0;
  puVar9[0x15] = 0;
  local_88 = (undefined8 ******)puVar9[0x17];
  uStack_80 = puVar9[0x18];
  _Size_00 = puVar9[0x19];
  uStack_70 = puVar9[0x1a];
  *(undefined1 *)(puVar9 + 0x17) = 0;
  puVar9[0x19] = 0;
  puVar9[0x1a] = 0xf;
  local_68 = *(undefined4 *)(puVar9 + 0x1b);
  uVar1 = param_1[3];
  uVar2 = param_1[2];
  local_60 = puVar9[0x1c];
  local_58 = puVar9[0x1d];
  puVar8 = param_1;
  if (0xf < uVar1) {
    puVar8 = (undefined8 *)*param_1;
  }
  pppppppuVar7 = &local_c8;
  if (0xf < uVar4) {
    pppppppuVar7 = pppppppuVar3;
  }
  local_c8 = pppppppuVar3;
  local_b8 = _Size;
  uStack_b0 = uVar4;
  local_78 = _Size_00;
  if ((_Size == uVar2) && ((_Size == 0 || (iVar6 = memcmp(pppppppuVar7,puVar8,_Size), iVar6 == 0))))
  {
    puVar8 = param_1 + 8;
    if (0xf < (ulonglong)param_1[0xb]) {
      puVar8 = (undefined8 *)param_1[8];
    }
    pppppppuVar7 = &local_88;
    if (0xf < uStack_70) {
      pppppppuVar7 = (undefined8 *******)local_88;
    }
    if ((_Size_00 == param_1[10]) &&
       ((_Size_00 == 0 || (iVar6 = memcmp(pppppppuVar7,puVar8,_Size_00), iVar6 == 0)))) {
      cVar5 = FUN_1e5dcc2e140(&local_a8,param_1 + 4);
    }
    else {
      cVar5 = FUN_1e5dcc2e140(&local_88,param_1 + 8);
    }
  }
  else {
    puVar8 = param_1;
    if (0xf < uVar1) {
      puVar8 = (undefined8 *)*param_1;
    }
    pppppppuVar7 = &local_c8;
    if (0xf < uVar4) {
      pppppppuVar7 = pppppppuVar3;
    }
    sVar11 = _Size;
    if (uVar2 < _Size) {
      sVar11 = uVar2;
    }
    iVar6 = memcmp(pppppppuVar7,puVar8,sVar11);
    if (iVar6 == 0) {
      if (_Size < uVar2) {
        cVar5 = -1;
      }
      else {
        if (uVar2 < _Size) goto LAB_1e5dcee8c15;
        cVar5 = '\0';
      }
    }
    else if (iVar6 < 0) {
      cVar5 = -1;
    }
    else {
LAB_1e5dcee8c15:
      cVar5 = '\x01';
    }
  }
  if (-1 < cVar5) {
    local_48 = puVar10;
    puVar9 = puVar9 + 0x12;
    local_e8 = puVar10;
    do {
      uVar1 = puVar9[-0xf];
      uVar2 = puVar9[-0x10];
      local_48 = local_48 + -0xf;
      puVar8 = puVar9 + -0x12;
      _Buf2 = local_48;
      if (0xf < uVar1) {
        _Buf2 = (undefined8 *)*puVar8;
      }
      pppppppuVar7 = &local_c8;
      if (0xf < uVar4) {
        pppppppuVar7 = pppppppuVar3;
      }
      if ((_Size == uVar2) &&
         ((_Size == 0 || (iVar6 = memcmp(pppppppuVar7,_Buf2,_Size), iVar6 == 0)))) {
        puVar8 = puVar9 + -10;
        if (0xf < (ulonglong)puVar9[-7]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        pppppppuVar7 = &local_88;
        if (0xf < uStack_70) {
          pppppppuVar7 = (undefined8 *******)local_88;
        }
        if ((_Size_00 == puVar9[-8]) &&
           ((_Size_00 == 0 || (iVar6 = memcmp(pppppppuVar7,puVar8,_Size_00), iVar6 == 0)))) {
          cVar5 = FUN_1e5dcc2e140(&local_a8,puVar9 + -0xe);
        }
        else {
          cVar5 = FUN_1e5dcc2e140(&local_88,puVar9 + -10);
        }
      }
      else {
        if (0xf < uVar1) {
          puVar8 = (undefined8 *)*puVar8;
        }
        pppppppuVar7 = &local_c8;
        if (0xf < uVar4) {
          pppppppuVar7 = pppppppuVar3;
        }
        sVar11 = _Size;
        if (uVar2 < _Size) {
          sVar11 = uVar2;
        }
        iVar6 = memcmp(pppppppuVar7,puVar8,sVar11);
        if (iVar6 == 0) {
          if (_Size < uVar2) {
            cVar5 = -1;
          }
          else {
            if (uVar2 < _Size) goto LAB_1e5dcee8db2;
            cVar5 = '\0';
          }
        }
        else if (iVar6 < 0) {
          cVar5 = -1;
        }
        else {
LAB_1e5dcee8db2:
          cVar5 = '\x01';
        }
      }
      if (-1 < cVar5) goto LAB_1e5dcee8e17;
      puVar8 = puVar9 + -0x12;
      FUN_1e5dcc1eb30(local_e8,puVar8);
      FUN_1e5dcc1eb30(local_e8 + 4,puVar9 + -0xe);
      FUN_1e5dcc1eb30(local_e8 + 8,puVar9 + -10);
      *(undefined4 *)(local_e8 + 0xc) = *(undefined4 *)(puVar9 + -6);
      local_e8[0xd] = puVar9[-5];
      local_e8[0xe] = puVar9[-4];
      puVar9 = puVar9 + -0xf;
      local_e8 = puVar8;
    } while( true );
  }
  if (puVar10 != param_1) {
    puVar9 = puVar9 + 0x26;
    do {
      puVar8 = puVar9 + -0x26;
      FUN_1e5dcc1eb30(puVar9 + -0x17,puVar8);
      FUN_1e5dcc1eb30(puVar9 + -0x13,puVar9 + -0x22);
      FUN_1e5dcc1eb30(puVar9 + -0xf,puVar9 + -0x1e);
      *(undefined4 *)(puVar9 + -0xb) = *(undefined4 *)(puVar9 + -0x1a);
      puVar9[-10] = puVar9[-0x19];
      puVar9[-9] = puVar9[-0x18];
      puVar9 = puVar9 + -0xf;
    } while (puVar8 != param_1);
  }
  FUN_1e5dcc1eb30(param_1,&local_c8);
  FUN_1e5dcc1eb30(param_1 + 4,&local_a8);
  FUN_1e5dcc1eb30(param_1 + 8,&local_88);
  *(undefined4 *)(param_1 + 0xc) = local_68;
  param_1[0xd] = local_60;
  param_1[0xe] = local_58;
  goto LAB_1e5dcee8e5e;
LAB_1e5dcee8e17:
  FUN_1e5dcc1eb30(local_e8,&local_c8);
  FUN_1e5dcc1eb30(local_e8 + 4,&local_a8);
  FUN_1e5dcc1eb30(local_e8 + 8,&local_88);
  *(undefined4 *)(local_e8 + 0xc) = local_68;
  local_e8[0xd] = local_60;
  local_e8[0xe] = local_58;
LAB_1e5dcee8e5e:
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) &&
       (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1]))))
    goto LAB_1e5dcee8f35;
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_90) {
    if ((0xfff < uStack_90 + 1) && (0x1f < (local_a8 - *(longlong *)(local_a8 + -8)) - 8U))
    goto LAB_1e5dcee8f35;
    thunk_FUN_1e5dcd2e250();
  }
  puVar9 = puVar10;
  if (uStack_b0 < 0x10) goto LAB_1e5dcee8a9c;
  if ((uStack_b0 + 1 < 0x1000) ||
     ((ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])) < 0x20)) {
    thunk_FUN_1e5dcd2e250();
    goto LAB_1e5dcee8a9c;
  }
LAB_1e5dcee8f35:
                    /* WARNING: Subroutine does not return */
  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}

