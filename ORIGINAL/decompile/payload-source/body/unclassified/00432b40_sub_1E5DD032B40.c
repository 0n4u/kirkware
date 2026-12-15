// RVA 0x432b40  size 348 B  kind function
// class -
// symbol sub_1E5DD032B40  category unclassified
// body is Hex-Rays output, unmodified: 00432b40.c
// RVA 0x432B40  EA 0x1E5DD032B40  size 348
// name sub_1E5DD032B40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD032B40(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  bool v5; // bp
  __int64 v6; // r15
  _QWORD *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // r10
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 (__fastcall *v18)(); // rbx
  __int64 v19; // rcx

  v2 = (_QWORD *)a1[622];
  v5 = 1;
  v6 = v2[6];
  v7 = *(_QWORD **)v6;
  v8 = sub_1E5DCC0EAB0((__int64)(a2 + 20));
  v9 = v8;
  *a2 = v8 + v7[5];
  v10 = v7[7];
  v11 = v10 + v8;
  if ( !v10 )
    v11 = 0;
  a2[10] = v11;
  v12 = v7[9];
  v13 = v12 + v8;
  if ( !v12 )
    v13 = 0;
  a2[8] = v13;
  v14 = v7[10];
  v15 = v14 + v9;
  if ( !v14 )
    v15 = 0;
  a2[11] = v15;
  a2[7] = v9 + v7[8];
  v16 = v7[6];
  v17 = v16 + v9;
  if ( !v16 )
    v17 = 0;
  a2[9] = v17;
  v18 = (__int64 (__fastcall *)())a1[308];
  if ( !v18 )
    v18 = sub_1E5DD0423D0;
  sub_1E5DCFFA720((__int64)a1, 1);
  if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD))v18)(a1[309], v2[1], *a2) )
  {
    sub_1E5DCFFA720((__int64)a1, 0);
LABEL_18:
    sub_1E5DD0423A0(a2);
    goto LABEL_19;
  }
  if ( *((_DWORD *)a2 + 2) == 2 )
  {
    v19 = a2[11];
    if ( v19 )
      v5 = sub_1E5DD0BDE40(v19, " -> ") == 0;
  }
  sub_1E5DCFFA720((__int64)a1, 0);
  if ( !v5 )
    goto LABEL_18;
  sub_1E5DCFFDB20(v2 + 2, (__int64)a2, a2 + 16);
LABEL_19:
  *(_QWORD *)(*(_QWORD *)v6 + 16LL) = 0;
  return 0;
}

