// RVA 0x4e8448  size 388 B  kind function
// class -
// symbol sub_1E5DD0E8448  category unclassified
// body is Hex-Rays output, unmodified: 004e8448.c
// RVA 0x4E8448  EA 0x1E5DD0E8448  size 388
// name sub_1E5DD0E8448
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E8448(__int64 a1, __int64 a2, __int64 a3, LPVOID *a4)
{
  __int64 v4; // rbp
  unsigned int v6; // edi
  unsigned __int64 v10; // rbp
  unsigned __int64 v12; // r15
  _BYTE *v13; // rax
  _BYTE *v14; // rbx
  char *v15; // r14
  char *v16; // rax
  unsigned __int64 v17; // r14
  __int64 v18; // rax

  v4 = -1;
  v6 = 0;
  do
    ++v4;
  while ( *(_BYTE *)(a1 + v4) );
  v10 = v4 + 1;
  if ( v10 > ~a3 )
    return 12;
  v12 = v10 + a3 + 1;
  v13 = sub_1E5DD0E22D0(v12, 1u);
  v14 = v13;
  if ( a3 && (unsigned int)sub_1E5DD0E7570(v13, v12, a2, a3)
    || (unsigned int)sub_1E5DD0E7570(&v14[a3], v12 - a3, a1, v10) )
  {
    invalid_parameter_noinfo_noreturn();
  }
  v15 = (char *)a4[2];
  if ( a4[1] != v15 )
    goto LABEL_17;
  if ( *a4 )
  {
    v17 = (v15 - (_BYTE *)*a4) >> 3;
    if ( v17 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v18 = sub_1E5DD0E9C60(*a4);
      if ( v18 )
      {
        *a4 = (LPVOID)v18;
        a4[1] = (LPVOID)(v18 + 8 * v17);
        a4[2] = (LPVOID)(v18 + 16 * v17);
        sub_1E5DD0E06E0(nullptr);
        goto LABEL_17;
      }
      sub_1E5DD0E06E0(nullptr);
    }
  }
  else
  {
    *a4 = sub_1E5DD0E22D0(4u, 8u);
    sub_1E5DD0E06E0(nullptr);
    v16 = (char *)*a4;
    if ( *a4 )
    {
      a4[1] = v16;
      a4[2] = v16 + 32;
LABEL_17:
      *(_QWORD *)a4[1] = v14;
      a4[1] = (char *)a4[1] + 8;
      goto LABEL_18;
    }
  }
  v6 = 12;
  sub_1E5DD0E06E0(v14);
LABEL_18:
  sub_1E5DD0E06E0(nullptr);
  return v6;
}

