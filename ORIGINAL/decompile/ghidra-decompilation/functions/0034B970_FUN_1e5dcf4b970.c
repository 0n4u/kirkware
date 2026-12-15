/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4b970
 * RVA: 0x34B970
 * Ghidra symbol: FUN_1e5dcf4b970
 * Signature: undefined FUN_1e5dcf4b970(void)
 */

undefined8
FUN_1e5dcf4b970(longlong param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,
               char *param_7,int param_8)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = 1;
  if (((param_7 == (char *)0x0) || (*param_7 != '1')) || (param_8 != 0x58)) {
    return 0xfffffffa;
  }
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0x20) = 0;
    if (*(longlong *)(param_1 + 0x30) == 0) {
      *(code **)(param_1 + 0x30) = FUN_1e5dcf4e300;
      *(undefined8 *)(param_1 + 0x40) = 0;
    }
    if (*(longlong *)(param_1 + 0x38) == 0) {
      *(code **)(param_1 + 0x38) = FUN_1e5dcd69f30;
    }
    uVar7 = 6;
    if (param_2 != 0xffffffff) {
      uVar7 = param_2;
    }
    if (param_4 < 0) {
      iVar6 = 0;
      param_4 = -param_4;
    }
    else if (0xf < param_4) {
      iVar6 = 2;
      param_4 = param_4 + -0x10;
    }
    if (((param_5 - 1U < 9) && (param_3 == 8)) &&
       ((param_4 - 8U < 8 && ((uVar7 < 10 && (param_6 < 5)))))) {
      if (param_4 == 8) {
        if (iVar6 != 1) {
          return 0xfffffffe;
        }
        param_4 = 9;
      }
      if (*(code **)(param_1 + 0x30) == FUN_1e5dcf4e300) {
        plVar2 = (longlong *)_malloc_base(0x1720);
      }
      else {
        plVar2 = (longlong *)(**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x40),1,0x1720)
        ;
      }
      if (plVar2 != (longlong *)0x0) {
        *(longlong **)(param_1 + 0x28) = plVar2;
        *(int *)((longlong)plVar2 + 0x2c) = iVar6;
        *(int *)(plVar2 + 9) = param_4;
        *plVar2 = param_1;
        *(undefined4 *)(plVar2 + 1) = 0x2a;
        plVar2[6] = 0;
        iVar5 = 1 << ((byte)param_4 & 0x1f);
        *(int *)((longlong)plVar2 + 0x44) = iVar5;
        *(int *)(plVar2 + 0xf) = param_5 + 7;
        *(int *)((longlong)plVar2 + 0x4c) = iVar5 + -1;
        iVar6 = 1 << ((byte)(param_5 + 7) & 0x1f);
        *(int *)((longlong)plVar2 + 0x74) = iVar6;
        *(int *)((longlong)plVar2 + 0x7c) = iVar6 + -1;
        *(uint *)(plVar2 + 0x10) = (param_5 + 9U) / 3;
        if (*(code **)(param_1 + 0x30) == FUN_1e5dcf4e300) {
          lVar3 = _malloc_base(iVar5 * 2);
        }
        else {
          lVar3 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x40),iVar5,2);
        }
        plVar2[10] = lVar3;
        if (*(code **)(param_1 + 0x30) == FUN_1e5dcf4e300) {
          lVar3 = _malloc_base(*(int *)((longlong)plVar2 + 0x44) * 2);
        }
        else {
          lVar3 = (**(code **)(param_1 + 0x30))
                            (*(undefined8 *)(param_1 + 0x40),*(int *)((longlong)plVar2 + 0x44),2);
        }
        plVar2[0xc] = lVar3;
        if (*(code **)(param_1 + 0x30) == FUN_1e5dcf4e300) {
          lVar3 = _malloc_base(*(int *)((longlong)plVar2 + 0x74) * 2);
        }
        else {
          lVar3 = (**(code **)(param_1 + 0x30))
                            (*(undefined8 *)(param_1 + 0x40),*(int *)((longlong)plVar2 + 0x74),2);
        }
        plVar2[0xd] = lVar3;
        iVar6 = 1 << ((char)param_5 + 6U & 0x1f);
        *(int *)(plVar2 + 0x2de) = iVar6;
        *(undefined4 *)(plVar2 + 0x2e3) = 0;
        if (*(code **)(param_1 + 0x30) == FUN_1e5dcf4e300) {
          lVar3 = _malloc_base(iVar6 * 4);
        }
        else {
          lVar3 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x40),iVar6,4);
        }
        uVar1 = *(uint *)(plVar2 + 0x2de);
        plVar2[2] = lVar3;
        *(uint *)(plVar2 + 3) = uVar1 * 4;
        if ((((plVar2[10] != 0) && (plVar2[0xc] != 0)) && (plVar2[0xd] != 0)) && (lVar3 != 0)) {
          *(uint *)((longlong)plVar2 + 0xac) = uVar7;
          *(uint *)(plVar2 + 0x16) = param_6;
          *(undefined1 *)((longlong)plVar2 + 0x3c) = 8;
          plVar2[0x2df] = lVar3 + ((ulonglong)uVar1 & 0xfffffffffffffffe);
          plVar2[0x2dd] = lVar3 + (ulonglong)uVar1 * 3;
          uVar4 = FUN_1e5dcf4bc70(param_1);
          return uVar4;
        }
        *(undefined4 *)(plVar2 + 1) = 0x29a;
        *(char **)(param_1 + 0x20) = "insufficient memory";
        FUN_1e5dcf4ca60(param_1);
      }
      return 0xfffffffc;
    }
  }
  return 0xfffffffe;
}

