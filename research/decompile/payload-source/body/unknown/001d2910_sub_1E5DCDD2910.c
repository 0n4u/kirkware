// RVA 0x1d2910  size 537 B  kind function
// class -
// symbol sub_1E5DCDD2910  category unknown
// body is Hex-Rays output, unmodified: 001d2910.c
// RVA 0x1D2910  EA 0x1E5DCDD2910  size 537
// name sub_1E5DCDD2910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCDD2910()
{
  __int64 v0; // rbx
  __int64 v1; // rsi
  __int64 v2; // rdx
  __int64 v3; // rdi
  __int64 v4; // rcx
  int v5; // r8d
  __int64 v6; // rax
  float v7; // xmm1_4
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rax
  float v12; // xmm0_4
  bool v13; // al
  __int64 v14; // r8
  __int64 v15; // rax

  v0 = qword_1E5DD3EA8C8;
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(int *)(qword_1E5DD3EA8C8 + 16408) <= 1 && *(_BYTE *)(qword_1E5DD3EA8C8 + 16301) )
    return;
  if ( *(_QWORD *)(v1 + 424) )
    sub_1E5DCE07960();
  sub_1E5DCDCC8E0();
  v2 = qword_1E5DD3EA8C8;
  v3 = 0;
  v4 = *(int *)(qword_1E5DD3EA8C8 + 19104);
  *(_DWORD *)(qword_1E5DD3EA8C8 + 19104) = v4 - 1;
  if ( (_DWORD)v4 == 1 )
    v5 = 0;
  else
    v5 = *(_DWORD *)(*(_QWORD *)(v2 + 19112) + 4 * v4 - 8);
  *(_DWORD *)(v2 + 18828) = v5;
  if ( (*(_DWORD *)(v1 + 20) & 0x1000000) == 0 )
  {
    sub_1E5DCDDD7E0();
    v2 = qword_1E5DD3EA8C8;
  }
  if ( *(_BYTE *)(v1 + 321) )
  {
    v6 = *(_QWORD *)(v2 + 16456);
    *(_BYTE *)(v6 + 321) = 0;
    v7 = fmaxf(*(float *)(v6 + 284), *(float *)(v6 + 260));
    *(float *)(v6 + 280) = fmaxf(*(float *)(v6 + 280), *(float *)(v6 + 256));
    *(float *)(v6 + 284) = v7;
  }
  v8 = *(_QWORD *)(v0 + 16416);
  v9 = *(int *)(v0 + 16408);
  *(_OWORD *)(v0 + 18872) = *(_OWORD *)(88 * v9 + v8 - 80);
  *(_OWORD *)(v0 + 18888) = *(_OWORD *)(88 * v9 + v8 - 64);
  *(_OWORD *)(v0 + 18904) = *(_OWORD *)(88 * v9 + v8 - 48);
  *(_QWORD *)(v0 + 18920) = *(_QWORD *)(88 * v9 + v8 - 32);
  *(_DWORD *)(v0 + 18928) = *(_DWORD *)(88 * v9 + v8 - 24);
  if ( (*(_DWORD *)(v1 + 20) & 0x10000000) != 0 )
    --*(_DWORD *)(v0 + 19200);
  if ( (*(_DWORD *)(v1 + 20) & 0x4000000) != 0 )
    --*(_DWORD *)(v0 + 19168);
  *(_DWORD *)(v0 + 16408) = v9 - 1;
  if ( (_DWORD)v9 == 1 )
  {
    v10 = 0;
    *(_QWORD *)(v2 + 16456) = 0;
    goto LABEL_18;
  }
  v14 = *(_QWORD *)(88 * (v9 - 2) + *(_QWORD *)(v0 + 16416));
  *(_QWORD *)(v2 + 16456) = v14;
  v10 = v14;
  if ( !v14 || (v15 = *(int *)(v14 + 432), (_DWORD)v15 == -1) )
  {
LABEL_18:
    *(_QWORD *)(v2 + 19944) = 0;
    if ( !v10 )
      return;
    goto LABEL_19;
  }
  v3 = *(_QWORD *)(v2 + 19984) + 592 * v15;
  *(_QWORD *)(v2 + 19944) = v3;
LABEL_19:
  v11 = *(_QWORD *)(v10 + 872);
  v12 = *(float *)(*(_QWORD *)v10 + 15748LL) * *(float *)(v10 + 656);
  if ( v11 )
    v12 = v12 * *(float *)(v11 + 656);
  *(float *)(v2 + 15768) = v12;
  *(float *)(v2 + 15744) = v12;
  v13 = !v3 && !*(_QWORD *)(v10 + 424);
  *(_BYTE *)(v10 + 352) = v13;
}

