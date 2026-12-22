// RVA 0x4e2144  size 264 B  kind function
// class -
// symbol sub_1E5DD0E2144  category unclassified
// body is Hex-Rays output, unmodified: 004e2144.c
// RVA 0x4E2144  EA 0x1E5DD0E2144  size 264
// name sub_1E5DD0E2144
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0E2144()
{
  int v0; // esi
  __int64 v1; // r14
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 result; // rax
  bool v7; // cf
  DWORD v8; // ecx
  HANDLE StdHandle; // rax
  HANDLE v10; // rbp

  v0 = 0;
  v1 = 0;
  do
  {
    v2 = v0 & 0x3F;
    v3 = 9 * v2;
    v4 = qword_1E5DD3E5CD0[(__int64)v0 >> 6];
    v5 = *(_QWORD *)(v4 + 72 * v2 + 40);
    v7 = v5 == -2;
    result = v5 + 2;
    if ( v7 || result == 1 )
    {
      *(_BYTE *)(v4 + 72 * v2 + 56) = -127;
      if ( v0 )
      {
        if ( v0 == 1 )
          v8 = -11;
        else
          v8 = -12;
      }
      else
      {
        v8 = -10;
      }
      StdHandle = GetStdHandle(v8);
      v10 = StdHandle;
      if ( (unsigned __int64)StdHandle + 1 > 1 && (LODWORD(result) = GetFileType(StdHandle), (_DWORD)result) )
      {
        result = (unsigned __int8)result;
        *(_QWORD *)(v4 + 8 * v3 + 40) = v10;
        if ( (unsigned __int8)result == 2 )
        {
          *(_BYTE *)(v4 + 8 * v3 + 56) |= 0x40u;
        }
        else if ( (unsigned __int8)result == 3 )
        {
          *(_BYTE *)(v4 + 8 * v3 + 56) |= 8u;
        }
      }
      else
      {
        *(_BYTE *)(v4 + 8 * v3 + 56) |= 0x40u;
        *(_QWORD *)(v4 + 8 * v3 + 40) = -2;
        result = (__int64)qword_1E5DD3E5880;
        if ( qword_1E5DD3E5880 )
        {
          result = *(_QWORD *)((char *)qword_1E5DD3E5880 + v1);
          *(_DWORD *)(result + 24) = -2;
        }
      }
    }
    else
    {
      *(_BYTE *)(v4 + 72 * v2 + 56) |= 0x80u;
    }
    ++v0;
    v1 += 8;
  }
  while ( v0 != 3 );
  return result;
}

