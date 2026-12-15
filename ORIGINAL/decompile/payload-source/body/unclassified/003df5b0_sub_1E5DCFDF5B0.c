// RVA 0x3df5b0  size 548 B  kind function
// class -
// symbol sub_1E5DCFDF5B0  category unclassified
// body is Hex-Rays output, unmodified: 003df5b0.c
// RVA 0x3DF5B0  EA 0x1E5DCFDF5B0  size 548
// name sub_1E5DCFDF5B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDF5B0(char *a1, size_t a2, char a3, _QWORD *a4)
{
  _QWORD *v4; // rdi
  __int64 v5; // r14
  unsigned __int64 v6; // r10
  unsigned __int64 v8; // r9
  size_t v11; // rbx
  __int64 v12; // rbp
  int v13; // r8d
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  BOOL v16; // r8d
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  int v21; // [rsp+50h] [rbp+8h] BYREF

  v4 = a4 + 19;
  v5 = 0;
  v6 = a4[20];
  v8 = a4[21];
  if ( v6 >= v8 )
    return v5;
  while ( 1 )
  {
    v11 = 1;
    v12 = 1;
    LOBYTE(v21) = *((_BYTE *)v4 + v6 + 24);
    v13 = byte_1E5DD1ADB20[(unsigned __int8)v21];
    BYTE1(v21) = byte_1E5DD1ADB20[(((__int64)(char)v21 >> 4) & 0xF) + 256];
    BYTE2(v21) = byte_1E5DD1ADB20[(v21 & 0xF) + 256];
    if ( v13 == 1 )
      goto LABEL_20;
    if ( v13 != 2 )
    {
      if ( v13 == 3 )
      {
        if ( v6 >= v8 && a3 )
        {
LABEL_11:
          v11 = 2;
          BYTE1(v21) = 10;
          v12 = 2;
          goto LABEL_20;
        }
        if ( v6 + 2 <= v8 )
        {
          if ( byte_1E5DD1ADB20[*((unsigned __int8 *)v4 + v6 + 25)] == 4 )
            goto LABEL_11;
        }
        else if ( !a3 )
        {
          return v5;
        }
      }
LABEL_19:
      LOBYTE(v21) = 61;
      v11 = 3;
      goto LABEL_20;
    }
    v14 = v6 + 1;
    if ( v6 + 1 >= v8 && a3 )
      goto LABEL_19;
    if ( v6 + 3 <= v8 )
    {
      if ( byte_1E5DD1ADB20[*((unsigned __int8 *)v4 + v14 + 24)] == 3
        && byte_1E5DD1ADB20[*((unsigned __int8 *)v4 + v14 + 25)] == 4 )
      {
        goto LABEL_19;
      }
    }
    else if ( !a3 )
    {
      return v5;
    }
LABEL_20:
    if ( *((_BYTE *)&retaddr + v11 + 7) == 10 )
      goto LABEL_31;
    v15 = v11 + *v4;
    v16 = v15 > 0x4C;
    if ( v15 != 76 || (v17 = v4[2], v18 = v6 + v12, v6 + v12 >= v17) && a3 )
    {
LABEL_29:
      if ( !v16 )
        goto LABEL_31;
      goto LABEL_30;
    }
    if ( v18 + 2 <= v17 )
    {
      if ( byte_1E5DD1ADB20[*((unsigned __int8 *)v4 + v18 + 24)] == 3
        && byte_1E5DD1ADB20[*((unsigned __int8 *)v4 + v18 + 25)] == 4 )
      {
        goto LABEL_29;
      }
    }
    else if ( !a3 )
    {
      return v5;
    }
LABEL_30:
    v21 = 658749;
    v11 = 3;
    v12 = 0;
LABEL_31:
    if ( v11 > a2 )
      break;
    memmove(a1, &v21, v11);
    *v4 += v11;
    v5 += v11;
    a1 += v11;
    a2 -= v11;
    if ( *((_BYTE *)&retaddr + v11 + 7) == 10 )
      *v4 = 0;
    v6 = v12 + v4[1];
    v4[1] = v6;
    v8 = v4[2];
    if ( v6 >= v8 )
      return v5;
  }
  result = -2;
  if ( v5 )
    return v5;
  return result;
}

