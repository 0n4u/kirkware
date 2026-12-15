/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf96cb0
 * RVA: 0x396CB0
 * Ghidra symbol: FUN_1e5dcf96cb0
 * Signature: undefined FUN_1e5dcf96cb0(void)
 */

ulonglong FUN_1e5dcf96cb0(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  puVar1 = *(undefined8 **)(*param_1 + 0x300);
  lVar3 = FUN_1e5dcf75b70(*(undefined8 *)(*(longlong *)(*param_1 + 0x90) + 8),"pshinter");
  if (((lVar3 == 0) || (puVar1 == (undefined8 *)0x0)) ||
     (pcVar2 = (code *)*puVar1, pcVar2 == (code *)0x0)) {
    lVar3 = 0;
  }
  else {
    lVar3 = (*pcVar2)(lVar3);
  }
  uVar4 = FUN_1e5dcf795b0(*param_1,param_2);
  if (((int)uVar4 == 0) && (lVar3 != 0)) {
    (**(code **)(lVar3 + 8))
              (*(undefined8 *)param_1[7],*(undefined4 *)((longlong)param_1 + 0x1c),(int)param_1[4],0
               ,0);
    uVar4 = uVar4 & 0xffffffff;
  }
  return uVar4;
}

