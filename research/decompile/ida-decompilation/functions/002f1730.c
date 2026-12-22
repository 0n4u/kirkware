// RVA 0x2F1730  EA 0x1E5DCEF1730  size 203
// name sub_1E5DCEF1730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCEF1730(_QWORD **a1, _QWORD **a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rbp
  _QWORD *v6; // r15
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rbp
  _QWORD *v14; // r15
  _QWORD *v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  _QWORD *v20; // rbp
  _QWORD *v21; // r15
  _QWORD *v22; // rcx

  v4 = *a1;
  v6 = *a2;
  if ( sub_1E5DCC2E140(*a2, *a1, a3, a4) < 0 )
  {
    *a2 = v4;
    v11 = a1[1];
    *a1 = v6;
    v12 = a2[1];
    a2[1] = v11;
    a1[1] = v12;
  }
  v13 = (__int64)*a2;
  v14 = *(_QWORD **)a3;
  LOBYTE(v15) = sub_1E5DCC2E140(*(_QWORD **)a3, *a2, v9, v10);
  if ( (char)v15 < 0 )
  {
    *(_QWORD *)a3 = v13;
    v18 = a2[1];
    *a2 = v14;
    v19 = *(_QWORD **)(a3 + 8);
    *(_QWORD *)(a3 + 8) = v18;
    a2[1] = v19;
    v20 = *a1;
    v21 = *a2;
    LOBYTE(v15) = sub_1E5DCC2E140(*a2, *a1, v16, v17);
    if ( (char)v15 < 0 )
    {
      *a2 = v20;
      v15 = a1[1];
      *a1 = v21;
      v22 = a2[1];
      a2[1] = v15;
      a1[1] = v22;
    }
  }
  return (char)v15;
}

