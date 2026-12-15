/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc28660
 * RVA: 0x28660
 * Ghidra symbol: FUN_1e5dcc28660
 * Signature: undefined FUN_1e5dcc28660(void)
 */

longlong *
FUN_1e5dcc28660(longlong *param_1,undefined8 *param_2,int param_3,int *param_4,undefined8 param_5,
               undefined8 param_6)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  ulonglong uVar7;
  longlong *plVar8;
  char cVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 local_res8 [8];
  
  iVar3 = *param_4;
  iVar11 = 0;
  cVar9 = *(char *)((longlong)param_4 + 9);
  if (*(char *)((longlong)param_4 + 9) == '\0') {
    cVar9 = '\x02';
  }
  iVar6 = 0;
  if (param_3 < iVar3) {
    if (cVar9 != '\x01') {
      if (cVar9 == '\x02') {
        iVar6 = iVar3 - param_3;
      }
      else {
        iVar6 = 0;
        if (cVar9 == '\x03') {
          iVar6 = (iVar3 - param_3) / 2;
          iVar11 = (iVar3 - iVar6) - param_3;
        }
      }
      goto LAB_1e5dcc286cd;
    }
    uVar7 = (ulonglong)*(byte *)((longlong)param_4 + 0xe);
    iVar11 = iVar3 - param_3;
  }
  else {
LAB_1e5dcc286cd:
    uVar7 = (ulonglong)*(byte *)((longlong)param_4 + 0xe);
    puVar1 = (undefined1 *)((longlong)param_4 + 0xf);
    if (0 < iVar6) {
      puVar10 = puVar1 + uVar7;
      puVar5 = puVar1;
      do {
        for (; puVar5 != puVar10; puVar5 = puVar5 + 1) {
          uVar2 = *puVar5;
          if ((ulonglong)param_2[3] < param_2[2] + 1) {
            (**(code **)*param_2)(param_2);
          }
          *(undefined1 *)(param_2[1] + param_2[2]) = uVar2;
          param_2[2] = param_2[2] + 1;
        }
        iVar6 = iVar6 + -1;
        puVar5 = puVar1;
      } while (0 < iVar6);
      goto LAB_1e5dcc28748;
    }
  }
  puVar10 = (undefined1 *)((longlong)param_4 + uVar7 + 0xf);
LAB_1e5dcc28748:
  plVar8 = (longlong *)FUN_1e5dcc26b80(param_6,local_res8,param_2);
  puVar4 = (undefined8 *)*plVar8;
  for (; puVar1 = (undefined1 *)((longlong)param_4 + 0xf), 0 < iVar11; iVar11 = iVar11 + -1) {
    for (; puVar1 != puVar10; puVar1 = puVar1 + 1) {
      uVar2 = *puVar1;
      if ((ulonglong)puVar4[3] < puVar4[2] + 1) {
        (**(code **)*puVar4)(puVar4);
      }
      *(undefined1 *)(puVar4[1] + puVar4[2]) = uVar2;
      puVar4[2] = puVar4[2] + 1;
    }
  }
  *param_1 = (longlong)puVar4;
  return param_1;
}

