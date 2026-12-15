// RVA 0x138c60  size 659 B  kind function
// class -
// symbol sub_1E5DCD38C60  category unclassified
// body is Hex-Rays output, unmodified: 00138c60.c
// RVA 0x138C60  EA 0x1E5DCD38C60  size 659
// name sub_1E5DCD38C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD38C60(__int64 a1)
{
  unsigned __int8 *v1; // rax
  unsigned int v2; // r14d
  unsigned __int8 v4; // si
  char v5; // cl
  char *v6; // rax
  int v7; // ecx
  char *v8; // rax
  char v9; // dl
  _BYTE *v10; // rax
  int v11; // r8d
  __int64 v12; // rcx
  _BYTE *v13; // rax
  int v14; // ecx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx

  v1 = *(unsigned __int8 **)(a1 + 192);
  v2 = 0;
  if ( (unsigned __int64)v1 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      sub_1E5DCD2EF60(a1);
      v1 = (unsigned __int8 *)++*(_QWORD *)(a1 + 192);
    }
  }
  else
  {
    *(_QWORD *)(a1 + 192) = ++v1;
  }
  if ( (unsigned __int64)v1 >= *(_QWORD *)(a1 + 200) )
  {
    if ( !*(_DWORD *)(a1 + 48) )
    {
      v4 = 0;
      goto LABEL_11;
    }
    sub_1E5DCD2EF60(a1);
    v1 = *(unsigned __int8 **)(a1 + 192);
  }
  v4 = *v1++;
  *(_QWORD *)(a1 + 192) = v1;
  if ( v4 > 1u )
    goto LABEL_53;
LABEL_11:
  if ( (unsigned __int64)v1 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      sub_1E5DCD2EF60(a1);
      v6 = *(char **)(a1 + 192);
      v5 = *v6;
      v1 = (unsigned __int8 *)(v6 + 1);
    }
    else
    {
      v5 = 0;
    }
  }
  else
  {
    v5 = *v1++;
  }
  if ( v4 != 1 )
  {
    if ( ((v5 - 2) & 0xF6) != 0 )
      goto LABEL_53;
    if ( *(_QWORD *)(a1 + 16) )
    {
      v14 = *(_DWORD *)(a1 + 200) - (_DWORD)v1;
      if ( v14 < 9 )
      {
        *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 200);
        (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 40), (unsigned int)(9 - v14));
        goto LABEL_40;
      }
    }
    v13 = v1 + 9;
LABEL_39:
    *(_QWORD *)(a1 + 192) = v13;
LABEL_40:
    if ( (int)sub_1E5DCD2F1F0(a1) >= 1 && (int)sub_1E5DCD2F1F0(a1) >= 1 )
    {
      v15 = *(_QWORD *)(a1 + 192);
      if ( v15 >= *(_QWORD *)(a1 + 200) )
      {
        if ( *(_DWORD *)(a1 + 48) )
        {
          sub_1E5DCD2EF60(a1);
          v15 = **(unsigned __int8 **)(a1 + 192);
        }
        else
        {
          LOBYTE(v15) = 0;
        }
      }
      else
      {
        v15 = *(unsigned __int8 *)v15;
      }
      if ( v4 != 1 )
        goto LABEL_56;
      if ( (_BYTE)v15 == 8 )
      {
LABEL_52:
        v2 = 1;
        goto LABEL_53;
      }
      if ( (_BYTE)v15 == 16 )
      {
LABEL_56:
        if ( (unsigned __int8)v15 <= 0x20u )
        {
          v16 = 0x101018100LL;
          if ( _bittest64(&v16, v15) )
            goto LABEL_52;
        }
      }
    }
    goto LABEL_53;
  }
  if ( ((v5 - 1) & 0xF7) == 0 )
  {
    if ( *(_QWORD *)(a1 + 16) && (v7 = *(_DWORD *)(a1 + 200) - (_DWORD)v1, v7 < 4) )
    {
      *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 200);
      (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 40), (unsigned int)(4 - v7));
    }
    else
    {
      *(_QWORD *)(a1 + 192) = v1 + 4;
    }
    v8 = *(char **)(a1 + 192);
    if ( (unsigned __int64)v8 >= *(_QWORD *)(a1 + 200) )
    {
      if ( !*(_DWORD *)(a1 + 48) )
        goto LABEL_53;
      sub_1E5DCD2EF60(a1);
      v8 = *(char **)(a1 + 192);
    }
    v9 = *v8;
    v10 = v8 + 1;
    if ( v9 == 8 || v9 == 15 || v9 == 16 || v9 == 24 || v9 == 32 )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        v11 = *(_DWORD *)(a1 + 200) - (_DWORD)v10;
        if ( v11 < 4 )
        {
          v12 = *(_QWORD *)(a1 + 40);
          *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 200);
          (*(void (__fastcall **)(__int64, _QWORD))(a1 + 24))(v12, (unsigned int)(4 - v11));
          goto LABEL_40;
        }
      }
      v13 = v10 + 4;
      goto LABEL_39;
    }
  }
LABEL_53:
  *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
  *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
  return v2;
}

