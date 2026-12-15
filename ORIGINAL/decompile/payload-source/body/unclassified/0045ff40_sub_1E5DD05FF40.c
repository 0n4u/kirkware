// RVA 0x45ff40  size 293 B  kind function
// class -
// symbol sub_1E5DD05FF40  category unclassified
// body is Hex-Rays output, unmodified: 0045ff40.c
// RVA 0x45FF40  EA 0x1E5DD05FF40  size 293
// name sub_1E5DD05FF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05FF40(__int64 a1, __int64 a2, const void *a3, __int64 a4, __int128 *a5, __int128 *a6)
{
  size_t v6; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int128 v14; // [rsp+20h] [rbp-69h] BYREF
  __int128 v15; // [rsp+30h] [rbp-59h]
  __int128 v16; // [rsp+40h] [rbp-49h]
  __int128 v17; // [rsp+50h] [rbp-39h]
  __int128 v18; // [rsp+60h] [rbp-29h]
  __int128 v19; // [rsp+70h] [rbp-19h]
  __int128 v20; // [rsp+80h] [rbp-9h]
  __int128 v21; // [rsp+90h] [rbp+7h]

  v6 = (unsigned __int8)a4;
  if ( (unsigned __int8)(a2 - 1) > 0x3Fu )
    sub_1E5DD055D90(a1, a2, (__int64)a3, a4);
  if ( !a3 || (unsigned __int8)(a4 - 1) > 0x3Fu )
    sub_1E5DD055D90(a1, a2, (__int64)a3, a4);
  LOBYTE(v14) = a2;
  DWORD1(v14) = 0;
  *((_QWORD *)&v14 + 1) = 0;
  v15 = 0u;
  BYTE1(v14) = a4;
  WORD1(v14) = 257;
  if ( a5 )
    v16 = *a5;
  else
    v16 = 0;
  if ( a6 )
    v17 = *a6;
  else
    v17 = 0;
  if ( (int)sub_1E5DD060070(a1, &v14) < 0 )
    sub_1E5DD055D90(v10, v9, v11, v12);
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  memmove(&v14, a3, v6);
  sub_1E5DD0603A0(a1, &v14, 128);
  sub_1E5DD05D0D0(&v14, 0x80u);
  return 0;
}

