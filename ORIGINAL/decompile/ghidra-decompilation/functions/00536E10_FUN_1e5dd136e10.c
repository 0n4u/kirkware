/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd136e10
 * RVA: 0x536E10
 * Ghidra symbol: FUN_1e5dd136e10
 * Signature: undefined FUN_1e5dd136e10(void)
 */

undefined8
FUN_1e5dd136e10(undefined8 param_1,longlong param_2,int param_3,int param_4,uint *param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  
  uVar4 = 0;
  uVar2 = 0;
  if ((param_4 == 0x303) && (param_3 == 0)) {
    switch(*(undefined1 *)(param_2 + 0x12)) {
    case 1:
    case 7:
      uVar2 = 0x20;
      break;
    case 2:
    case 3:
    case 4:
      goto switchD_1e5dd136e5a_caseD_2;
    case 9:
    case 10:
      uVar2 = 8;
    }
  }
  else {
switchD_1e5dd136e5a_caseD_2:
    uVar2 = 0x80;
  }
  iVar1 = FUN_1e5dd15f4f0(param_1,uVar2);
  if (iVar1 != 0) {
    *param_5 = *param_5 | 0x800;
    uVar4 = 0xffffffff;
  }
  puVar3 = &DAT_1e5dd2119d0;
  if (param_3 != 0) {
    puVar3 = &DAT_1e5dd211a18;
  }
  iVar1 = FUN_1e5dd15f450(param_1,puVar3,8);
  if (iVar1 != 0) {
    *param_5 = *param_5 | 0x1000;
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

