// RVA 0x3f7630  size 630 B  kind function
// class -
// symbol sub_1E5DCFF7630  category unclassified
// body is Hex-Rays output, unmodified: 003f7630.c
// RVA 0x3F7630  EA 0x1E5DCFF7630  size 630
// name sub_1E5DCFF7630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF7630(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  int v6; // edx
  unsigned int v7; // ebp
  int v8; // r13d
  __int64 v10; // r12
  unsigned int v11; // eax
  unsigned int v12; // esi
  __int64 v13; // rdx
  unsigned int v14; // edx
  unsigned int v15; // eax
  int v16; // esi
  const char *v17; // r8
  const char *v18; // r8

  v4 = a2 + 16424;
  v6 = *(_DWORD *)(a2 + 32);
  v7 = 0;
  v8 = *(_DWORD *)(v4 + 8);
  v10 = *(_QWORD *)v4;
  if ( ((v6 - 1) & 0xFFFFFFFC) != 0 || v6 == 3 )
  {
    if ( v6 )
    {
      sub_1E5DCF4B870((_QWORD *)v4);
      *(_DWORD *)(a2 + 32) = 0;
    }
    return 23;
  }
  else
  {
    do
    {
      while ( 1 )
      {
        *(_QWORD *)(v4 + 16) = a2 + 36;
        *(_DWORD *)(v4 + 24) = 0x4000;
        v11 = sub_1E5DCF49FF0(v4, 5u);
        v12 = v11;
        if ( *(_DWORD *)(v4 + 24) != 0x4000 && v11 <= 1 )
        {
          v13 = *(_QWORD *)(a2 + 8);
          *(_DWORD *)(a2 + 32) = a4;
          v7 = sub_1E5DCFE7A40(a1, v13);
          if ( v7 )
          {
            if ( *(_DWORD *)(a2 + 32) )
            {
              sub_1E5DCF4B870((_QWORD *)v4);
              *(_DWORD *)(a2 + 32) = 0;
            }
            goto LABEL_35;
          }
        }
        if ( v12 == -5 )
          goto LABEL_35;
        if ( v12 != -3 )
          break;
        if ( *(_DWORD *)(a2 + 32) != 1 )
          goto LABEL_29;
        sub_1E5DCF4B870((_QWORD *)v4);
        if ( (unsigned int)sub_1E5DCF49D00((_QWORD *)v4, -15, "1.3.1", 88) )
        {
          *(_DWORD *)(a2 + 32) = 0;
          goto LABEL_29;
        }
        *(_QWORD *)v4 = v10;
        *(_DWORD *)(v4 + 8) = v8;
        *(_DWORD *)(a2 + 32) = 2;
        *(_DWORD *)(a2 + 16420) = 4;
      }
    }
    while ( !v12 );
    if ( v12 != 1 )
    {
LABEL_29:
      v18 = *(const char **)(v4 + 32);
      if ( v18 )
        sub_1E5DCFE90A0(a1, "Error while processing content unencoding: %s", v18);
      else
        sub_1E5DCFE90A0(a1, "Error while processing content unencoding: Unknown failure within decompression software.");
      if ( *(_DWORD *)(a2 + 32) )
      {
        sub_1E5DCF4B870((_QWORD *)v4);
        *(_DWORD *)(a2 + 32) = 0;
      }
      v7 = 61;
      goto LABEL_35;
    }
    v14 = *(_DWORD *)(a2 + 16420);
    v7 = 0;
    v15 = *(_DWORD *)(v4 + 8);
    if ( v15 >= v14 )
      v15 = *(_DWORD *)(a2 + 16420);
    *(_DWORD *)(a2 + 16420) = v14 - v15;
    *(_DWORD *)(v4 + 8) -= v15;
    *(_QWORD *)v4 += v15;
    if ( *(_DWORD *)(v4 + 8) )
    {
      v16 = 23;
    }
    else
    {
      v16 = 0;
      if ( *(_DWORD *)(a2 + 16420) )
      {
        *(_DWORD *)(a2 + 32) = 3;
        goto LABEL_35;
      }
    }
    v7 = v16;
    if ( !*(_DWORD *)(a2 + 32) )
      goto LABEL_35;
    if ( (unsigned int)sub_1E5DCF4B870((_QWORD *)v4) && !v16 )
    {
      v17 = *(const char **)(v4 + 32);
      if ( v17 )
      {
        sub_1E5DCFE90A0(a1, "Error while processing content unencoding: %s", v17);
        v7 = 61;
        *(_DWORD *)(a2 + 32) = 0;
        goto LABEL_35;
      }
      sub_1E5DCFE90A0(a1, "Error while processing content unencoding: Unknown failure within decompression software.");
      v7 = 61;
    }
    *(_DWORD *)(a2 + 32) = 0;
LABEL_35:
    if ( v8 )
    {
      if ( *(_DWORD *)(a2 + 32) == 1 )
        *(_DWORD *)(a2 + 32) = a4;
    }
    return v7;
  }
}

