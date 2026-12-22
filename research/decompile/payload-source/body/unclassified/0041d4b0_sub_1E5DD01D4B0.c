// RVA 0x41d4b0  size 358 B  kind function
// class -
// symbol sub_1E5DD01D4B0  category unclassified
// body is Hex-Rays output, unmodified: 0041d4b0.c
// RVA 0x41D4B0  EA 0x1E5DD01D4B0  size 358
// name sub_1E5DD01D4B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01D4B0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  void *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned __int64 v10; // rbx
  char *v11; // rdi
  _BYTE v12[16]; // [rsp+30h] [rbp-58h]
  char v13[40]; // [rsp+40h] [rbp-48h] BYREF

  if ( *(_QWORD *)(a1 + 4904) )
  {
    v5 = (void *)sub_1E5DD03FB70(off_1E5DD1BE5A8);
    if ( v5 )
    {
      v6 = -1;
      v7 = -1;
      do
        ++v7;
      while ( *(_BYTE *)(*(_QWORD *)(a2 + 1912) + v7) );
      v8 = sub_1E5DCFE84E0(v7);
      sub_1E5DD03DDD0(v5, *(_QWORD *)(a2 + 1912), v8);
      do
        ++v6;
      while ( *(_BYTE *)(*(_QWORD *)(a2 + 488) + v6) );
      v9 = sub_1E5DCFE84E0(v6);
      sub_1E5DD03DDD0(v5, *(_QWORD *)(a2 + 488), v9);
      sub_1E5DD03FB30(v5);
      v10 = 0;
      v11 = v13;
      do
      {
        sub_1E5DCFE9AA0(v11, 3, "%02x", (unsigned __int8)v12[v10++]);
        v11 += 2;
      }
      while ( v10 < 0x10 );
      result = sub_1E5DD03E590(a1, a2 + 1688, "APOP %s %s", *(const char **)(a2 + 480), v13);
      if ( !(_DWORD)result )
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1848LL) = 6;
    }
    else
    {
      return 27;
    }
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1848LL) = 0;
    return 0;
  }
  return result;
}

