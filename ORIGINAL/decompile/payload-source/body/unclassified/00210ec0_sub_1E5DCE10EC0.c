// RVA 0x210ec0  size 715 B  kind function
// class -
// symbol sub_1E5DCE10EC0  category unclassified
// body is Hex-Rays output, unmodified: 00210ec0.c
// RVA 0x210EC0  EA 0x1E5DCE10EC0  size 715
// name sub_1E5DCE10EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE10EC0(
        unsigned __int8 *a1,
        __int64 a2,
        float *a3,
        __int64 a4,
        int a5,
        char *a6,
        char *a7,
        char *a8)
{
  __int64 v8; // r15
  float v12; // xmm0_4
  __int64 v13; // rcx
  __int64 v14; // r9
  char v15; // al
  __int64 v16; // rdx
  char v17; // di
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // r9
  char v21; // al
  __int64 v22; // rdx
  char v23; // bl
  __int64 v24; // r10
  __int64 v25; // r9
  __int64 v26; // r9
  char v27; // al
  __int64 v28; // r9
  char v29; // di
  __int64 v30; // r8
  __int64 v31; // rdx
  int v32; // eax
  unsigned __int8 *v33; // rdx
  _BYTE *v34; // rax
  const char *v35; // rdx
  int v36; // [rsp+38h] [rbp-30h]
  int v37; // [rsp+38h] [rbp-30h]
  int v38; // [rsp+38h] [rbp-30h]

  v8 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  if ( *(_BYTE *)(*(_QWORD *)(v8 + 16456) + 187LL) )
    return 0;
  sub_1E5DCDD6FA0();
  sub_1E5DCDD3A50(a1);
  v12 = sub_1E5DCDD6D20();
  sub_1E5DCDD6BA0(v13, v12);
  sub_1E5DCDD3B50(0);
  v15 = sub_1E5DCE10580(byte_1E5DD243C45, 8, a3, v14, a6, a7, a8, v36);
  v16 = qword_1E5DD3EA8C8;
  v17 = v15;
  --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
  *(_BYTE *)(*(_QWORD *)(v16 + 16456) + 184LL) = 1;
  v18 = *(_QWORD *)(v16 + 16456);
  v19 = *(int *)(v18 + 456);
  LODWORD(v16) = *(_DWORD *)(*(_QWORD *)(v18 + 464) + 4 * v19 - 4);
  *(_DWORD *)(v18 + 456) = v19 - 1;
  *(_DWORD *)(v18 + 444) = v16;
  sub_1E5DCDD3B50(1);
  sub_1E5DCDD6870(0.0, *(float *)(v8 + 14660));
  v21 = sub_1E5DCE10580(byte_1E5DD243C45, 8, a3 + 1, v20, a6, a7, a8, v37);
  v22 = qword_1E5DD3EA8C8;
  v23 = v17 | v21;
  --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
  *(_BYTE *)(*(_QWORD *)(v22 + 16456) + 184LL) = 1;
  v24 = *(_QWORD *)(v22 + 16456);
  v25 = *(int *)(v24 + 456);
  *(_DWORD *)(v24 + 444) = *(_DWORD *)(*(_QWORD *)(v24 + 464) + 4 * v25 - 4);
  *(_DWORD *)(v24 + 456) = v25 - 1;
  sub_1E5DCDD3B50(2);
  sub_1E5DCDD6870(0.0, *(float *)(v8 + 14660));
  v27 = sub_1E5DCE10580(byte_1E5DD243C45, 8, a3 + 2, v26, a6, a7, a8, v38);
  v28 = qword_1E5DD3EA8C8;
  v29 = v23 | v27;
  --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
  *(_BYTE *)(*(_QWORD *)(v28 + 16456) + 184LL) = 1;
  v30 = *(_QWORD *)(v28 + 16456);
  v31 = *(int *)(v30 + 456);
  v32 = v31 - 1;
  *(_DWORD *)(v30 + 444) = *(_DWORD *)(*(_QWORD *)(v30 + 464) + 4 * v31 - 4);
  v33 = a1;
  *(_DWORD *)(v30 + 456) = v32;
  --*(_DWORD *)(*(_QWORD *)(v28 + 16456) + 240LL);
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v33 )
        break;
      v34 = v33 + 1;
      if ( *v33 == 35 && *v34 == 35 )
        break;
      ++v33;
    }
    while ( v34 != (_BYTE *)-1LL );
    if ( a1 != v33 )
    {
      sub_1E5DCDD6870(0.0, *(float *)(v8 + 14660));
      sub_1E5DCE08010(a1, v35, 0);
    }
  }
  sub_1E5DCDD70E0();
  return v29;
}

