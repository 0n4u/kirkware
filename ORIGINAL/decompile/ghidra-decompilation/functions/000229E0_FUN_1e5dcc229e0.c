/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc229e0
 * RVA: 0x229E0
 * Ghidra symbol: FUN_1e5dcc229e0
 * Signature: undefined FUN_1e5dcc229e0(void)
 */

undefined8 * FUN_1e5dcc229e0(undefined1 *param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  undefined8 *puVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined2 **ppuVar6;
  undefined8 uVar7;
  char *pcVar8;
  longlong lVar9;
  undefined2 ***pppuVar10;
  undefined1 local_res8 [8];
  undefined2 local_res20 [4];
  undefined2 **local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8 [4];
  int local_c8 [2];
  undefined2 *local_c0 [2];
  undefined2 *local_b0;
  undefined2 **local_a8;
  int *local_a0;
  longlong local_98;
  undefined2 **local_90;
  undefined2 ***local_88;
  undefined2 **local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  char local_19;
  
  switch(*param_1) {
  case 0:
    *param_2 = *(undefined8 *)*param_3;
    return param_2;
  case 1:
    FUN_1e5dcc23f30(param_3,param_2,*(undefined4 *)(param_1 + 8));
    return param_2;
  case 2:
    puVar2 = (undefined8 *)param_3[1];
    local_e8 = (undefined2 **)*puVar2;
    uStack_e0 = puVar2[1];
    local_d8[0] = *(undefined4 *)(puVar2 + 2);
    FUN_1e5dcc26db0(param_2,*(undefined8 *)*param_3,*(undefined4 *)(param_1 + 8),&local_e8,
                    ((undefined8 *)*param_3)[3]);
    return param_2;
  case 3:
    puVar2 = (undefined8 *)param_3[1];
    local_e8 = (undefined2 **)*puVar2;
    uStack_e0 = puVar2[1];
    local_d8[0] = *(undefined4 *)(puVar2 + 2);
    FUN_1e5dcc27270(param_2,*(undefined8 *)*param_3,*(undefined8 *)(param_1 + 8),&local_e8,
                    ((undefined8 *)*param_3)[3]);
    return param_2;
  case 4:
    puVar2 = (undefined8 *)param_3[1];
    local_e8 = (undefined2 **)*puVar2;
    uStack_e0 = puVar2[1];
    local_d8[0] = *(undefined4 *)(puVar2 + 2);
    FUN_1e5dcc27970(param_2,*(undefined8 *)*param_3,*(undefined8 *)(param_1 + 8),&local_e8,
                    ((undefined8 *)*param_3)[3]);
    return param_2;
  case 5:
    puVar2 = (undefined8 *)param_3[1];
    local_e8 = (undefined2 **)*puVar2;
    uStack_e0 = puVar2[1];
    local_d8[0] = *(undefined4 *)(puVar2 + 2);
    FUN_1e5dcc243c0(param_2,*(undefined8 *)*param_3,param_1[8],&local_e8,((undefined8 *)*param_3)[3]
                   );
    return param_2;
  case 6:
    puVar2 = (undefined8 *)param_3[1];
    local_res8[0] = param_1[8];
    local_e8 = (undefined2 **)*puVar2;
    uStack_70 = puVar2[1];
    local_d8[0] = *(undefined4 *)(puVar2 + 2);
    uVar7 = *(undefined8 *)*param_3;
    local_78 = local_e8;
    local_68 = local_d8[0];
    if (((char)uStack_70 != '\0') && ((char)uStack_70 != 'c')) {
      uStack_e0 = uStack_70;
      FUN_1e5dcc25ff0(param_2,uVar7,local_res8[0],&local_e8,((undefined8 *)*param_3)[3]);
      return param_2;
    }
    uStack_e0 = 1;
    pppuVar10 = &local_78;
    local_e8 = (undefined2 **)local_res8;
    break;
  case 7:
    FUN_1e5dcc24630(param_2,*(undefined8 *)*param_3,*(undefined4 *)(param_1 + 8),param_3[1],
                    ((undefined8 *)*param_3)[3]);
    return param_2;
  case 8:
    FUN_1e5dcc252b0(param_2,*(undefined8 *)*param_3,*(undefined8 *)(param_1 + 8),param_3[1],
                    ((undefined8 *)*param_3)[3]);
    return param_2;
  case 9:
    FUN_1e5dcc252b0(param_2,*(undefined8 *)*param_3,*(undefined8 *)(param_1 + 8),param_3[1],
                    ((undefined8 *)*param_3)[3]);
    return param_2;
  case 10:
    uVar5 = *(ulonglong *)(param_1 + 8);
    lVar3 = param_3[1];
    uVar7 = *(undefined8 *)*param_3;
    pcVar8 = &stack0xffffffffffffffe8;
    do {
      pcVar8 = pcVar8 + -1;
      uVar4 = (uint)uVar5;
      uVar5 = uVar5 >> 4;
      *pcVar8 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar4 & 0xf];
    } while (uVar5 != 0);
    lVar9 = (longlong)&stack0xffffffffffffffe8 - (longlong)pcVar8;
    if (lVar9 < 0x11) {
      FUN_1e5dd16b4d0(local_c0,pcVar8,lVar9);
      uStack_e0 = (ulonglong)uStack_e0._4_4_ << 0x20;
      local_e8 = (undefined2 **)((longlong)local_c0 + lVar9);
    }
    else {
      local_e8 = &local_b0;
      uStack_e0 = CONCAT44(uStack_e0._4_4_,0x84);
    }
    local_c8[0] = ((int)local_e8 - (int)local_c0) + 2;
    local_res20[0] = 0x7830;
    if (*(char *)(lVar3 + 8) == 'P') {
      local_res20[0] = 0x5830;
      for (ppuVar6 = local_c0; ppuVar6 != local_e8; ppuVar6 = (undefined2 **)((longlong)ppuVar6 + 1)
          ) {
        cVar1 = *(char *)ppuVar6;
        if (('`' < cVar1) && (cVar1 < '{')) {
          *(char *)ppuVar6 = cVar1 + -0x20;
        }
      }
    }
    local_98 = lVar3;
    if ((*(char *)(lVar3 + 0xd) == '\0') || (*(char *)(lVar3 + 9) != '\0')) {
      local_b0 = local_res20;
      local_res8[0] = 0;
      local_a8 = (undefined2 **)local_res8;
      local_a0 = local_c8;
      local_90 = local_c0;
      local_88 = &local_e8;
      FUN_1e5dcc281d0(param_2,uVar7,local_c8[0],lVar3);
    }
    else {
      local_b0 = local_res20;
      local_res8[0] = 1;
      local_a8 = (undefined2 **)local_res8;
      local_a0 = local_c8;
      local_90 = local_c0;
      local_88 = &local_e8;
      FUN_1e5dcc259b0(&local_b0,param_2,uVar7);
    }
    return param_2;
  case 0xb:
    uStack_e0 = -1;
    do {
      uStack_e0 = uStack_e0 + 1;
    } while (*(char *)((longlong)*(undefined2 ***)(param_1 + 8) + uStack_e0) != '\0');
    pppuVar10 = (undefined2 ***)param_3[1];
    uVar7 = *(undefined8 *)*param_3;
    local_e8 = *(undefined2 ***)(param_1 + 8);
    break;
  case 0xc:
    uStack_e0 = *(longlong *)(param_1 + 0x10);
    pppuVar10 = (undefined2 ***)param_3[1];
    uVar7 = *(undefined8 *)*param_3;
    local_e8 = *(undefined2 ***)(param_1 + 8);
    break;
  case 0xd:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc240b0();
  default:
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  FUN_1e5dcc25ab0(param_2,uVar7,&local_e8,pppuVar10);
  return param_2;
}

