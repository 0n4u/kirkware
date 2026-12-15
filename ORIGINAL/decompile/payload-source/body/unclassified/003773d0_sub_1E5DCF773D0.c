// RVA 0x3773d0  size 289 B  kind function
// class -
// symbol sub_1E5DCF773D0  category unclassified
// body is Hex-Rays output, unmodified: 003773d0.c
// RVA 0x3773D0  EA 0x1E5DCF773D0  size 289
// name sub_1E5DCF773D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF773D0(unsigned int *a1, unsigned int *a2)
{
  unsigned int v2; // ebp
  unsigned int v3; // esi
  unsigned int v4; // edi
  unsigned int v5; // r13d
  unsigned int v6; // r14d
  unsigned int v7; // r15d
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rdx
  int v11; // ebx
  int v12; // ebx
  int v13; // eax
  __int64 v14; // rdx
  int v15; // ebx
  unsigned int v16; // [rsp+60h] [rbp+8h]

  if ( a1 )
  {
    if ( a2 )
    {
      v2 = *a1;
      v3 = a2[2];
      v4 = a1[1];
      v5 = a1[2];
      v6 = *a2;
      v7 = a1[3];
      v16 = a2[1];
      v8 = sub_1E5DCF77650(v4, v3);
      v9 = sub_1E5DCF77650(v2, v6);
      v10 = a2[3];
      *a2 = v9 + v8;
      v11 = sub_1E5DCF77650(v4, v10);
      a2[1] = sub_1E5DCF77650(v2, v16) + v11;
      v12 = sub_1E5DCF77650(v7, v3);
      v13 = sub_1E5DCF77650(v5, v6);
      v14 = a2[3];
      a2[2] = v13 + v12;
      v15 = sub_1E5DCF77650(v7, v14);
      a2[3] = sub_1E5DCF77650(v5, v16) + v15;
    }
  }
}

