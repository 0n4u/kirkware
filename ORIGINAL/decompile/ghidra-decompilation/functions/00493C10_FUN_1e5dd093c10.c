/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd093c10
 * RVA: 0x493C10
 * Ghidra symbol: FUN_1e5dd093c10
 * Signature: undefined FUN_1e5dd093c10(void)
 */

longlong FUN_1e5dd093c10(undefined8 param_1,int param_2,char param_3,uint *param_4,ulonglong param_5
                        )

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  
  lVar6 = 0;
  if (3 < param_5) {
    lVar4 = 4 - (longlong)param_4;
    do {
      uVar1 = *param_4;
      uVar5 = (int)lVar6 + param_2;
      if (uVar1 >> 0x1a == 0x25) {
        uVar5 = uVar5 >> 2;
        uVar2 = -uVar5;
        if (param_3 != '\0') {
          uVar2 = uVar5;
        }
        *param_4 = uVar2 + uVar1 & 0x3ffffff | 0x94000000;
      }
      else if (((uVar1 & 0x9f000000) == 0x90000000) &&
              (uVar2 = (uVar1 & 0xffffe0 | uVar1 >> 0x1a & 0x18) >> 3,
              (uVar2 + 0x20000 & 0x1c0000) == 0)) {
        uVar5 = uVar5 >> 0xc;
        uVar3 = -uVar5;
        if (param_3 != '\0') {
          uVar3 = uVar5;
        }
        uVar3 = uVar3 + uVar2;
        *param_4 = ((uVar3 & 3) << 0x1a | uVar3 & 0x3fffc) << 3 | -(uVar3 & 0x20000) & 0xe00000 |
                   uVar1 & 0x9000001f;
      }
      param_4 = param_4 + 1;
      lVar6 = lVar6 + 4;
    } while ((ulonglong)(lVar4 + (longlong)param_4) <= param_5);
  }
  return lVar6;
}

