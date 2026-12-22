/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdbc630
 * RVA: 0x1BC630
 * Ghidra symbol: FUN_1e5dcdbc630
 * Signature: undefined FUN_1e5dcdbc630(void)
 */

undefined8 FUN_1e5dcdbc630(undefined8 param_1,longlong *param_2)

{
  float *pfVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  float local_28;
  float local_24;
  float local_20;
  
  if ((param_2 != (longlong *)0x0) && (DAT_1e5dd3ea898 != (undefined8 *)0x0)) {
    pfVar1 = (float *)(**(code **)(*param_2 + 0x48))(param_2);
    lVar2 = FUN_1e5dcc06cb0(param_2,"m_vecViewOffset[0]");
    if (lVar2 == 0) {
      local_24 = 0.0;
      local_20 = 0.0;
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(lVar2 + (longlong)param_2);
      local_20 = *(float *)(lVar2 + 8 + (longlong)param_2);
      local_24 = (float)((ulonglong)uVar4 >> 0x20);
    }
    local_20 = local_20 + pfVar1[2];
    local_24 = local_24 + pfVar1[1];
    local_28 = (float)uVar4 + *pfVar1;
    uVar3 = (**(code **)*DAT_1e5dd3ea898)(DAT_1e5dd3ea898,&local_28,0);
    if ((uVar3 & 0x20) != 0) {
      return 0x44bb8000;
    }
  }
  return 0x455ac000;
}

