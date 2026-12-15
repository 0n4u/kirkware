// RVA 0xdbcbb2  size 16 B  kind function
// class -
// symbol sub_1E5DD9BCBB2  category unclassified
// body is Hex-Rays output, unmodified: 00dbcbb2.c
// RVA 0xDBCBB2  EA 0x1E5DD9BCBB2  size 16
// name sub_1E5DD9BCBB2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD9BCBB2(__int32 a1, int a2, int a3, int a4, __int64 a5)
{
  unsigned __int8 v5; // al
  volatile __int32 *v6; // rdi
  unsigned __int64 v7; // rcx
  char v9; // al
  _BYTE *v10; // rcx

  v7 = (unsigned int)_InterlockedExchange(v6, a1);
  if ( (v5 & *(_BYTE *)v7) == 0 )
  {
    v9 = MEMORY[0x1E5DF2F9629]();
    *v10 += v9;
    JUMPOUT(0x1E5DD9BCBC2LL);
  }
  return sub_1E5DD9BCC3A(v7, a2, a3, a4, a5);
}

