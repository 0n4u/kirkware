// RVA 0x2f1730  size 203 B  kind function
// class -
// symbol sub_1E5DCEF1730  category unknown
// body is Hex-Rays output, unmodified: 002f1730.c
// RVA 0x2F1730  EA 0x1E5DCEF1730  size 203
// name sub_1E5DCEF1730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCEF1730(_QWORD **a1, _QWORD **a2, __int64 a3)
{
  _QWORD *v3; // rbp
  _QWORD *v5; // r15
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rbp
  _QWORD *v11; // r15
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  _QWORD *v15; // rbp
  _QWORD *v16; // r15
  _QWORD *v17; // rcx

  v3 = *a1;
  v5 = *a2;
  if ( sub_1E5DCC2E140(*a2, *a1) < 0 )
  {
    *a2 = v3;
    v8 = a1[1];
    *a1 = v5;
    v9 = a2[1];
    a2[1] = v8;
    a1[1] = v9;
  }
  v10 = (__int64)*a2;
  v11 = *(_QWORD **)a3;
  LOBYTE(v12) = sub_1E5DCC2E140(*(_QWORD **)a3, *a2);
  if ( (char)v12 < 0 )
  {
    *(_QWORD *)a3 = v10;
    v13 = a2[1];
    *a2 = v11;
    v14 = *(_QWORD **)(a3 + 8);
    *(_QWORD *)(a3 + 8) = v13;
    a2[1] = v14;
    v15 = *a1;
    v16 = *a2;
    LOBYTE(v12) = sub_1E5DCC2E140(*a2, *a1);
    if ( (char)v12 < 0 )
    {
      *a2 = v15;
      v12 = a1[1];
      *a1 = v16;
      v17 = a2[1];
      a2[1] = v12;
      a1[1] = v17;
    }
  }
  return (char)v12;
}

