/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa3b60
 * RVA: 0x3A3B60
 * Ghidra symbol: FUN_1e5dcfa3b60
 * Signature: undefined FUN_1e5dcfa3b60(void)
 */

ulonglong FUN_1e5dcfa3b60(longlong *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  uVar3 = FUN_1e5dcf795b0(*param_1);
  uVar5 = uVar3 & 0xffffffff;
  if ((int)uVar3 == 0) {
    puVar1 = *(undefined8 **)(*param_1 + 0x1d8);
    lVar4 = FUN_1e5dcf75b70(*(undefined8 *)(*(longlong *)(*param_1 + 0x90) + 8),"pshinter");
    uVar3 = uVar5;
    if ((((lVar4 != 0) && (puVar1 != (undefined8 *)0x0)) &&
        (pcVar2 = (code *)*puVar1, pcVar2 != (code *)0x0)) && (lVar4 = (*pcVar2)(lVar4), lVar4 != 0)
       ) {
      (**(code **)(lVar4 + 8))
                (*(undefined8 *)param_1[7],*(undefined4 *)((longlong)param_1 + 0x1c),(int)param_1[4]
                 ,0,0);
    }
  }
  return uVar3;
}

