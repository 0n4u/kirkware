// RVA 0x42c3b0  size 829 B  kind function
// class -
// symbol sub_1E5DD02C3B0  category unclassified
// body is Hex-Rays output, unmodified: 0042c3b0.c
// RVA 0x42C3B0  EA 0x1E5DD02C3B0  size 829
// name sub_1E5DD02C3B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02C3B0(__int64 a1, __int64 a2)
{
  _BYTE *i; // rbx
  int v5; // eax
  const char *v7; // rbx
  unsigned __int8 v8; // cl
  unsigned __int64 v9; // rax
  const char *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  size_t v13; // rdx
  __int64 v14; // rax
  _BYTE *v15; // rax
  const char *v16; // rbp
  char *v17; // rbx
  char v18; // al
  __int64 v19; // rdi
  _BYTE *v20; // rbx
  int v21; // edi
  int v22; // r8d
  _BYTE *v23; // rbx
  unsigned int v24; // eax
  int v25; // eax
  char v26; // dl
  _BYTE *v27; // [rsp+40h] [rbp+18h] BYREF

  if ( sub_1E5DCFE8420((_BYTE *)a2, "CSeq:", 5) )
  {
    for ( i = (_BYTE *)(a2 + 5); *i == 32 || *i == 9; ++i )
      ;
    v5 = sub_1E5DD0C6A98(i, &v27, 10);
    if ( i == v27 )
    {
      sub_1E5DCFE90A0(a1, "Unable to read the CSeq header: [%s]", (const char *)a2);
      return 85;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 456) + 4LL) = v5;
      *(_DWORD *)(a1 + 4408) = v5;
      return 0;
    }
  }
  else
  {
    if ( sub_1E5DCFE8420((_BYTE *)a2, "Session:", 8) )
    {
      v7 = (const char *)(a2 + 8);
      if ( !*(_BYTE *)(a2 + 8) )
        goto LABEL_16;
      v8 = *(_BYTE *)(a2 + 8);
      do
      {
        if ( v8 != 32 )
        {
          v9 = v8;
          if ( v8 != 9 )
            break;
        }
        v9 = *(unsigned __int8 *)++v7;
        v8 = v9;
      }
      while ( (_BYTE)v9 );
      if ( !(_BYTE)v9 )
      {
LABEL_16:
        sub_1E5DCFE90A0(a1, "Got a blank Session ID");
        return 86;
      }
      v10 = v7;
      v11 = 0x800000100003E00LL;
      do
      {
        if ( (unsigned __int8)v9 <= 0x3Bu && _bittest64(&v11, v9) )
          break;
        v9 = *(unsigned __int8 *)++v10;
      }
      while ( (_BYTE)v9 );
      v12 = *(_QWORD *)(a1 + 2200);
      v13 = v10 - v7;
      if ( v12 )
      {
        v14 = -1;
        do
          ++v14;
        while ( *(_BYTE *)(v12 + v14) );
        if ( v14 != v13 || (unsigned int)sub_1E5DD16BE50(v7, *(const char **)(a1 + 2200), v13) )
        {
          sub_1E5DCFE90A0(a1, "Got RTSP Session ID Line [%s], but wanted ID [%s]", v7, *(const char **)(a1 + 2200));
          return 86;
        }
      }
      else
      {
        v15 = sub_1E5DCFE9670(v7, v13);
        *(_QWORD *)(a1 + 2200) = v15;
        if ( !v15 )
          return 27;
      }
    }
    else if ( sub_1E5DCFE8420((_BYTE *)a2, "Transport:", 10) )
    {
      v16 = (const char *)(a2 + 10);
      v17 = (char *)(a2 + 10);
      if ( a2 != -10 )
      {
        while ( 1 )
        {
          v18 = *v17;
          if ( !*v17 )
            break;
          do
          {
            if ( v18 != 32 && v18 != 9 )
              break;
            v18 = *++v17;
          }
          while ( v18 );
          v19 = sub_1E5DD0BDD7C(v17, 59);
          if ( sub_1E5DCFE8420(v17, "interleaved=", 12) )
          {
            v20 = v17 + 12;
            v21 = sub_1E5DD0C6A98(v20, &v27, 10);
            if ( v20 == v27 || (unsigned int)v21 > 0xFF )
            {
              sub_1E5DCFE9190(a1, "Unable to read the interleaved parameter from Transport header: [%s]", v16);
            }
            else
            {
              v22 = v21;
              if ( *v27 == 45
                && ((v23 = v27 + 1, v24 = sub_1E5DD0C6A98(v27 + 1, &v27, 10), v22 = v24, v23 == v27) || v24 > 0xFF) )
              {
                sub_1E5DCFE9190(a1, "Unable to read the interleaved parameter from Transport header: [%s]", v16);
                v22 = v21;
              }
              else if ( v21 > v22 )
              {
                return 0;
              }
              do
              {
                v25 = v21;
                v26 = v21 & 7;
                if ( v21 < 0 )
                {
                  v25 = v21 + 7;
                  v26 -= 8;
                }
                ++v21;
                *(_BYTE *)((v25 >> 3) + a1 + 4412) |= 1 << v26;
              }
              while ( v21 <= v22 );
            }
            return 0;
          }
          if ( v19 )
          {
            v17 = (char *)(v19 + 1);
            if ( v19 != -1 )
              continue;
          }
          return 0;
        }
      }
    }
    return 0;
  }
}

