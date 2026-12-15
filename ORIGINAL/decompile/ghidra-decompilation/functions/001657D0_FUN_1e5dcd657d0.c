/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd657d0
 * RVA: 0x1657D0
 * Ghidra symbol: FUN_1e5dcd657d0
 * Signature: undefined FUN_1e5dcd657d0(void)
 */

void FUN_1e5dcd657d0(uint *param_1,uint param_2,int param_3)

{
  char *pcVar1;
  uint *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  char cVar5;
  longlong lVar6;
  uint uVar7;
  
  do {
    param_3 = param_3 + -1;
    uVar7 = *param_1 >> 1;
    *param_1 = uVar7;
    uVar4 = (ulonglong)(-(param_2 >> ((byte)param_3 & 0x1f) & 1) & uVar7) +
            *(longlong *)(param_1 + 2);
    *(ulonglong *)(param_1 + 2) = uVar4;
    if (uVar7 < 0x1000000) {
      *param_1 = uVar7 << 8;
      if (((uint)uVar4 < 0xff000000) || ((int)(uVar4 >> 0x20) != 0)) {
        cVar5 = (char)param_1[1];
        do {
          pcVar1 = *(char **)(param_1 + 6) + 1;
          **(char **)(param_1 + 6) = (char)((ulonglong)*(undefined8 *)(param_1 + 2) >> 0x20) + cVar5
          ;
          *(char **)(param_1 + 6) = pcVar1;
          if ((pcVar1 == *(char **)(param_1 + 8)) && (param_1[0x10] == 0)) {
            lVar6 = (longlong)pcVar1 - *(longlong *)(param_1 + 10);
            lVar3 = (*(code *)**(undefined8 **)(param_1 + 0xc))
                              (*(undefined8 **)(param_1 + 0xc),*(longlong *)(param_1 + 10),lVar6);
            if (lVar6 != lVar3) {
              param_1[0x10] = 9;
            }
            *(longlong *)(param_1 + 0xe) = *(longlong *)(param_1 + 0xe) + lVar6;
            *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_1 + 10);
          }
          puVar2 = param_1 + 4;
          *(longlong *)puVar2 = *(longlong *)puVar2 + -1;
          cVar5 = -1;
        } while (*(longlong *)puVar2 != 0);
        uVar4 = (ulonglong)param_1[2];
        *(char *)(param_1 + 1) = (char)(param_1[2] >> 0x18);
      }
      *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
      *(ulonglong *)(param_1 + 2) = (ulonglong)(uint)((int)uVar4 << 8);
    }
  } while (param_3 != 0);
  return;
}

