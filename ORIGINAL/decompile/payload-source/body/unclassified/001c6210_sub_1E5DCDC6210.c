// RVA 0x1c6210  size 209 B  kind function
// class -
// symbol sub_1E5DCDC6210  category unclassified
// body is Hex-Rays output, unmodified: 001c6210.c
// RVA 0x1C6210  EA 0x1E5DCDC6210  size 209
// name sub_1E5DCDC6210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDC6210(__int64 a1, float a2, float a3)
{
  int *v3; // rbx
  int v4; // eax
  int *v5; // rbx
  int v6; // r8d
  int v7; // ecx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int128 v11; // [rsp+20h] [rbp-28h]
  unsigned __int64 v12; // [rsp+30h] [rbp-18h]

  v3 = *(int **)(a1 + 3640);
  if ( *(_BYTE *)(a1 + 14545) && (a2 != 0.0 || a3 != 0.0) )
  {
    DWORD2(v11) = v3[4089];
    v3[4089] = DWORD2(v11) + 1;
    v4 = v3[4088];
    v5 = v3 + 4080;
    *((float *)&v11 + 3) = a2;
    v12 = __PAIR64__(v4, LODWORD(a3));
    *(_QWORD *)&v11 = 0x100000002LL;
    v6 = v5[1];
    if ( *v5 == v6 )
    {
      v7 = *v5 + 1;
      if ( v6 )
        v8 = v6 + v6 / 2;
      else
        v8 = 8;
      if ( v8 > v7 )
        v7 = v8;
      sub_1E5DCDDFC10(v5, (unsigned int)v7);
    }
    v9 = 28LL * *v5;
    v10 = *((_QWORD *)v5 + 1);
    *(_OWORD *)(v9 + v10) = v11;
    *(_QWORD *)(v9 + v10 + 16) = v12;
    *(_DWORD *)(v9 + v10 + 24) = 0;
    ++*v5;
  }
}

