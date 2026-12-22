// RVA 0x4d9e88  size 507 B  kind function
// class -
// symbol sub_1E5DD0D9E88  category crt-stl
// body is Hex-Rays output, unmodified: 004d9e88.c
// RVA 0x4D9E88  EA 0x1E5DD0D9E88  size 507
// name sub_1E5DD0D9E88
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D9E88(int a1, __int16 *a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 v4; // rdi
  __int64 v5; // r12
  __int64 v7; // rbp
  __int64 v8; // rax
  void *v9; // r10
  __int16 *v10; // r8
  __int16 *v11; // rax
  __int16 *v12; // rbx
  __int16 v13; // dx
  __int16 *v14; // rcx
  __int64 v15; // rcx
  char v16; // al
  __int16 Buffer; // [rsp+70h] [rbp+8h] BYREF
  __int16 v19; // [rsp+78h] [rbp+10h]
  DWORD NumberOfBytesRead; // [rsp+80h] [rbp+18h] BYREF

  v3 = a1;
  v4 = 0;
  v5 = (__int64)a1 >> 6;
  v7 = 9LL * (a1 & 0x3F);
  v8 = qword_1E5DD3E5CD0[v5];
  v9 = *(void **)(v8 + 72LL * (a1 & 0x3F) + 40);
  if ( a3 && *a2 == 10 )
    *(_BYTE *)(v8 + 72LL * (a1 & 0x3F) + 56) |= 4u;
  else
    *(_BYTE *)(v8 + 72LL * (a1 & 0x3F) + 56) &= ~4u;
  v10 = &a2[a3];
  v11 = a2;
  v12 = a2;
  if ( a2 >= v10 )
    return 2 * (unsigned int)(v12 - a2);
  while ( 1 )
  {
    v13 = *v11;
    if ( *v11 == 26 )
    {
      v15 = qword_1E5DD3E5CD0[v3 >> 6];
      v16 = *(_BYTE *)(v15 + 72 * (v3 & 0x3F) + 56);
      if ( (v16 & 0x40) == 0 )
      {
        *(_BYTE *)(v15 + 72 * (v3 & 0x3F) + 56) = v16 | 2;
        return 2 * (unsigned int)(v12 - a2);
      }
      *v12 = 26;
      return 2 * (unsigned int)(++v12 - a2);
    }
    v14 = v11 + 1;
    if ( v13 != 13 )
    {
LABEL_11:
      ++v11;
      goto LABEL_12;
    }
    if ( v14 >= v10 )
      break;
    if ( *v14 != 10 )
      goto LABEL_11;
    v11 += 2;
    v13 = 10;
LABEL_12:
    *v12++ = v13;
    if ( v11 >= v10 )
      return 2 * (unsigned int)(v12 - a2);
  }
  Buffer = 0;
  NumberOfBytesRead = 0;
  if ( !ReadFile(v9, &Buffer, 2u, &NumberOfBytesRead, nullptr) || !NumberOfBytesRead )
  {
LABEL_25:
    *v12 = 13;
    return 2 * (unsigned int)(++v12 - a2);
  }
  if ( (*(_BYTE *)(qword_1E5DD3E5CD0[v5] + 8 * v7 + 56) & 0x48) == 0 )
  {
    if ( Buffer == 10 && v12 == a2 )
      goto LABEL_18;
    sub_1E5DD0D7A2C(v3, (LARGE_INTEGER)-2LL, 1u);
    if ( Buffer == 10 )
      return 2 * (unsigned int)(v12 - a2);
    goto LABEL_25;
  }
  if ( Buffer == 10 )
  {
LABEL_18:
    *v12 = 10;
    return 2 * (unsigned int)(++v12 - a2);
  }
  v19 = Buffer;
  *v12 = 13;
  do
  {
    *(_BYTE *)(qword_1E5DD3E5CD0[v3 >> 6] + 72 * (v3 & 0x3F) + v4 + 58) = *((_BYTE *)&v19 + v4);
    ++v4;
  }
  while ( v4 < 2 );
  *(_BYTE *)(qword_1E5DD3E5CD0[v3 >> 6] + 72 * (v3 & 0x3F) + 60) = 10;
  return 2 * (unsigned int)(++v12 - a2);
}

