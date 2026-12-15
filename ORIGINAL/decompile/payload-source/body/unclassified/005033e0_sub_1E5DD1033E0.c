// RVA 0x5033e0  size 716 B  kind function
// class -
// symbol sub_1E5DD1033E0  category unclassified
// body is Hex-Rays output, unmodified: 005033e0.c
// RVA 0x5033E0  EA 0x1E5DD1033E0  size 716
// name sub_1E5DD1033E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1033E0(unsigned __int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rax
  unsigned int *v7; // rbx
  unsigned int v8; // esi
  unsigned int *v9; // rax
  unsigned int v10; // ecx
  unsigned int *v11; // rax
  int *v12; // rbx
  int i; // r10d
  int v14; // r9d
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD v18[36]; // [rsp+20h] [rbp-148h] BYREF

  memset(v18, 0, sizeof(v18));
  if ( (unsigned int)sub_1E5DD128B60(0x2000000) && ((a1 >> 2) & 3) != 0 )
    v6 = 4 - ((unsigned int)(a1 >> 2) & 3);
  else
    v6 = 0;
  *(_QWORD *)(a1 + 8) = v6;
  v7 = (unsigned int *)(a1 + 4 * v6);
  v8 = sub_1E5DD1036B0(v18, a2, a3);
  if ( !v8 )
  {
    *(_DWORD *)a1 = v18[0];
    if ( (unsigned int)sub_1E5DD128B60(0x2000000) )
    {
      sub_1E5DD128BD0(v7 + 4, (char *)&v18[2] + 4 * v18[1], *(unsigned int *)a1);
    }
    else
    {
      v9 = (unsigned int *)&v18[2 * LODWORD(v18[0]) + 2] + v18[1];
      v7[4] = *v9;
      v7[5] = v9[1];
      v7[6] = v9[2];
      v10 = v9[3];
      v11 = v9 - 4;
      v7[7] = v10;
      v12 = (int *)(v7 + 8);
      for ( i = *(_DWORD *)a1 - 1; i > 0; v12 += 4 )
      {
        --i;
        *v12 = dword_1E5DD3E7A40[(unsigned __int8)byte_1E5DD3E6840[*(unsigned __int8 *)v11]]
             ^ dword_1E5DD3E7E40[(unsigned __int8)byte_1E5DD3E6840[*((unsigned __int8 *)v11 + 1)]]
             ^ dword_1E5DD3E8240[(unsigned __int8)byte_1E5DD3E6840[*((unsigned __int8 *)v11 + 2)]]
             ^ dword_1E5DD3E8640[(unsigned __int8)byte_1E5DD3E6840[*((unsigned __int8 *)v11 + 3)]];
        v12[1] = dword_1E5DD3E7A40[(unsigned __int8)byte_1E5DD3E6840[*((unsigned __int8 *)v11 + 4)]]
               ^ dword_1E5DD3E7E40[(unsigned __int8)byte_1E5DD3E6840[*((unsigned __int8 *)v11 + 5)]]
               ^ dword_1E5DD3E8240[(unsigned __int8)byte_1E5DD3E6840[*((unsigned __int8 *)v11 + 6)]]
               ^ dword_1E5DD3E8640[(unsigned __int8)byte_1E5DD3E6840[*((unsigned __int8 *)v11 + 7)]];
        v12[2] = dword_1E5DD3E7A40[(unsigned __int8)byte_1E5DD3E6840[*((unsigned __int8 *)v11 + 8)]]
               ^ dword_1E5DD3E7E40[(unsigned __int8)byte_1E5DD3E6840[*((unsigned __int8 *)v11 + 9)]]
               ^ dword_1E5DD3E8240[(unsigned __int8)byte_1E5DD3E6840[*((unsigned __int8 *)v11 + 10)]]
               ^ dword_1E5DD3E8640[(unsigned __int8)byte_1E5DD3E6840[*((unsigned __int8 *)v11 + 11)]];
        v14 = dword_1E5DD3E8240[(unsigned __int8)byte_1E5DD3E6840[*((unsigned __int8 *)v11 + 14)]]
            ^ dword_1E5DD3E8640[(unsigned __int8)byte_1E5DD3E6840[*((unsigned __int8 *)v11 + 15)]];
        v15 = (unsigned __int8)byte_1E5DD3E6840[*((unsigned __int8 *)v11 + 13)];
        v16 = *((unsigned __int8 *)v11 + 12);
        v11 -= 4;
        v12[3] = dword_1E5DD3E7A40[(unsigned __int8)byte_1E5DD3E6840[v16]] ^ dword_1E5DD3E7E40[v15] ^ v14;
      }
      *v12 = *v11;
      v12[1] = v11[1];
      v12[2] = v11[2];
      v12[3] = v11[3];
    }
  }
  sub_1E5DD1016B0(v18, 0x120u);
  return v8;
}

