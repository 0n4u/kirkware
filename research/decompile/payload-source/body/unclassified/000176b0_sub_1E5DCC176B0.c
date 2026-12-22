// RVA 0x176b0  size 198 B  kind function
// class -
// symbol sub_1E5DCC176B0  category unclassified
// body is Hex-Rays output, unmodified: 000176b0.c
// RVA 0x176B0  EA 0x1E5DCC176B0  size 198
// name sub_1E5DCC176B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC176B0(unsigned __int64 a1, unsigned __int64 *a2, char a3)
{
  __int64 v3; // r10
  unsigned __int128 v4; // kr00_16
  unsigned __int128 v5; // rax
  unsigned __int64 v6; // rdi
  bool v7; // cf
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r8

  v3 = (a1 * (unsigned __int128)*a2) >> 64;
  v4 = a1 * (unsigned __int128)a2[1];
  v5 = a1 * (unsigned __int128)a2[2];
  v6 = *((_QWORD *)&v4 + 1) + ((__int64)v4 + v3 < (unsigned __int64)v4) + (_QWORD)v5;
  v7 = v6 < (unsigned __int64)v5;
  v8 = (v6 >> (a3 + 0x80)) | (((v6 < (unsigned __int64)v5) + *((_QWORD *)&v5 + 1)) << (64 - (a3 + 0x80)));
  v9 = ((unsigned __int64)v7 + *((_QWORD *)&v5 + 1)) >> (a3 + 0x80);
  return (unsigned int)v8
       - 1000000000
       * (unsigned int)((unsigned __int64)(((v8 * (unsigned __int128)0x89705F4136B4A597uLL) >> 64)
                                         + ((v9 * (unsigned __int128)0x31680A88F8953031uLL) >> 64)
                                         + ((__PAIR128__(v9, v8) * 0x31680A88F8953031LL) >> 64 < 0x31680A88F8953031LL
                                                                                               * v9)
                                         + ((__PAIR128__(0x89705F4136B4A597uLL, 0x31680A88F8953031LL)
                                           * __PAIR128__(v9, v8)) >> 64 < 0x89705F4136B4A597uLL * v8)
                                         - 0x768FA0BEC94B5A69LL * v9) >> 29);
}

