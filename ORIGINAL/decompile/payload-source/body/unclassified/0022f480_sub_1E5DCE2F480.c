// RVA 0x22f480  size 176 B  kind function
// class -
// symbol sub_1E5DCE2F480  category unclassified
// body is Hex-Rays output, unmodified: 0022f480.c
// RVA 0x22F480  EA 0x1E5DCE2F480  size 176
// name sub_1E5DCE2F480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE2F480(__int64 a1, int a2, int a3)
{
  __int64 v5; // r9
  int *v6; // r10
  int *v7; // rdx
  int v8; // edi
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 result; // rax
  __int64 v15; // rcx

  if ( a2 != a3 )
  {
    v5 = *(_QWORD *)(a1 + 184);
    v6 = (int *)(v5 + 32LL * a2);
    v7 = (int *)(v5 + 32LL * a3);
    v8 = *(_DWORD *)(a1 + 168);
    v9 = *v7;
    *v7 = *v6;
    v10 = v6[1];
    *v6 = v9;
    v11 = v7[1];
    v7[1] = v10;
    v12 = *((_QWORD *)v6 + 1);
    v6[1] = v11;
    v13 = *((_QWORD *)v7 + 1);
    *((_QWORD *)v7 + 1) = v12;
    *((_QWORD *)v6 + 1) = v13;
    LODWORD(v13) = v7[4];
    v7[4] = v6[4];
    LODWORD(v12) = v6[5];
    v6[4] = v13;
    LODWORD(v13) = v7[5];
    v7[5] = v12;
    result = *((_QWORD *)v6 + 3);
    v6[5] = v13;
    v15 = *((_QWORD *)v7 + 3);
    *((_QWORD *)v7 + 3) = result;
    *((_QWORD *)v6 + 3) = v15;
    if ( v8 == a2 )
    {
      *(_DWORD *)(a1 + 168) = a3;
    }
    else if ( v8 == a3 )
    {
      *(_DWORD *)(a1 + 168) = a2;
    }
  }
  return result;
}

