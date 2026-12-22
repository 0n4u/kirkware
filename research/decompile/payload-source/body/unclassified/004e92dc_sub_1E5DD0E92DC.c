// RVA 0x4e92dc  size 712 B  kind function
// class -
// symbol sub_1E5DD0E92DC  category unclassified
// body is Hex-Rays output, unmodified: 004e92dc.c
// RVA 0x4E92DC  EA 0x1E5DD0E92DC  size 712
// name sub_1E5DD0E92DC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E92DC(UINT a1, __int64 a2)
{
  const wchar_t *v3; // rbx
  UINT v4; // edi
  unsigned int v5; // r14d
  _DWORD *v6; // rax
  int v7; // ebp
  _WORD *v8; // rdi
  __int64 j; // rcx
  bool v10; // zf
  BYTE *i; // rcx
  unsigned int v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rdi
  __int64 v15; // rdx
  _BYTE *v16; // rax
  __int64 v17; // rcx
  const wchar_t *v18; // rax
  __int64 v20; // rax
  _BYTE *v21; // r15
  __int64 v22; // r14
  char *v23; // r9
  unsigned __int8 *v24; // rdx
  unsigned int v25; // r8d
  __int64 v26; // r10
  UINT v27; // edi
  UINT v28; // edi
  UINT v29; // edi
  _WORD *v30; // rdx
  __int64 v31; // rcx
  struct _cpinfo CPInfo; // [rsp+20h] [rbp-48h] BYREF

  memset(&CPInfo, 0, sizeof(CPInfo));
  v3 = nullptr;
  v4 = sub_1E5DD0E8C28(a1);
  if ( !v4 )
  {
LABEL_57:
    sub_1E5DD0E8CA8((_QWORD *)a2);
    return 0;
  }
  v5 = 0;
  v6 = &unk_1E5DD2F9A70;
  v7 = 1;
  do
  {
    if ( *v6 == v4 )
    {
      memset((void *)(a2 + 24), 0, 0x101u);
      v20 = v5;
      v21 = &unk_1E5DD2F9A60;
      v22 = 4;
      v23 = (char *)&unk_1E5DD2F9A80 + 48 * v20;
      do
      {
        v24 = (unsigned __int8 *)v23;
        if ( *v23 )
        {
          do
          {
            if ( !v24[1] )
              break;
            v25 = *v24;
            if ( v25 <= v24[1] )
            {
              v26 = v25 + 1;
              do
              {
                if ( (unsigned int)v26 >= 0x101 )
                  break;
                ++v25;
                *(_BYTE *)(v26 + a2 + 24) |= *v21;
                v26 = (unsigned int)(v26 + 1);
              }
              while ( v25 <= v24[1] );
            }
            v24 += 2;
          }
          while ( *v24 );
        }
        v23 += 8;
        ++v21;
        --v22;
      }
      while ( v22 );
      *(_DWORD *)(a2 + 4) = v4;
      *(_DWORD *)(a2 + 8) = 1;
      v27 = v4 - 932;
      if ( v27 )
      {
        v28 = v27 - 4;
        if ( v28 )
        {
          v29 = v28 - 13;
          if ( v29 )
          {
            if ( v29 == 1 )
              v3 = L"zh-TW";
          }
          else
          {
            v3 = L"ko-KR";
          }
        }
        else
        {
          v3 = L"zh-CN";
        }
      }
      else
      {
        v3 = L"ja-JP";
      }
      *(_QWORD *)(a2 + 544) = v3;
      v30 = (_WORD *)(a2 + 12);
      v31 = 6;
      do
      {
        *v30 = *(_WORD *)((char *)v30 + (_QWORD)&unk_1E5DD2F9A70 + 48 * v20 - a2 - 8);
        ++v30;
        --v31;
      }
      while ( v31 );
      goto LABEL_56;
    }
    ++v5;
    v6 += 12;
  }
  while ( v5 < 5 );
  if ( v4 == 65000 || !IsValidCodePage((unsigned __int16)v4) )
    return 0xFFFFFFFFLL;
  if ( v4 == 65001 )
  {
    *(_QWORD *)(a2 + 4) = 65001;
    *(_QWORD *)(a2 + 544) = 0;
    *(_DWORD *)(a2 + 24) = 0;
    *(_WORD *)(a2 + 28) = 0;
    goto LABEL_9;
  }
  if ( !GetCPInfo(v4, &CPInfo) )
  {
    if ( dword_1E5DD3E62D8 )
      goto LABEL_57;
    return 0xFFFFFFFFLL;
  }
  memset((void *)(a2 + 24), 0, 0x101u);
  v10 = CPInfo.MaxCharSize == 2;
  *(_DWORD *)(a2 + 4) = v4;
  *(_QWORD *)(a2 + 544) = 0;
  if ( v10 )
  {
    for ( i = CPInfo.LeadByte; *i; i += 2 )
    {
      if ( !i[1] )
        break;
      v12 = i[1];
      v13 = *i;
      if ( v13 <= v12 )
      {
        v14 = v13 + 1;
        v15 = v12 - v13 + 1;
        do
        {
          *(_BYTE *)(v14 + a2 + 24) |= 4u;
          v14 = (unsigned int)(v14 + 1);
          --v15;
        }
        while ( v15 );
      }
    }
    v16 = (_BYTE *)(a2 + 26);
    v17 = 254;
    do
    {
      *v16++ |= 8u;
      --v17;
    }
    while ( v17 );
    switch ( *(_DWORD *)(a2 + 4) )
    {
      case 0x3A4:
        v18 = L"ja-JP";
        break;
      case 0x3A8:
        v18 = L"zh-CN";
        break;
      case 0x3B5:
        v18 = L"ko-KR";
        break;
      case 0x3B6:
        v18 = L"zh-TW";
        break;
      default:
        v18 = nullptr;
        break;
    }
    *(_QWORD *)(a2 + 544) = v18;
  }
  else
  {
    v7 = 0;
  }
  *(_DWORD *)(a2 + 8) = v7;
LABEL_9:
  v8 = (_WORD *)(a2 + 12);
  for ( j = 6; j; --j )
    *v8++ = 0;
LABEL_56:
  sub_1E5DD0E8D40(a2);
  return 0;
}

