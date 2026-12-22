/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd011270
 * RVA: 0x411270
 * Ghidra symbol: FUN_1e5dd011270
 * Signature: undefined FUN_1e5dd011270(void)
 */

int FUN_1e5dd011270(undefined8 param_1,longlong param_2,undefined8 param_3,longlong param_4,
                   code *param_5)

{
  undefined8 uVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  longlong local_res10;
  
  uVar1 = *(undefined8 *)(param_2 + 0xca8);
  uVar4 = FUN_1e5dcfec4e0();
  local_res10 = 0;
  iVar3 = FUN_1e5dd011600(param_2,uVar1,param_3,uVar4,&local_res10);
  lVar2 = local_res10;
  if ((iVar3 == 0) && (local_res10 != 0)) {
    if (*(code **)(local_res10 + 0x48) != (code *)0x0) {
      (**(code **)(local_res10 + 0x48))(*(undefined8 *)(local_res10 + 0x40));
    }
    *(code **)(lVar2 + 0x48) = param_5;
    *(longlong *)(lVar2 + 0x40) = param_4;
  }
  else {
    FUN_1e5dcfe9470(param_2,"unable to add scache peer: %d",iVar3);
    if ((param_4 != 0) && (param_5 != (code *)0x0)) {
      (*param_5)(param_4);
    }
  }
  return iVar3;
}

