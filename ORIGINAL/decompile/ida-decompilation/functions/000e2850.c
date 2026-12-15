// RVA 0xE2850  EA 0x1E5DCCE2850  size 199
// name sub_1E5DCCE2850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE2850(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 *v5; // rbx
  unsigned __int64 v6; // r15
  __int64 v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rax

  v5 = *(unsigned __int64 **)(a1 + 48);
  v6 = v5[14];
  if ( v5[11] == v6 )
  {
    v7 = sub_1E5DD16BB50(a2, 35);
    v8 = v7 ? v7 - a2 : a3;
    v5[14] = v6 + v8;
    v9 = v5[13];
    if ( v5[11] == v9 )
    {
      v10 = sub_1E5DD16BB50(a2, 63);
      if ( v10 )
        v11 = v10 - a2;
      else
        v11 = v8;
      v5[13] = v9 + v11;
    }
  }
  sub_1E5DCC2A7F0(v5 + 9, a2, a3);
  if ( v5[11] <= v5[36] )
    return 0;
  else
    return 0xFFFFFFFFLL;
}

