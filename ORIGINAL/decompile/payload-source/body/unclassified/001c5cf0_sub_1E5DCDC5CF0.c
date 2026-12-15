// RVA 0x1c5cf0  size 186 B  kind function
// class -
// symbol sub_1E5DCDC5CF0  category unclassified
// body is Hex-Rays output, unmodified: 001c5cf0.c
// RVA 0x1C5CF0  EA 0x1E5DCDC5CF0  size 186
// name sub_1E5DCDC5CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDC5CF0(__int64 a1, int a2)
{
  __int64 v2; // rbx
  int *v3; // rbx
  int v4; // r8d
  int v5; // ecx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int128 v9; // [rsp+20h] [rbp-28h]

  if ( a2 )
  {
    v2 = *(_QWORD *)(a1 + 3640);
    if ( *(_BYTE *)(a1 + 14545) )
    {
      DWORD2(v9) = *(_DWORD *)(v2 + 16356);
      *(_DWORD *)(v2 + 16356) = DWORD2(v9) + 1;
      v3 = (int *)(v2 + 16320);
      *(_QWORD *)&v9 = 0x200000005LL;
      v4 = v3[1];
      HIDWORD(v9) = a2;
      if ( *v3 == v4 )
      {
        v5 = *v3 + 1;
        if ( v4 )
          v6 = v4 + v4 / 2;
        else
          v6 = 8;
        if ( v6 > v5 )
          v5 = v6;
        sub_1E5DCDDFC10(v3, (unsigned int)v5);
      }
      v7 = 28LL * *v3;
      v8 = *((_QWORD *)v3 + 1);
      *(_OWORD *)(v7 + v8) = v9;
      *(_QWORD *)(v7 + v8 + 16) = 0;
      *(_DWORD *)(v7 + v8 + 24) = 0;
      ++*v3;
    }
  }
}

