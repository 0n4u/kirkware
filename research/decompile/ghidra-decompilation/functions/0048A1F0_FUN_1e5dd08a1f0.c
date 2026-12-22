/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08a1f0
 * RVA: 0x48A1F0
 * Ghidra symbol: FUN_1e5dd08a1f0
 * Signature: undefined FUN_1e5dd08a1f0(void)
 */

undefined8 FUN_1e5dd08a1f0(longlong param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong local_res18;
  
  lVar3 = FUN_1e5dd08a410();
  if ((lVar3 != 0) && (0x7ffffffffffffffe < *(longlong *)(param_1 + 0x18) + 0x8000000000000000U)) {
    uVar1 = *(int *)(param_1 + 4) - 4;
    param_2[1] = 0;
    uVar7 = (ulonglong)uVar1;
    *param_2 = (char)(uVar1 >> 2);
    local_res18 = 2;
    if (*(longlong *)(param_1 + 0x10) != -1) {
      uVar4 = FUN_1e5dd091290(*(longlong *)(param_1 + 0x10),0,param_2,&local_res18,uVar7);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      param_2[1] = param_2[1] | 0x40;
    }
    if (*(longlong *)(param_1 + 0x18) != -1) {
      uVar4 = FUN_1e5dd091290(*(longlong *)(param_1 + 0x18),0,param_2,&local_res18,uVar7);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      param_2[1] = param_2[1] | 0x80;
    }
    plVar6 = *(longlong **)(param_1 + 0x20);
    if ((plVar6 != (longlong *)0x0) && (*plVar6 != -1)) {
      lVar5 = 0;
      lVar3 = lVar5;
      do {
        uVar4 = FUN_1e5dd0913b0((longlong)plVar6 + lVar5,param_2,&local_res18,uVar7);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        plVar6 = *(longlong **)(param_1 + 0x20);
        lVar3 = lVar3 + 1;
        lVar5 = lVar3 * 0x10;
        if (plVar6[lVar3 * 2] == -1) {
          param_2[1] = param_2[1] | (char)lVar3 - 1U;
          FUN_1e5dd16b110(param_2 + local_res18,0,uVar7 - local_res18);
          uVar2 = thunk_FUN_1e5dd090ee0(param_2,uVar7,0);
          *(undefined4 *)(param_2 + uVar7) = uVar2;
          return 0;
        }
      } while (lVar3 != 4);
    }
  }
  return 0xb;
}

