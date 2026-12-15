// RVA 0x40ea50  size 318 B  kind function
// class -
// symbol sub_1E5DD00EA50  category unclassified
// body is Hex-Rays output, unmodified: 0040ea50.c
// RVA 0x40EA50  EA 0x1E5DD00EA50  size 318
// name sub_1E5DD00EA50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00EA50(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rsi
  __int128 v11; // xmm1
  __int64 v12; // rdx
  bool v13; // zf
  __int64 v14; // r8
  unsigned __int8 *v15; // rax
  __int64 v16; // r8
  int v17; // ecx
  int v18; // edx
  __int128 v20; // [rsp+20h] [rbp-68h] BYREF
  __int128 v21; // [rsp+30h] [rbp-58h] BYREF
  BYTE v22[32]; // [rsp+40h] [rbp-48h] BYREF

  v3 = sub_1E5DCFEC4E0(a1);
  v4 = *(_QWORD *)(a2 + 232);
  v5 = v3;
  v6 = *(_QWORD *)(v3 + 72);
  if ( !v4 )
    return 0;
  v7 = sub_1E5DD0364A0(v4 + 344, "tls:schannel:cert:share", 23);
  v8 = v7;
  if ( !v7 )
    return 0;
  if ( !*(_QWORD *)(v7 + 48) )
    return 0;
  v9 = *(int *)(a2 + 1708);
  if ( !(_DWORD)v9 )
    return 0;
  v10 = 1000 * v9;
  if ( 1000 * v9 >= 0 )
  {
    v11 = *(_OWORD *)sub_1E5DD010AE0(&v20);
    v21 = *(_OWORD *)(v8 + 56);
    v20 = v11;
    if ( sub_1E5DD010B70(&v20, &v21) >= v10 )
      return 0;
  }
  if ( v6 )
  {
    v12 = *(_QWORD *)(v6 + 8);
    if ( *(_QWORD *)(v8 + 32) != v12 )
      return 0;
    sub_1E5DD00E910(*(BYTE **)v6, v12, v22, 0x20u);
    v13 = memcmp((const void *)v8, v22, 0x20u) == 0;
  }
  else
  {
    v14 = *(_QWORD *)(v5 + 8);
    if ( !v14 )
      return 0;
    v15 = *(unsigned __int8 **)(v8 + 40);
    if ( !v15 )
      return 0;
    v16 = v14 - (_QWORD)v15;
    do
    {
      v17 = v15[v16];
      v18 = *v15 - v17;
      if ( v18 )
        break;
      ++v15;
    }
    while ( v17 );
    v13 = v18 == 0;
  }
  if ( v13 )
    return *(_QWORD *)(v8 + 48);
  return 0;
}

