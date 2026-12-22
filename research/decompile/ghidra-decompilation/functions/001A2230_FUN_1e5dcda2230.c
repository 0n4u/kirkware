/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcda2230
 * RVA: 0x1A2230
 * Ghidra symbol: FUN_1e5dcda2230
 * Signature: undefined FUN_1e5dcda2230(void)
 */

int FUN_1e5dcda2230(longlong param_1)

{
  float fVar1;
  longlong lVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_48;
  
  if (param_1 == 0) {
    return 8;
  }
  if ((DAT_1e5dd76967b != '\0') && (DAT_1e5dd76b590 != DAT_1e5dd76b598)) {
    iVar3 = -1;
    if (DAT_1e5dd76967b != '\0') {
      iVar3 = DAT_1e5dd76a2f8;
    }
    if (((-1 < iVar3) && (iVar3 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) &&
       (fVar1 = *(float *)((longlong)iVar3 * 0x1a0 + 0x144 + DAT_1e5dd76b590), 0.0 < fVar1))
    goto LAB_1e5dcda234f;
  }
  lVar2 = FUN_1e5dcc06cb0(param_1,"m_vecMins");
  if (lVar2 == 0) {
    fVar6 = 0.0;
    fVar5 = 0.0;
  }
  else {
    fVar6 = (float)((ulonglong)*(undefined8 *)(lVar2 + param_1) >> 0x20);
    local_48 = (float)*(undefined8 *)(lVar2 + param_1);
    fVar5 = local_48;
  }
  lVar2 = FUN_1e5dcc06cb0(param_1,"m_vecMaxs");
  if (lVar2 == 0) {
    fVar4 = 0.0;
    local_48 = 0.0;
  }
  else {
    fVar4 = (float)((ulonglong)*(undefined8 *)(lVar2 + param_1) >> 0x20);
    local_48 = (float)*(undefined8 *)(lVar2 + param_1);
  }
  fVar1 = local_48 - fVar5;
  if (local_48 - fVar5 <= fVar4 - fVar6) {
    fVar1 = fVar4 - fVar6;
  }
LAB_1e5dcda234f:
  iVar3 = (int)fVar1;
  if ((int)fVar1 < 8) {
    iVar3 = 8;
  }
  return iVar3;
}

