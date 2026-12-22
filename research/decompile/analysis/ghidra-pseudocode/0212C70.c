/* Ghidra decompilation of payload RVA 0x212C70.
   Recorded boundary 218 bytes; Ghidra body 218 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00212c70(undefined4 *param_1,longlong *param_2,int param_3)

{
  float fVar1;
  ushort uVar2;
  longlong lVar3;
  int *piVar4;
  ushort *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  lVar3 = param_2[4];
  fVar9 = 0.0;
  fVar8 = 0.0;
  fVar7 = 0.0;
  piVar4 = *(int **)(*param_2 + 0x3d78);
  fVar1 = *(float *)(*param_2 + 0x3d80);
  puVar5 = (ushort *)((longlong)param_3 * 2 + lVar3);
  do {
    if ((ushort *)(lVar3 + (longlong)*(int *)((longlong)param_2 + 0xc) * 2) <= puVar5) {
LAB_00212d01:
      fVar6 = fVar7;
      if (fVar7 <= fVar9) {
        fVar6 = fVar9;
      }
      if ((0.0 < fVar7) || (fVar8 == 0.0)) {
        fVar8 = fVar8 + fVar1;
      }
      param_1[1] = fVar6;
      param_1[2] = fVar8;
      param_1[5] = (int)((longlong)puVar5 + ((longlong)param_3 * -2 - lVar3) >> 1);
      param_1[4] = fVar8;
      *param_1 = 0;
      param_1[3] = 0;
      return;
    }
    uVar2 = *puVar5;
    puVar5 = puVar5 + 1;
    if (uVar2 == 10) {
      if (0.0 <= fVar7) {
        fVar9 = fVar7;
      }
      fVar7 = 0.0;
      fVar8 = fVar1 + 0.0;
      goto LAB_00212d01;
    }
    if (uVar2 != 0xd) {
      if ((int)(uint)uVar2 < *piVar4) {
        fVar6 = *(float *)(*(longlong *)(piVar4 + 2) + (ulonglong)uVar2 * 4);
      }
      else {
        fVar6 = (float)piVar4[4];
      }
      fVar7 = fVar7 + fVar6 * (fVar1 / (float)piVar4[5]);
    }
  } while( true );
}

