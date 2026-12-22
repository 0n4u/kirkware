// RVA 0x1f7390  size 182 B  kind function
// class -
// symbol sub_1E5DCDF7390  category unknown
// body is Hex-Rays output, unmodified: 001f7390.c
// RVA 0x1F7390  EA 0x1E5DCDF7390  size 182
// name sub_1E5DCDF7390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF7390(int *a1)
{
  int v1; // r8d
  int v3; // eax
  __int128 v4; // xmm7
  int v5; // ecx
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rcx
  __int64 result; // rax
  __int128 v10; // [rsp+30h] [rbp-58h]

  v1 = a1[1];
  *(_QWORD *)&v10 = *((_QWORD *)a1 + 19);
  DWORD2(v10) = a1[40];
  v3 = a1[4];
  v4 = *(_OWORD *)(a1 + 34);
  v5 = *a1;
  HIDWORD(v10) = v3;
  if ( v5 == v1 )
  {
    v6 = v5 + 1;
    if ( v1 )
      v7 = v1 + v1 / 2;
    else
      v7 = 8;
    if ( v7 > v6 )
      v6 = v7;
    sub_1E5DCDDFA50(a1, v6);
  }
  v8 = 56LL * *a1;
  result = *((_QWORD *)a1 + 1);
  *(_OWORD *)(v8 + result) = v4;
  *(_OWORD *)(v8 + result + 16) = v10;
  *(_OWORD *)(v8 + result + 32) = 0;
  *(_QWORD *)(v8 + result + 48) = 0;
  ++*a1;
  return result;
}

