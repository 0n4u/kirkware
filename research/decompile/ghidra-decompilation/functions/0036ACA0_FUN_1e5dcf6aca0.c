/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6aca0
 * RVA: 0x36ACA0
 * Ghidra symbol: FUN_1e5dcf6aca0
 * Signature: undefined FUN_1e5dcf6aca0(void)
 */

undefined8 * FUN_1e5dcf6aca0(undefined8 *param_1,longlong *param_2,uint param_3)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  undefined1 local_48 [16];
  
  lVar1 = param_2[1];
  uVar4 = -param_3;
  if (-1 < (int)param_3) {
    uVar4 = param_3;
  }
  uVar6 = (ulonglong)uVar4;
  iVar7 = 0x1f;
  if ((uVar4 | 1) != 0) {
    for (; (uVar4 | 1) >> iVar7 == 0; iVar7 = iVar7 + -1) {
    }
  }
  iVar7 = (int)(*(longlong *)(&DAT_1e5dd1917e0 + (longlong)iVar7 * 8) + uVar6 >> 0x20);
  uVar8 = (longlong)iVar7 + (ulonglong)(param_3 >> 0x1f) + lVar1;
  if ((ulonglong)param_2[2] < uVar8) {
    (*(code *)param_2[3])(param_2,uVar8);
  }
  puVar5 = (ulonglong *)(param_2 + 1);
  if (uVar8 <= (ulonglong)param_2[2]) {
    *puVar5 = uVar8;
    puVar2 = (undefined1 *)(lVar1 + *param_2);
    if (puVar2 != (undefined1 *)0x0) {
      if ((int)param_3 < 0) {
        *puVar2 = 0x2d;
        puVar2 = puVar2 + 1;
      }
      puVar3 = (undefined2 *)(puVar2 + iVar7);
      while (99 < uVar4) {
        puVar3 = puVar3 + -1;
        uVar4 = (uint)(uVar6 / 100);
        *puVar3 = *(undefined2 *)(&DAT_1e5dd191620 + (ulonglong)((int)uVar6 + uVar4 * -100) * 2);
        uVar6 = uVar6 / 100;
      }
      if (uVar4 < 10) {
        *param_1 = param_2;
        *(char *)((longlong)puVar3 + -1) = (char)uVar4 + '0';
        return param_1;
      }
      *param_1 = param_2;
      puVar3[-1] = *(undefined2 *)(&DAT_1e5dd191620 + (ulonglong)uVar4 * 2);
      return param_1;
    }
  }
  if ((int)param_3 < 0) {
    if ((ulonglong)param_2[2] < *puVar5 + 1) {
      (*(code *)param_2[3])(param_2);
    }
    *(undefined1 *)(*puVar5 + *param_2) = 0x2d;
    *puVar5 = *puVar5 + 1;
  }
  lVar1 = FUN_1e5dcf66330(local_48,param_2,uVar6,iVar7);
  *param_1 = *(undefined8 *)(lVar1 + 8);
  return param_1;
}

