/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8de80
 * RVA: 0x8DE80
 * Ghidra symbol: FUN_1e5dcc8de80
 * Signature: undefined FUN_1e5dcc8de80(void)
 */

void FUN_1e5dcc8de80(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  size_t _Size;
  int iVar2;
  undefined8 *puVar3;
  undefined8 ****_Buf2;
  byte *pbVar4;
  uint uVar5;
  ulonglong uVar6;
  bool bVar7;
  undefined8 local_res20;
  undefined8 ***local_48 [2];
  size_t local_38;
  ulonglong local_30;
  longlong local_28 [3];
  ulonglong local_10;
  
  lVar1 = *(longlong *)(param_1 + 8);
  local_res20 = param_4;
  FUN_1e5dcc8e030(*(undefined8 *)(param_1 + 0x18),local_48,param_2,param_3);
  uVar6 = 0;
  do {
    local_res20 = CONCAT71(local_res20._1_7_,(char)uVar6);
    puVar3 = (undefined8 *)FUN_1e5dcc8e030(*(undefined8 *)(param_1 + 0x18),local_28,&local_res20);
    _Buf2 = local_48;
    if (0xf < local_30) {
      _Buf2 = (undefined8 ****)local_48[0];
    }
    _Size = puVar3[2];
    if (0xf < (ulonglong)puVar3[3]) {
      puVar3 = (undefined8 *)*puVar3;
    }
    if (_Size == local_38) {
      if (_Size == 0) {
        bVar7 = true;
      }
      else {
        iVar2 = memcmp(puVar3,_Buf2,_Size);
        bVar7 = iVar2 == 0;
      }
    }
    else {
      bVar7 = false;
    }
    if (0xf < local_10) {
      if (0xfff < local_10 + 1) {
        if (0x1f < (local_28[0] - *(longlong *)(local_28[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (bVar7) {
      puVar3 = *(undefined8 **)(lVar1 + 0x28);
      if (puVar3 == (undefined8 *)0x0) {
        puVar3 = (undefined8 *)FUN_1e5dd09bee4(0x20);
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        *(undefined8 **)(lVar1 + 0x28) = puVar3;
      }
      pbVar4 = (byte *)((uVar6 >> 3) + (longlong)puVar3);
      *pbVar4 = *pbVar4 | (byte)(1 << ((uint)uVar6 & 7));
    }
    uVar5 = (uint)uVar6 + 1;
    uVar6 = (ulonglong)uVar5;
  } while (uVar5 < 0x100);
  if (0xf < local_30) {
    if (0xfff < local_30 + 1) {
      if (0x1f < (ulonglong)((longlong)local_48[0] + (-8 - (longlong)local_48[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

