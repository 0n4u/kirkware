// RVA 0x1c60e0  size 301 B  kind function
// class -
// symbol sub_1E5DCDC60E0  category unclassified
// body is Hex-Rays output, unmodified: 001c60e0.c
// RVA 0x1C60E0  EA 0x1E5DCDC60E0  size 301
// name sub_1E5DCDC60E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDC60E0(__int64 a1, int a2, char a3)
{
  __int64 v3; // r9
  int *v4; // rbx
  int v5; // r10d
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  char v9; // cl
  int v10; // r8d
  int v11; // ecx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int128 v15; // [rsp+20h] [rbp-28h]
  __int64 v16; // [rsp+30h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 3640);
  if ( *(_BYTE *)(a1 + 14545) )
  {
    v4 = (int *)(v3 + 16320);
    v5 = *(_DWORD *)(v3 + 16320);
    v6 = v5 - 1;
    if ( v5 - 1 < 0 )
      goto LABEL_7;
    v7 = v6;
    v8 = *(_QWORD *)(v3 + 16328) + 28LL * v6;
    while ( *(_DWORD *)v8 != 3 || *(_DWORD *)(v8 + 12) != a2 )
    {
      v8 -= 28;
      if ( --v7 < 0 )
        goto LABEL_7;
    }
    if ( v8 )
      v9 = *(_BYTE *)(v8 + 16);
    else
LABEL_7:
      v9 = *(_BYTE *)(a2 + v3 + 3664);
    if ( v9 != a3 )
    {
      DWORD2(v15) = *(_DWORD *)(v3 + 16356);
      LOBYTE(v16) = a3;
      *(_DWORD *)(v3 + 16356) = DWORD2(v15) + 1;
      v10 = *(_DWORD *)(v3 + 16324);
      *(_WORD *)((char *)&v16 + 1) = 0;
      BYTE3(v16) = 0;
      *(_QWORD *)&v15 = 0x100000003LL;
      HIDWORD(v15) = a2;
      HIDWORD(v16) = *(_DWORD *)(v3 + 16352);
      if ( v5 == v10 )
      {
        v11 = v5 + 1;
        if ( v10 )
          v12 = v10 + v10 / 2;
        else
          v12 = 8;
        if ( v12 > v11 )
          v11 = v12;
        sub_1E5DCDDFC10(v3 + 16320, (unsigned int)v11);
      }
      v13 = 28LL * *v4;
      v14 = *((_QWORD *)v4 + 1);
      *(_OWORD *)(v13 + v14) = v15;
      *(_QWORD *)(v13 + v14 + 16) = v16;
      *(_DWORD *)(v13 + v14 + 24) = 0;
      ++*v4;
    }
  }
}

