// RVA 0x4da084  size 815 B  kind function
// class -
// symbol sub_1E5DD0DA084  category crt-stl
// body is Hex-Rays output, unmodified: 004da084.c
// RVA 0x4DA084  EA 0x1E5DD0DA084  size 815
// name sub_1E5DD0DA084
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DA084(int a1, unsigned __int8 *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // r15
  __int64 v5; // r14
  __int64 v7; // rax
  void *v8; // r10
  unsigned __int8 *v9; // r9
  unsigned __int8 *v10; // rax
  unsigned __int8 *v11; // rbx
  unsigned __int8 v12; // cl
  unsigned __int8 *v13; // rdx
  char v14; // cl
  __int64 v15; // r8
  char v16; // al
  unsigned int v17; // ebx
  unsigned __int8 *v19; // rcx
  char *v20; // rbx
  unsigned int i; // r8d
  __int64 v22; // rdx
  __int64 v23; // r9
  char v24; // dl
  char v25; // dl
  int v26; // ebx
  int v27; // r9d
  DWORD LastError; // eax
  char Buffer; // [rsp+70h] [rbp+8h] BYREF
  DWORD NumberOfBytesRead; // [rsp+78h] [rbp+10h] BYREF

  v3 = a1;
  v4 = (__int64)a1 >> 6;
  v5 = a1 & 0x3F;
  v7 = qword_1E5DD3E5CD0[v4];
  v8 = *(void **)(v7 + 72 * v5 + 40);
  if ( a3 && *a2 == 10 )
    *(_BYTE *)(v7 + 72 * v5 + 56) |= 4u;
  else
    *(_BYTE *)(v7 + 72 * v5 + 56) &= ~4u;
  v9 = &a2[a3];
  v10 = a2;
  v11 = a2;
  if ( a2 >= &a2[a3] )
    goto LABEL_29;
  while ( 1 )
  {
    v12 = *v10;
    if ( *v10 == 26 )
    {
      v15 = qword_1E5DD3E5CD0[v4];
      v16 = *(_BYTE *)(v15 + 72 * v5 + 56);
      if ( (v16 & 0x40) == 0 )
      {
        *(_BYTE *)(v15 + 72 * v5 + 56) = v16 | 2;
        goto LABEL_29;
      }
      *v11 = 26;
      goto LABEL_28;
    }
    v13 = v10 + 1;
    if ( v12 != 13 )
    {
LABEL_11:
      *v11 = v12;
      ++v10;
      goto LABEL_12;
    }
    if ( v13 >= v9 )
      break;
    if ( *v13 != 10 )
      goto LABEL_11;
    v10 += 2;
    *v11 = 10;
LABEL_12:
    ++v11;
    if ( v10 >= v9 )
      goto LABEL_29;
  }
  Buffer = 0;
  NumberOfBytesRead = 0;
  if ( ReadFile(v8, &Buffer, 1u, &NumberOfBytesRead, nullptr) && NumberOfBytesRead )
  {
    if ( (*(_BYTE *)(qword_1E5DD3E5CD0[v4] + 72 * v5 + 56) & 0x48) != 0 )
    {
      v14 = Buffer;
      if ( Buffer == 10 )
      {
LABEL_18:
        *v11 = 10;
        goto LABEL_28;
      }
      *v11 = 13;
      *(_BYTE *)(qword_1E5DD3E5CD0[v4] + 72 * v5 + 58) = v14;
    }
    else
    {
      if ( Buffer == 10 && v11 == a2 )
        goto LABEL_18;
      sub_1E5DD0D7A2C(v3, (LARGE_INTEGER)-1LL, 1u);
      if ( Buffer == 10 )
        goto LABEL_29;
      *v11 = 13;
    }
  }
  else
  {
    *v11 = 13;
  }
LABEL_28:
  LODWORD(v11) = (_DWORD)v11 + 1;
LABEL_29:
  v17 = (_DWORD)v11 - (_DWORD)a2;
  if ( !v17 )
    return 0;
  if ( !*(_BYTE *)(qword_1E5DD3E5CD0[v4] + 72 * v5 + 57) )
    return v17;
  v19 = &a2[v17];
  v20 = (char *)(v19 - 1);
  if ( (*(v19 - 1) & 0x80u) == 0 )
  {
    LODWORD(v20) = (_DWORD)v19;
    goto LABEL_52;
  }
  for ( i = 1; !byte_1E5DD2F9170[(unsigned __int8)*v20] && i <= 4 && v20 >= (char *)a2; ++i )
    --v20;
  v22 = (unsigned __int8)*v20;
  if ( !byte_1E5DD2F9170[v22] )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 42;
    return 0xFFFFFFFFLL;
  }
  if ( byte_1E5DD2F9170[v22] + 1 == i )
  {
    LODWORD(v20) = i + (_DWORD)v20;
  }
  else
  {
    v23 = qword_1E5DD3E5CD0[v3 >> 6];
    if ( (*(_BYTE *)(v23 + 72 * (v3 & 0x3F) + 56) & 0x48) != 0 )
    {
      ++v20;
      *(_BYTE *)(v23 + 72 * (v3 & 0x3F) + 58) = v22;
      if ( i >= 2 )
      {
        v24 = *v20++;
        *(_BYTE *)(qword_1E5DD3E5CD0[v3 >> 6] + 72 * (v3 & 0x3F) + 59) = v24;
      }
      if ( i == 3 )
      {
        v25 = *v20;
        LODWORD(v20) = (_DWORD)v20 + 1;
        *(_BYTE *)(qword_1E5DD3E5CD0[v3 >> 6] + 72 * (v3 & 0x3F) + 60) = v25;
      }
      LODWORD(v20) = (_DWORD)v20 - i;
    }
    else
    {
      sub_1E5DD0D7A2C(v3, (LARGE_INTEGER)-i, 1u);
    }
  }
LABEL_52:
  v26 = (_DWORD)v20 - (_DWORD)a2;
  v27 = sub_1E5DD0E6484(65001, 0, a2);
  if ( v27 )
  {
    *(_BYTE *)(qword_1E5DD3E5CD0[v3 >> 6] + 72 * (v3 & 0x3F) + 61) = *(_BYTE *)(qword_1E5DD3E5CD0[v3 >> 6]
                                                                              + 72 * (v3 & 0x3F)
                                                                              + 61)
                                                                   & 0xFD
                                                                   | (v26 != v27 ? 2 : 0);
    return (unsigned int)(2 * v27);
  }
  else
  {
    LastError = GetLastError();
    sub_1E5DD0C5C00(LastError);
    return 0xFFFFFFFFLL;
  }
}

