/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0f5b0
 * RVA: 0xF5B0
 * Ghidra symbol: FUN_1e5dcc0f5b0
 * Signature: undefined FUN_1e5dcc0f5b0(void)
 */

undefined8 *
FUN_1e5dcc0f5b0(undefined8 param_1,undefined8 *param_2,longlong *param_3,ulonglong param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  size_t _Size;
  int iVar3;
  undefined8 *_Buf2;
  undefined8 *puVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)((DAT_1e5dd76bc50 & param_4) * 0x10 + DAT_1e5dd76bc38);
  puVar4 = (undefined8 *)plVar5[1];
  if (puVar4 == DAT_1e5dd76bc28) {
    *param_2 = DAT_1e5dd76bc28;
    param_2[1] = 0;
  }
  else {
    puVar1 = (undefined8 *)*plVar5;
    lVar2 = *param_3;
    while( true ) {
      if (lVar2 == puVar4[2]) {
        plVar5 = param_3 + 1;
        _Buf2 = puVar4 + 3;
        if (0xf < (ulonglong)puVar4[6]) {
          _Buf2 = (undefined8 *)*_Buf2;
        }
        _Size = param_3[3];
        if (0xf < (ulonglong)param_3[4]) {
          plVar5 = (longlong *)*plVar5;
        }
        if ((_Size == puVar4[5]) &&
           ((_Size == 0 || (iVar3 = memcmp(plVar5,_Buf2,_Size), iVar3 == 0)))) {
          *param_2 = *puVar4;
          param_2[1] = puVar4;
          return param_2;
        }
      }
      if (puVar4 == puVar1) break;
      puVar4 = (undefined8 *)puVar4[1];
    }
    *param_2 = puVar4;
    param_2[1] = 0;
  }
  return param_2;
}

