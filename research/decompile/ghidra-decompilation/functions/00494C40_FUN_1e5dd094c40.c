/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd094c40
 * RVA: 0x494C40
 * Ghidra symbol: FUN_1e5dd094c40
 * Signature: undefined FUN_1e5dd094c40(void)
 */

undefined8 FUN_1e5dd094c40(longlong *param_1,undefined8 param_2,undefined8 *param_3,code *param_4)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong local_38;
  longlong local_30;
  ulonglong local_28;
  
  plVar2 = (longlong *)*param_1;
  if (plVar2 == (longlong *)0x0) {
    plVar2 = (longlong *)FUN_1e5dd087470(0x10c0);
    if (plVar2 != (longlong *)0x0) {
      *param_1 = (longlong)plVar2;
      param_1[3] = (longlong)FUN_1e5dd094a10;
      param_1[4] = (longlong)FUN_1e5dd094be0;
      *plVar2 = 0;
      plVar2[4] = 0;
      plVar2[6] = 0;
      plVar2[7] = 0;
      plVar2[8] = 0;
      plVar2[9] = 0;
      plVar2[10] = 0;
      plVar2[0xb] = 0;
      plVar2[0xc] = -1;
      plVar2[0xd] = 0;
      plVar2[0xe] = 0;
      plVar2[0xf] = 0;
      plVar2[0x10] = 0;
      plVar2[0x11] = 0;
      plVar2[0x12] = 0;
      plVar2[0x13] = 0;
      plVar2[0x14] = 0;
      goto LAB_1e5dd094cf8;
    }
LAB_1e5dd094dfd:
    uVar3 = 5;
  }
  else {
LAB_1e5dd094cf8:
    uVar3 = (*param_4)(plVar2 + 6,param_2,*param_3,param_3[2],&local_38);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (local_38 < 0x1000) {
      local_38 = 0x1000;
    }
    else if (0xfffffffffffffdb0 < local_38) goto LAB_1e5dd094dfd;
    local_38 = local_38 + 0xf & 0xfffffffffffffff0;
    lVar1 = local_38 + 0x240;
    if (plVar2[4] != lVar1) {
      FUN_1e5dd087a50(*plVar2,param_2);
      lVar4 = FUN_1e5dd087470(lVar1,param_2);
      *plVar2 = lVar4;
      if (lVar4 == 0) goto LAB_1e5dd094dfd;
      plVar2[4] = lVar1;
    }
    param_1 = (longlong *)*param_1;
    param_1[1] = 0x240;
    param_1[2] = 0;
    *(undefined1 *)(*param_1 + 0x23f) = 0;
    *(undefined2 *)(param_1 + 5) = 0;
    if ((local_30 != 0) && (local_28 != 0)) {
      uVar5 = local_38;
      if (local_28 < local_38) {
        uVar5 = local_28;
      }
      FUN_1e5dd16b4d0(*plVar2 + plVar2[1],(local_28 - uVar5) + local_30,uVar5);
      plVar2[1] = plVar2[1] + uVar5;
      plVar2[2] = uVar5;
    }
    *(undefined2 *)(plVar2 + 0x15) = 0;
    plVar2[0x16] = 0;
    plVar2[0x17] = 0;
    uVar3 = FUN_1e5dd087af0(plVar2 + 0xb,param_2,param_3 + 3);
  }
  return uVar3;
}

