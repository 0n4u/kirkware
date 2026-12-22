/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd101f40
 * RVA: 0x501F40
 * Ghidra symbol: FUN_1e5dd101f40
 * Signature: undefined FUN_1e5dd101f40(void)
 */

undefined8 FUN_1e5dd101f40(longlong *param_1,undefined4 *param_2,int param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if ((param_1 == (longlong *)0x0) || (param_2 == (undefined4 *)0x0)) {
switchD_1e5dd101f9d_caseD_6:
    uVar2 = 0xffffaf00;
  }
  else {
    *param_1 = (longlong)param_2;
    param_1[1] = 0;
    param_1[2] = 0;
    switch(*param_2) {
    case 3:
      lVar1 = _calloc_base(1);
      param_1[1] = lVar1;
      if (lVar1 != 0) {
        FUN_1e5dd121700(lVar1);
LAB_1e5dd10207f:
        if (param_3 == 0) {
          return 0;
        }
        lVar1 = _calloc_base(2,*(undefined1 *)((longlong)param_2 + 5));
        param_1[2] = lVar1;
        if (lVar1 != 0) {
          return 0;
        }
        if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
          if (param_1[1] != 0) {
            switch(*(undefined4 *)*param_1) {
            case 3:
              FUN_1e5dd1216f0();
              break;
            case 4:
              FUN_1e5dd123950();
              break;
            case 5:
              FUN_1e5dd123950();
              break;
            case 8:
            case 9:
              FUN_1e5dd126440();
              break;
            case 10:
            case 0xb:
              FUN_1e5dd127270();
              break;
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
              FUN_1e5dd127de0();
            }
            thunk_FUN_1e5dd0e06e0(param_1[1]);
          }
          if (param_1[2] != 0) {
            FUN_1e5dd1016d0(param_1[2],(ulonglong)*(byte *)(*param_1 + 5) * 2);
          }
          FUN_1e5dd1016b0(param_1,0x18);
        }
      }
      break;
    case 4:
      lVar1 = _calloc_base(1);
      param_1[1] = lVar1;
      if (lVar1 != 0) {
        FUN_1e5dd123960(lVar1);
        goto LAB_1e5dd10207f;
      }
      break;
    case 5:
      lVar1 = _calloc_base(1);
      param_1[1] = lVar1;
      if (lVar1 != 0) {
        FUN_1e5dd123960(lVar1);
        goto LAB_1e5dd10207f;
      }
      break;
    default:
      goto switchD_1e5dd101f9d_caseD_6;
    case 8:
    case 9:
      lVar1 = _calloc_base(1);
      param_1[1] = lVar1;
      if (lVar1 != 0) {
        FUN_1e5dd126450(lVar1);
        goto LAB_1e5dd10207f;
      }
      break;
    case 10:
    case 0xb:
      lVar1 = _calloc_base(1,0xd8);
      param_1[1] = lVar1;
      if (lVar1 != 0) {
        FUN_1e5dd127280(lVar1);
        goto LAB_1e5dd10207f;
      }
      break;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
      lVar1 = _calloc_base(1,0xd0);
      param_1[1] = lVar1;
      if (lVar1 != 0) {
        FUN_1e5dd127df0(lVar1);
        goto LAB_1e5dd10207f;
      }
    }
    uVar2 = 0xffffae80;
  }
  return uVar2;
}

