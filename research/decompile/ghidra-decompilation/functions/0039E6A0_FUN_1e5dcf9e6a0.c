/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9e6a0
 * RVA: 0x39E6A0
 * Ghidra symbol: FUN_1e5dcf9e6a0
 * Signature: undefined FUN_1e5dcf9e6a0(void)
 */

longlong * FUN_1e5dcf9e6a0(longlong param_1,int param_2,uint param_3,uint param_4,uint *param_5)

{
  longlong lVar1;
  uint uVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  uint uVar6;
  longlong *plVar7;
  ushort local_res8 [4];
  undefined1 local_38 [16];
  
  plVar5 = (longlong *)0x0;
  uVar6 = *(uint *)(param_1 + 8);
  lVar1 = *(longlong *)(param_1 + 0x78);
  if ((uVar6 & 8) != 0) {
    uVar2 = *(uint *)(param_1 + 4) & 0x7fff0000;
    if ((param_4 & 0x10) == 0) {
      if (((uVar2 != 0) || ((uVar6 >> 0xf & 1) != 0)) && ((*(byte *)(param_1 + 0x418) & 2) == 0)) {
        return (longlong *)0x7;
      }
      if (*(short *)(param_1 + 0x15a) != 0) {
        if (param_3 == 0) {
          return (longlong *)0x0;
        }
        do {
          (**(code **)(*(longlong *)(param_1 + 0x2d0) + 0x150))
                    (param_1,0,(int)plVar5 + param_2,local_38,local_res8);
          uVar6 = (int)plVar5 + 1;
          plVar5 = (longlong *)(ulonglong)uVar6;
          *param_5 = (uint)local_res8[0];
          param_5 = param_5 + 1;
        } while (uVar6 < param_3);
        return (longlong *)0x0;
      }
    }
    else {
      if (((uVar2 != 0) || ((uVar6 >> 0xf & 1) != 0)) && ((*(byte *)(param_1 + 0x418) & 0x10) == 0))
      {
        return (longlong *)0x7;
      }
      if (*(char *)(param_1 + 400) != '\0') {
        if (param_3 == 0) {
          return (longlong *)0x0;
        }
        do {
          (**(code **)(*(longlong *)(param_1 + 0x2d0) + 0x150))
                    (param_1,1,(int)plVar5 + param_2,local_38,local_res8);
          uVar6 = (int)plVar5 + 1;
          plVar5 = (longlong *)(ulonglong)uVar6;
          *param_5 = (uint)local_res8[0];
          param_5 = param_5 + 1;
        } while (uVar6 < param_3);
        return (longlong *)0x0;
      }
    }
  }
  if (param_3 != 0) {
    plVar3 = *(longlong **)(param_1 + 0x80);
    plVar7 = plVar5;
    if (lVar1 != 0) {
      while( true ) {
        if (plVar3 == (longlong *)0x0) {
          uVar6 = param_4 | 0x103;
        }
        else {
          plVar4 = plVar5;
          if ((param_4 & 1) == 0) {
            plVar4 = plVar3;
          }
          uVar6 = param_4 | 0x100;
          if ((plVar4 != (longlong *)0x0) && (*plVar4 != *(longlong *)(lVar1 + 8))) {
            return (longlong *)0x23;
          }
        }
        uVar6 = FUN_1e5dcfa23a0(lVar1,plVar3,(int)plVar7 + param_2,uVar6);
        if (uVar6 != 0) {
          return (longlong *)(ulonglong)uVar6;
        }
        uVar6 = (int)plVar7 + 1;
        plVar7 = (longlong *)(ulonglong)uVar6;
        *param_5 = *(uint *)((((ulonglong)(param_4 & 0x10) | 0x140) >> 2) + lVar1);
        param_5 = param_5 + 1;
        if (param_3 <= uVar6) break;
        plVar3 = *(longlong **)(param_1 + 0x80);
      }
      return (longlong *)0x0;
    }
    plVar5 = (longlong *)0x25;
  }
  return plVar5;
}

