// RVA 0x42ad20  size 561 B  kind function
// class -
// symbol sub_1E5DD02AD20  category unclassified
// body is Hex-Rays output, unmodified: 0042ad20.c
// RVA 0x42AD20  EA 0x1E5DD02AD20  size 561
// name sub_1E5DD02AD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02AD20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // r15
  const char *v8; // rbp
  __int64 v9; // rax
  void *v10; // rbx
  __int64 v11; // r8
  LPVOID v12; // rdx
  unsigned int v13; // ebx
  __int64 v14; // rax
  unsigned __int8 v15; // cl
  unsigned int v16; // eax
  int v17; // ecx
  __int64 v18; // r8
  __int64 result; // rax
  LPVOID lpMem; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 2256);
  v5 = *(_QWORD *)(a1 + 4528);
  if ( v3 )
    v5 = *(_QWORD *)(a1 + 2256);
  v8 = nullptr;
  if ( !v3 )
    v8 = *(const char **)(a1 + 4536);
  if ( !*(_BYTE *)(a2 + 952) || *(_BYTE *)(a2 + 955) )
  {
    result = sub_1E5DCFE8500(a3, v5);
    v13 = result;
    if ( (_DWORD)result )
      return result;
    if ( v8 )
      return (unsigned int)sub_1E5DCFE8520(a3, (__int64)"?%s", v8);
    return v13;
  }
  v9 = sub_1E5DD02F030(*(_QWORD *)(a1 + 4472));
  v10 = (void *)v9;
  if ( !v9 )
    return 27;
  v11 = *(_QWORD *)(a2 + 104);
  if ( *(_QWORD *)(a2 + 112) != v11 && (unsigned int)sub_1E5DD02F9E0(v9, 5, v11)
    || (unsigned int)sub_1E5DD02F9E0(v10, 9, 0)
    || sub_1E5DCFE83B0("http", *(_BYTE **)(a1 + 4480))
    && ((unsigned int)sub_1E5DD02F9E0(v10, 2, 0) || (unsigned int)sub_1E5DD02F9E0(v10, 3, 0))
    || (unsigned int)sub_1E5DD02F1A0(v10, 0, &lpMem, 2) )
  {
    sub_1E5DD02F000(v10);
    return 27;
  }
  sub_1E5DD02F000(v10);
  v12 = lpMem;
  if ( *(_QWORD *)(a1 + 2256) )
    v12 = *(LPVOID *)(a1 + 2256);
  v13 = sub_1E5DCFE8500(a3, (__int64)v12);
  off_1E5DD2F6DA0(lpMem);
  if ( v13 )
    return v13;
  if ( !sub_1E5DCFE83B0("ftp", *(_BYTE **)(a1 + 4480)) )
    return v13;
  if ( !*(_BYTE *)(a1 + 2657) )
    return v13;
  v14 = sub_1E5DD0BDE40(v5, ";type=");
  if ( v14 )
  {
    v15 = *(_BYTE *)(v14 + 6);
    if ( !v15 )
      return v13;
    if ( *(_BYTE *)(v14 + 7) )
      return v13;
    v16 = sub_1E5DCFE8280(v15);
    LOBYTE(v16) = v16 - 65;
    if ( (unsigned __int8)v16 <= 8u )
    {
      v17 = 265;
      if ( _bittest(&v17, v16) )
        return v13;
    }
  }
  v18 = 105;
  if ( *(_BYTE *)(a1 + 4964) )
    v18 = 97;
  result = sub_1E5DCFE8520(a3, (__int64)";type=%c", v18);
  v13 = result;
  if ( !(_DWORD)result )
    return v13;
  return result;
}

