// RVA 0x360a70  size 187 B  kind function
// class -
// symbol sub_1E5DCF60A70  category unclassified
// body is Hex-Rays output, unmodified: 00360a70.c
// RVA 0x360A70  EA 0x1E5DCF60A70  size 187
// name sub_1E5DCF60A70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF60A70(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rax
  __int64 v4; // r8
  void *v6; // rax
  void *v7; // rdi
  size_t v8; // r8
  __int128 v9; // xmm1
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  __int128 v12; // [rsp+40h] [rbp-38h]

  v3 = (_QWORD *)a3;
  v4 = *(unsigned int *)(a3 + 16);
  if ( v3[3] > 0xFu )
    v3 = (_QWORD *)*v3;
  v6 = (void *)sub_1E5DCFE6040(*a1, v3, v4);
  v7 = v6;
  if ( v6 )
  {
    v8 = -1;
    v12 = 0;
    v11 = 0;
    do
      ++v8;
    while ( *((_BYTE *)v6 + v8) );
    std::string::string(&v11, v6, v8);
    sub_1E5DCFE61A0(v7);
    v9 = v12;
    *(_OWORD *)a2 = v11;
    *(_OWORD *)(a2 + 16) = v9;
  }
  else
  {
    *(_OWORD *)a2 = 0;
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 15;
    *(_BYTE *)a2 = 0;
  }
  return a2;
}

