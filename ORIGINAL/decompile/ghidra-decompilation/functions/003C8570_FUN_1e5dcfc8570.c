/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc8570
 * RVA: 0x3C8570
 * Ghidra symbol: FUN_1e5dcfc8570
 * Signature: undefined FUN_1e5dcfc8570(void)
 */

ulonglong FUN_1e5dcfc8570(longlong param_1,uint param_2,uint *param_3,uint *param_4,uint *param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  longlong lVar3;
  uint uVar4;
  undefined1 *in_RAX;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  
  lVar3 = *(longlong *)(param_1 + 0x4e8);
  if (lVar3 != 0) {
    puVar8 = *(undefined1 **)(param_5 + 2);
    if (puVar8 == (undefined1 *)0x0) {
      uVar7 = 0;
      param_5[1] = 0;
      uVar4 = (uint)*(ushort *)(lVar3 + 2);
      if (*(ushort *)(lVar3 + 2) != 0) {
        do {
          uVar6 = (uVar4 - uVar7 >> 1) + uVar7;
          puVar8 = (undefined1 *)((ulonglong)(uVar6 * 6) + *(longlong *)(lVar3 + 8));
          in_RAX = (undefined1 *)0x0;
          if (CONCAT11(*puVar8,puVar8[1]) < param_2) {
            uVar7 = uVar6 + 1;
          }
          else {
            uVar4 = uVar6;
            if (CONCAT11(*puVar8,puVar8[1]) <= param_2) {
              uVar1 = puVar8[2];
              uVar2 = puVar8[3];
              in_RAX = (undefined1 *)((ulonglong)(byte)puVar8[4] << 8);
              uVar5 = (ushort)(byte)puVar8[5] | (ushort)in_RAX;
              if (uVar5 != 0) {
                *param_5 = (uint)uVar5;
                uVar7 = (uint)CONCAT11(uVar1,uVar2) * 4;
                uVar4 = uVar7 + (uint)uVar5 * 4;
                in_RAX = (undefined1 *)(ulonglong)uVar4;
                if (uVar4 <= *(uint *)(lVar3 + 0x88)) {
                  puVar8 = (undefined1 *)((ulonglong)uVar7 + *(longlong *)(lVar3 + 0x10));
                  *(undefined1 **)(param_5 + 2) = puVar8;
                  goto LAB_1e5dcfc866b;
                }
              }
              break;
            }
          }
        } while (uVar7 < uVar4);
      }
    }
    else {
LAB_1e5dcfc866b:
      in_RAX = (undefined1 *)(ulonglong)*param_5;
      if (((param_5[1] < *param_5) && (*(undefined1 **)(lVar3 + 0x10) <= puVar8)) &&
         (in_RAX = (undefined1 *)((ulonglong)*(uint *)(lVar3 + 0x88) + *(longlong *)(lVar3 + 0x80)),
         puVar8 < in_RAX)) {
        *(undefined1 **)(param_5 + 2) = puVar8 + 2;
        *param_3 = (uint)CONCAT11(*puVar8,puVar8[1]);
        puVar8 = *(undefined1 **)(param_5 + 2);
        *(undefined1 **)(param_5 + 2) = puVar8 + 2;
        uVar7 = (uint)CONCAT11(*puVar8,puVar8[1]);
        *param_4 = uVar7;
        in_RAX = (undefined1 *)(ulonglong)*(uint *)(param_1 + 0x10);
        if ((*param_3 < *(uint *)(param_1 + 0x10)) &&
           ((uVar7 == 0xffff ||
            (in_RAX = (undefined1 *)(ulonglong)*(ushort *)(param_1 + 0x388),
            uVar7 < *(ushort *)(param_1 + 0x388))))) {
          param_5[1] = param_5[1] + 1;
          return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
        }
      }
    }
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}

