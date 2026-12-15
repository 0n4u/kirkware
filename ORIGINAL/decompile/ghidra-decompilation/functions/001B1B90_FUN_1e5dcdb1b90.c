/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb1b90
 * RVA: 0x1B1B90
 * Ghidra symbol: FUN_1e5dcdb1b90
 * Signature: undefined FUN_1e5dcdb1b90(void)
 */

bool FUN_1e5dcdb1b90(longlong param_1,longlong param_2,double param_3)

{
  longlong lVar1;
  int iVar2;
  double dVar3;
  
  if (param_2 != 0) {
    lVar1 = FUN_1e5dcc06cb0(param_1,"m_iClip1");
    if ((lVar1 != 0) && (0 < *(int *)(lVar1 + param_1))) {
      lVar1 = FUN_1e5dcc06cb0(param_2,"m_nTickBase");
      if (lVar1 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(lVar1 + param_2);
      }
      lVar1 = FUN_1e5dcc06cb0(param_1,"m_flNextPrimaryAttack");
      if (lVar1 == 0) {
        dVar3 = 0.0;
      }
      else {
        dVar3 = *(double *)(lVar1 + param_1);
      }
      return dVar3 <= (double)iVar2 * param_3;
    }
  }
  return false;
}

