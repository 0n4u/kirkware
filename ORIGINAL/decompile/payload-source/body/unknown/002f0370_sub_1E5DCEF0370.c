// RVA 0x2f0370  size 313 B  kind function
// class -
// symbol sub_1E5DCEF0370  category unknown
// body is Hex-Rays output, unmodified: 002f0370.c
// RVA 0x2F0370  EA 0x1E5DCEF0370  size 313
// name sub_1E5DCEF0370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEF0370(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v7; // rbp
  __int64 v8; // rbx
  __int64 v10; // r12
  bool i; // zf
  __int64 v12; // rbx
  __int64 v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rdi
  _QWORD *v16; // r15
  _QWORD *v17; // rbp
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 result; // rax

  v4 = a3 - 1;
  v7 = (a3 - 1) >> 1;
  v8 = a2;
  v10 = a2;
  for ( i = a2 == v7; a2 < v7; i = a2 == v7 )
  {
    v12 = 2 * v8;
    a2 = 2 * a2
       + ((__int64)sub_1E5DCC2E140(*(_QWORD **)(a1 + 16 * (2 * a2 + 2)), *(_QWORD **)(a1 + 16 * (2 * a2 + 1))) >> 63)
       + 2;
    *(_QWORD *)(a1 + 8 * v12) = *(_QWORD *)(a1 + 16 * a2);
    *(_QWORD *)(a1 + 8 * v12 + 8) = *(_QWORD *)(a1 + 16 * a2 + 8);
    v8 = a2;
  }
  if ( i && (a3 & 1) == 0 )
  {
    v13 = 2 * a3;
    v14 = 2 * v8;
    *(_QWORD *)(a1 + 8 * v14) = *(_QWORD *)(a1 + 8 * v13 - 16);
    *(_QWORD *)(a1 + 8 * v14 + 8) = *(_QWORD *)(a1 + 8 * v13 - 8);
    v8 = v4;
  }
  v15 = (v8 - 1) >> 1;
  if ( v10 < v8 )
  {
    v16 = *(_QWORD **)a4;
    do
    {
      v17 = *(_QWORD **)(a1 + 16 * v15);
      if ( sub_1E5DCC2E140(v17, v16) >= 0 )
        break;
      v18 = 2 * v8;
      *(_QWORD *)(a1 + 8 * v18) = v17;
      *(_QWORD *)(a1 + 8 * v18 + 8) = *(_QWORD *)(a1 + 16 * v15 + 8);
      v8 = v15;
      v15 = (v15 - 1) >> 1;
    }
    while ( v10 < v8 );
  }
  v19 = 2 * v8;
  *(_QWORD *)(a1 + 8 * v19) = *(_QWORD *)a4;
  result = *(_QWORD *)(a4 + 8);
  *(_QWORD *)(a1 + 8 * v19 + 8) = result;
  return result;
}

