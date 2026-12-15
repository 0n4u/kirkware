// RVA 0x52ab90  size 450 B  kind function
// class -
// symbol sub_1E5DD12AB90  category unclassified
// body is Hex-Rays output, unmodified: 0052ab90.c
// RVA 0x52AB90  EA 0x1E5DD12AB90  size 450
// name sub_1E5DD12AB90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12AB90(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // r10
  unsigned __int64 v6; // r11
  __int64 v7; // rdi
  __int64 v8; // r9
  unsigned __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned __int64 v17; // r10

  if ( !a1 || !a3 )
    return 4294942464LL;
  v5 = *(unsigned __int8 *)(a1 + a2 - 1);
  v6 = 0;
  v7 = a2 - v5;
  *a3 = a2 - v5;
  v8 = (a2 ^ qword_1E5DD3E8AB8) - (v5 ^ qword_1E5DD3E8AB8);
  v9 = qword_1E5DD3E8AB8 ^ ((a2 ^ qword_1E5DD3E8AB8 ^ v5 ^ (unsigned __int64)qword_1E5DD3E8AB8) >> 63);
  v10 = -(__int64)((-(__int64)v9 | (unsigned __int64)-(__int64)(v9 >> 1)) >> 63);
  v11 = ((v5 ^ qword_1E5DD3E8AB8) & v10 | ~(v10 ^ qword_1E5DD3E8AB8) & (unsigned __int64)v8) >> 63;
  v12 = -(__int64)((-(__int64)(v11 ^ qword_1E5DD3E8AB8) | (unsigned __int64)-(__int64)((v11 ^ qword_1E5DD3E8AB8) >> 1)) >> 63)
      | (((-(v5 ^ qword_1E5DD3E8AB8) | (unsigned __int64)-(__int64)((v5 ^ (unsigned __int64)qword_1E5DD3E8AB8) >> 1)) >> 63)
       - 1);
  v13 = a2 - 1;
  if ( v13 )
  {
    do
    {
      v14 = qword_1E5DD3E8AB8 ^ ((v6 ^ qword_1E5DD3E8AB8 ^ v7 ^ qword_1E5DD3E8AB8) >> 63);
      v15 = -(__int64)((-(__int64)v14 | (unsigned __int64)-(__int64)(v14 >> 1)) >> 63);
      v16 = *(unsigned __int8 *)(a1 + v6);
      v17 = (v7 ^ qword_1E5DD3E8AB8) & v15
          | ~(v15 ^ qword_1E5DD3E8AB8) & ((v6++ ^ qword_1E5DD3E8AB8) - (v7 ^ qword_1E5DD3E8AB8));
      v12 |= -(__int64)((-(v16 ^ qword_1E5DD3E8AB8)
                       | (unsigned __int64)-(__int64)((v16 ^ (unsigned __int64)qword_1E5DD3E8AB8) >> 1)) >> 63)
           & (((-(__int64)((v17 >> 63) ^ qword_1E5DD3E8AB8)
              | (unsigned __int64)-(__int64)(((v17 >> 63) ^ qword_1E5DD3E8AB8) >> 1)) >> 63)
            - 1);
    }
    while ( v6 < v13 );
  }
  return (unsigned int)-(v12 & 0x6200);
}

