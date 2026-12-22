// RVA 0x529650  size 362 B  kind function
// class -
// symbol sub_1E5DD129650  category unclassified
// body is Hex-Rays output, unmodified: 00529650.c
// RVA 0x529650  EA 0x1E5DD129650  size 362
// name sub_1E5DD129650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD129650(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r11
  __int64 v4; // r10
  __int64 v5; // rsi
  __int64 v6; // rbx
  _QWORD *v7; // rdi
  __int64 v8; // r9
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // rsi
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx

  v3 = qword_1E5DD3E8AB8;
  v4 = a3;
  v5 = qword_1E5DD3E8AB8;
  if ( a3 )
  {
    v6 = a1 - a2;
    v7 = (_QWORD *)(a2 - 8 + 8 * a3);
    do
    {
      v8 = *v7-- ^ qword_1E5DD3E8AB8;
      v9 = v8 ^ *(_QWORD *)((char *)v7 + v6 + 8) ^ qword_1E5DD3E8AB8;
      v10 = -(__int64)((-(__int64)(qword_1E5DD3E8AB8 ^ (v9 >> 63))
                      | (unsigned __int64)-(__int64)((qword_1E5DD3E8AB8 ^ (v9 >> 63)) >> 1)) >> 63);
      v11 = (((*(_QWORD *)((char *)v7 + v6 + 8) ^ qword_1E5DD3E8AB8) & v10
            | ~(v10 ^ qword_1E5DD3E8AB8)
            & (v8 - (*(_QWORD *)((char *)v7 + v6 + 8) ^ (unsigned __int64)qword_1E5DD3E8AB8))) >> 63)
          ^ qword_1E5DD3E8AB8;
      v12 = *(_QWORD *)((char *)v7 + v6 + 8) ^ qword_1E5DD3E8AB8;
      v13 = -(__int64)((-(__int64)v11 | (unsigned __int64)-(__int64)(v11 >> 1)) >> 63) | v5;
      v14 = -(__int64)((-(__int64)(qword_1E5DD3E8AB8 ^ ((v12 ^ v7[1] ^ (unsigned __int64)qword_1E5DD3E8AB8) >> 63))
                      | (unsigned __int64)-(__int64)((qword_1E5DD3E8AB8
                                                    ^ ((v12 ^ v7[1] ^ (unsigned __int64)qword_1E5DD3E8AB8) >> 63)) >> 1)) >> 63);
      v15 = ((v7[1] ^ qword_1E5DD3E8AB8) & v14
           | ~(v14 ^ qword_1E5DD3E8AB8) & (v12 - (v7[1] ^ (unsigned __int64)qword_1E5DD3E8AB8))) >> 63;
      v16 = -(__int64)((-(__int64)(v15 ^ qword_1E5DD3E8AB8)
                      | (unsigned __int64)-(__int64)((v15 ^ qword_1E5DD3E8AB8) >> 1)) >> 63);
      v17 = v16 & ~v13;
      v5 = v16 | v13;
      v3 |= v17;
      --v4;
    }
    while ( v4 );
  }
  return v3;
}

