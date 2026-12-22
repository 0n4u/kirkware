// RVA 0x510df0  size 463 B  kind function
// class -
// symbol sub_1E5DD110DF0  category unclassified
// body is Hex-Rays output, unmodified: 00510df0.c
// RVA 0x510DF0  EA 0x1E5DD110DF0  size 463
// name sub_1E5DD110DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD110DF0(unsigned int a1, _QWORD *a2, __int64 a3, unsigned __int64 a4)
{
  __int64 result; // rax
  unsigned int v9; // ebx
  _QWORD *v10; // rdi
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // rdi
  bool v15; // zf

  result = sub_1E5DD113140(a2, a1);
  if ( !(_DWORD)result )
  {
    v9 = -20096;
    if ( !a2[7] )
      goto LABEL_22;
    if ( !a2[9] )
    {
      if ( a1 == 9 )
      {
        if ( a4 == 32 )
        {
          v10 = a2 + 24;
          v9 = sub_1E5DD10AAB0(a2 + 24, a3, 0x20u);
          v11 = (__int64)(a2 + 24);
          if ( v9 )
            goto LABEL_26;
          v9 = sub_1E5DD10AF10(v11, 0, 0);
          v11 = (__int64)(a2 + 24);
          if ( v9 )
            goto LABEL_26;
          v9 = sub_1E5DD10AF10(v11, 1u, 0);
          v11 = (__int64)(a2 + 24);
          if ( v9 )
            goto LABEL_26;
          v9 = sub_1E5DD10AF10(v11, 2u, 0);
          v11 = (__int64)(a2 + 24);
          if ( v9 )
            goto LABEL_26;
          v9 = sub_1E5DD10AF10(v11, 0xFFu, 0);
          v11 = (__int64)(a2 + 24);
          if ( v9 )
            goto LABEL_26;
          v12 = 254;
LABEL_19:
          v13 = sub_1E5DD10AF10(v11, v12, 1u);
          v11 = (__int64)v10;
          v9 = v13;
          if ( !v13 )
            goto LABEL_20;
LABEL_26:
          sub_1E5DD107710(v11);
          return v9;
        }
        return 4294947712LL;
      }
      if ( a1 == 13 )
      {
        if ( a4 == 56 )
        {
          v10 = a2 + 24;
          v9 = sub_1E5DD10AAB0(a2 + 24, a3, 0x38u);
          v11 = (__int64)(a2 + 24);
          if ( v9 )
            goto LABEL_26;
          v9 = sub_1E5DD10AF10(v11, 0, 0);
          v11 = (__int64)(a2 + 24);
          if ( v9 )
            goto LABEL_26;
          v9 = sub_1E5DD10AF10(v11, 1u, 0);
          v11 = (__int64)(a2 + 24);
          if ( v9 )
            goto LABEL_26;
          v12 = 447;
          goto LABEL_19;
        }
        return 4294947712LL;
      }
    }
LABEL_20:
    if ( a2[7] && a2[9] )
    {
      v14 = (__int64)(a2 + 24);
      v9 = sub_1E5DD10A950(a2 + 24, a3, a4);
      v15 = v9 == 0;
      goto LABEL_24;
    }
LABEL_22:
    v14 = (__int64)(a2 + 24);
    v15 = v9 == 0;
LABEL_24:
    v11 = v14;
    if ( v15 )
    {
      v9 = sub_1E5DD10FB60(a2, v14);
      v11 = v14;
      if ( !v9 )
        return v9;
    }
    goto LABEL_26;
  }
  return result;
}

