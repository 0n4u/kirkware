// RVA 0x515990  size 284 B  kind function
// class -
// symbol sub_1E5DD115990  category unclassified
// body is Hex-Rays output, unmodified: 00515990.c
// RVA 0x515990  EA 0x1E5DD115990  size 284
// name sub_1E5DD115990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD115990(char *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rbp
  __int64 v6; // r14
  unsigned __int64 v8; // rdx
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  __int64 v11; // r10
  char *v12; // rax
  unsigned __int64 v13; // r11
  char v14; // dl
  char v15; // cl

  if ( a2 )
  {
    v3 = 0;
    v4 = a2 - 1;
    v6 = a2 - a3;
    do
    {
      v8 = qword_1E5DD3E8AB8 ^ ((v3 ^ qword_1E5DD3E8AB8 ^ v6 ^ qword_1E5DD3E8AB8) >> 63);
      v9 = -(__int64)((-(__int64)v8 | (unsigned __int64)-(__int64)(v8 >> 1)) >> 63);
      v10 = ((v6 ^ qword_1E5DD3E8AB8) & v9
           | ~(v9 ^ qword_1E5DD3E8AB8) & ((v3 ^ qword_1E5DD3E8AB8) - (v6 ^ qword_1E5DD3E8AB8))) >> 63;
      v11 = -(__int64)((-(__int64)(v10 ^ qword_1E5DD3E8AB8)
                      | (unsigned __int64)-(__int64)((v10 ^ qword_1E5DD3E8AB8) >> 1)) >> 63);
      if ( v4 )
      {
        v12 = a1;
        v13 = v4;
        do
        {
          v14 = *v12;
          v15 = *++v12;
          *(v12 - 1) = v14 & v11 | v15 & ~(v11 ^ qword_1E5DD3E8AB8);
          --v13;
        }
        while ( v13 );
      }
      ++v3;
      a1[a2 - 1] &= v11;
    }
    while ( v3 < a2 );
  }
}

