// RVA 0x515580  size 379 B  kind function
// class -
// symbol sub_1E5DD115580  category unclassified
// body is Hex-Rays output, unmodified: 00515580.c
// RVA 0x515580  EA 0x1E5DD115580  size 379
// name sub_1E5DD115580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD115580(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v6; // rbp
  unsigned __int64 i; // r14
  int v9; // ebx
  __int64 v10; // r8
  unsigned __int64 v11; // r11
  __int64 v12; // r10
  __int64 v13; // r8
  unsigned __int64 v14; // r10

  result = 0;
  v6 = a3 - a5;
  for ( i = 0;
        i < a3;
        result = v9
               & ((__int64)v11 > 0 || v11 >> 1 != 0
                ? ((__int64)(v14 ^ qword_1E5DD3E8AB8) > 0 || (v14 ^ qword_1E5DD3E8AB8) >> 1 != 0) - 1
                : 0)
               | (unsigned int)result )
  {
    v9 = *(unsigned __int8 *)(i + a1) ^ *(unsigned __int8 *)(i + a2);
    v10 = -(__int64)((-(__int64)(qword_1E5DD3E8AB8 ^ ((i ^ qword_1E5DD3E8AB8 ^ v6 ^ qword_1E5DD3E8AB8) >> 63))
                    | (unsigned __int64)-(__int64)((qword_1E5DD3E8AB8
                                                  ^ ((i ^ qword_1E5DD3E8AB8 ^ v6 ^ qword_1E5DD3E8AB8) >> 63)) >> 1)) >> 63);
    v11 = (((v6 ^ qword_1E5DD3E8AB8) & v10
          | ~(v10 ^ qword_1E5DD3E8AB8) & ((i ^ qword_1E5DD3E8AB8) - (v6 ^ qword_1E5DD3E8AB8))) >> 63)
        ^ qword_1E5DD3E8AB8;
    v12 = i++ ^ qword_1E5DD3E8AB8;
    v13 = -(__int64)((-(__int64)(qword_1E5DD3E8AB8 ^ ((v12 ^ a4 ^ (unsigned __int64)qword_1E5DD3E8AB8) >> 63))
                    | (unsigned __int64)-(__int64)((qword_1E5DD3E8AB8
                                                  ^ ((v12 ^ a4 ^ (unsigned __int64)qword_1E5DD3E8AB8) >> 63)) >> 1)) >> 63);
    v14 = ((a4 ^ qword_1E5DD3E8AB8) & v13
         | ~(v13 ^ qword_1E5DD3E8AB8) & (v12 - (a4 ^ (unsigned __int64)qword_1E5DD3E8AB8))) >> 63;
  }
  return result;
}

