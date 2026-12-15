/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6ae20
 * RVA: 0x36AE20
 * Ghidra symbol: FUN_1e5dcf6ae20
 * Signature: undefined FUN_1e5dcf6ae20(void)
 */

undefined8 * FUN_1e5dcf6ae20(undefined8 *param_1,longlong *param_2,uint param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined2 *puVar3;
  ulonglong uVar4;
  int iVar5;
  undefined1 local_38 [16];
  
  uVar4 = (ulonglong)param_3;
  iVar5 = 0x1f;
  if ((param_3 | 1) != 0) {
    for (; (param_3 | 1) >> iVar5 == 0; iVar5 = iVar5 + -1) {
    }
  }
  lVar2 = param_2[1];
  iVar5 = (int)(*(longlong *)(&DAT_1e5dd1917e0 + (longlong)iVar5 * 8) + uVar4 >> 0x20);
  uVar1 = iVar5 + lVar2;
  if ((uVar1 <= (ulonglong)param_2[2]) ||
     ((*(code *)param_2[3])(param_2,uVar1), uVar1 <= (ulonglong)param_2[2])) {
    param_2[1] = uVar1;
    lVar2 = *param_2 + lVar2;
    if (lVar2 != 0) {
      puVar3 = (undefined2 *)(lVar2 + iVar5);
      while (99 < param_3) {
        puVar3 = puVar3 + -1;
        param_3 = (uint)(uVar4 / 100);
        *puVar3 = *(undefined2 *)(&DAT_1e5dd191620 + (ulonglong)((int)uVar4 + param_3 * -100) * 2);
        uVar4 = uVar4 / 100;
      }
      if (param_3 < 10) {
        *param_1 = param_2;
        *(char *)((longlong)puVar3 + -1) = (char)param_3 + '0';
        return param_1;
      }
      *param_1 = param_2;
      puVar3[-1] = *(undefined2 *)(&DAT_1e5dd191620 + (ulonglong)param_3 * 2);
      return param_1;
    }
  }
  lVar2 = FUN_1e5dcf66330(local_38,param_2,uVar4,iVar5);
  *param_1 = *(undefined8 *)(lVar2 + 8);
  return param_1;
}

