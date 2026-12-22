// RVA 0x432db0  size 965 B  kind function
// class -
// symbol sub_1E5DD032DB0  category unclassified
// body is Hex-Rays output, unmodified: 00432db0.c
// RVA 0x432DB0  EA 0x1E5DD032DB0  size 965
// name sub_1E5DD032DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD032DB0(__int64 a1)
{
  void *v2; // rcx
  unsigned int v3; // edi
  void *v5; // rcx
  char v6; // al
  __int64 v7; // rcx
  __int64 v8; // rax
  char v9; // al
  __int64 v10; // rdi
  __int64 v11; // rax
  void *v12; // rcx
  const char *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 *v16; // rsi

  v2 = *(void **)(a1 + 2128);
  v3 = 0;
  if ( v2 )
  {
    if ( !*(_QWORD *)(a1 + 2568) )
      goto LABEL_7;
  }
  else if ( !*(_QWORD *)(a1 + 2568) )
  {
LABEL_6:
    sub_1E5DCFE90A0(a1, "No URL set");
    return 3;
  }
  off_1E5DD2F6DA0(v2);
  if ( (unsigned int)sub_1E5DD02F1A0(*(_QWORD *)(a1 + 2568), 0, (unsigned __int8 **)(a1 + 2128), 0) )
    goto LABEL_6;
LABEL_7:
  if ( *(_BYTE *)(a1 + 4966) )
  {
    off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4544));
    *(_QWORD *)(a1 + 4544) = 0;
    *(_BYTE *)(a1 + 4966) = 0;
  }
  *(_QWORD *)(a1 + 4544) = *(_QWORD *)(a1 + 2128);
  if ( *(_QWORD *)(a1 + 560) && *(_QWORD *)(a1 + 816) )
  {
    sub_1E5DCFE90A0(a1, "cannot mix POSTFIELDS with RESUME_FROM");
    return 43;
  }
  *(_BYTE *)(a1 + 4964) = *(_BYTE *)(a1 + 2630);
  *(_BYTE *)(a1 + 4965) = *(_BYTE *)(a1 + 2632);
  *(_BYTE *)(a1 + 4946) = *(_BYTE *)(a1 + 2615);
  if ( !*(_QWORD *)(a1 + 3240) )
    *(_QWORD *)(a1 + 3240) = *(_QWORD *)(*(_QWORD *)(a1 + 232) + 232LL);
  v5 = *(void **)(a1 + 5048);
  *(_BYTE *)(a1 + 4944) = *(_BYTE *)(a1 + 2616);
  *(_DWORD *)(a1 + 3352) = *(_DWORD *)(a1 + 544);
  *(_DWORD *)(a1 + 3368) = *(_DWORD *)(a1 + 548);
  *(_QWORD *)(a1 + 3252) = 0;
  *(_BYTE *)(a1 + 4953) = 0;
  *(_BYTE *)(a1 + 4955) = 0;
  *(_BYTE *)(a1 + 4945) = 0;
  *(_BYTE *)(a1 + 4957) = 0;
  off_1E5DD2F6DA0(v5);
  v6 = *(_BYTE *)(a1 + 4946);
  *(_QWORD *)(a1 + 5048) = 0;
  if ( v6 == 4 )
  {
    *(_QWORD *)(a1 + 4448) = *(_QWORD *)(a1 + 784);
  }
  else if ( !v6 || v6 == 5 )
  {
    *(_QWORD *)(a1 + 4448) = 0;
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 560);
    v8 = *(_QWORD *)(a1 + 576);
    *(_QWORD *)(a1 + 4448) = v8;
    if ( v7 && v8 == -1 )
    {
      do
        ++v8;
      while ( *(_BYTE *)(v7 + v8) );
      *(_QWORD *)(a1 + 4448) = v8;
    }
  }
  sub_1E5DCFEE420(a1);
  if ( *(_QWORD *)(a1 + 4560) )
    v3 = sub_1E5DD0139B0(a1);
  sub_1E5DCFF8FD0(a1);
  if ( !v3 )
  {
    *(_BYTE *)(a1 + 4956) = 1;
    sub_1E5DD003D40(a1);
    sub_1E5DD007080(a1);
    sub_1E5DD007120(a1);
    *(_DWORD *)(a1 + 3356) &= *(_DWORD *)(a1 + 3352);
    *(_DWORD *)(a1 + 3372) &= *(_DWORD *)(a1 + 3368);
    v9 = *(_BYTE *)(a1 + 2638);
    *(_BYTE *)(a1 + 4958) = v9;
    if ( v9 )
    {
      v10 = *(_QWORD *)(a1 + 4976);
      if ( !v10 )
      {
        v11 = off_1E5DD2F6DB8(1);
        *(_QWORD *)(a1 + 4976) = v11;
        v10 = v11;
        if ( !v11 )
          return 27;
      }
      if ( !*(_BYTE *)(v10 + 64) )
      {
        if ( *(_QWORD *)(v10 + 48) )
          (*(void (**)(void))(v10 + 56))();
        off_1E5DD2F6DA0(*(LPVOID *)(v10 + 8));
        v12 = *(void **)v10;
        *(_QWORD *)(v10 + 8) = 0;
        off_1E5DD2F6DA0(v12);
        *(_QWORD *)v10 = 0;
        if ( (unsigned int)sub_1E5DD0329E0(v10) )
          return 27;
      }
    }
    v3 = sub_1E5DCFF8E90(a1, *(_QWORD *)(a1 + 2688));
  }
  if ( *(_QWORD *)(a1 + 2136) )
  {
    off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4832));
    v13 = *(const char **)(a1 + 2136);
    *(_QWORD *)(a1 + 4832) = 0;
    v14 = sub_1E5DCFE99D0((__int64)"User-Agent: %s\r\n", v13);
    *(_QWORD *)(a1 + 4832) = v14;
    if ( !v14 )
      return 27;
  }
  v15 = *(_QWORD *)(a1 + 2152);
  v16 = (__int64 *)(a1 + 2160);
  if ( v15 || *v16 )
    *(_DWORD *)(a1 + 4948) = *(_DWORD *)(a1 + 4948) & 0xFFFFFFFC | 2;
  if ( !v3 )
  {
    v3 = sub_1E5DCFE21F0((LPVOID *)(a1 + 4904), v15);
    if ( !v3 )
    {
      v3 = sub_1E5DCFE21F0((LPVOID *)(a1 + 4912), *v16);
      if ( !v3 )
      {
        v3 = sub_1E5DCFE21F0((LPVOID *)(a1 + 4928), *(_QWORD *)(a1 + 2176));
        if ( !v3 )
          v3 = sub_1E5DCFE21F0((LPVOID *)(a1 + 4936), *(_QWORD *)(a1 + 2184));
      }
    }
  }
  *(_DWORD *)(a1 + 304) = 0;
  sub_1E5DD034ED0(a1);
  return v3;
}

