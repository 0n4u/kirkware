// RVA 0x4ffb80  size 729 B  kind function
// class -
// symbol sub_1E5DD0FFB80  category unclassified
// body is Hex-Rays output, unmodified: 004ffb80.c
// RVA 0x4FFB80  EA 0x1E5DD0FFB80  size 729
// name sub_1E5DD0FFB80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FFB80(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  int v4; // eax
  __int64 result; // rax
  unsigned __int8 *v6; // rdi
  int v7; // eax
  unsigned __int8 *v8; // rdi
  bool v9; // zf
  unsigned __int8 *v10; // rax
  int v11; // eax
  __int64 v12; // rax
  int v13; // [rsp+50h] [rbp+20h] BYREF
  unsigned __int8 *v14; // [rsp+60h] [rbp+30h] BYREF
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF

  v3 = *(_QWORD *)(a1 + 16) + *(_QWORD *)(a1 + 8);
  v14 = *(unsigned __int8 **)(a1 + 16);
  v4 = sub_1E5DD11E5C0(&v14, v3, &v13);
  if ( v4 )
    return (unsigned int)(v4 - 15616);
  if ( (unsigned int)(v13 - 1) > 2 )
    return 4294951680LL;
  result = sub_1E5DD11E750(&v14, v3, &v15, 48);
  if ( !(_DWORD)result )
  {
    v6 = &v14[v15];
    result = sub_1E5DD11E750(&v14, &v14[v15], &v15, 6);
    if ( !(_DWORD)result )
    {
      if ( v15 != 7 || *(_DWORD *)v14 != -834107862 || *((_WORD *)v14 + 2) != 317 || v14[6] != 1 )
        return 4294952576LL;
      v14 += 7;
      v7 = sub_1E5DD11E670(&v14, v6, a2 + 8);
      if ( !v7 )
      {
        *(_QWORD *)(a2 + 120) = sub_1E5DD1052E0(a2 + 8);
        if ( v14 != v6 )
          return 4294951578LL;
        result = sub_1E5DD11E750(&v14, v3, &v15, 48);
        if ( (_DWORD)result )
          return result;
        v8 = &v14[v15];
        v7 = sub_1E5DD11E750(&v14, &v14[v15], &v15, 4);
        if ( v7 )
          return (unsigned int)(v7 - 15616);
        v7 = sub_1E5DD10A950(a2 + 24, v14, v15);
        if ( v7 )
          return (unsigned int)(v7 - 15616);
        v14 += v15;
        v7 = sub_1E5DD11E750(&v14, v8, &v15, 4);
        if ( v7 )
          return (unsigned int)(v7 - 15616);
        v7 = sub_1E5DD10A950(a2 + 40, v14, v15);
        if ( v7 )
          return (unsigned int)(v7 - 15616);
        v14 += v15;
        v9 = (unsigned int)sub_1E5DD11E750(&v14, v8, &v15, 3) == 0;
        v10 = v14;
        if ( v9 )
        {
          v10 = &v14[v15];
          v14 += v15;
        }
        if ( v10 != v8 )
          return 4294951578LL;
        v7 = sub_1E5DD11E750(&v14, v3, &v15, 4);
        if ( !v7 )
        {
          v11 = sub_1E5DD110AE0(a2, a2 + 56, v14, v15);
          if ( !v11
            || v11 == -20096
            && (unsigned __int8)(*v14 - 2) <= 1u
            && (v12 = sub_1E5DD10B1F0(a2 + 8), v15 == v12 + 1)
            && !(unsigned int)sub_1E5DD10A950(a2 + 56, v14 + 1, v15 - 1)
            && !(unsigned int)sub_1E5DD10A240(a2 + 72, *v14 - 2LL)
            && !(unsigned int)sub_1E5DD10A240(a2 + 88, 1) )
          {
            v14 += v15;
            v7 = sub_1E5DD11E670(&v14, v3, a2 + 104);
            if ( !v7 )
            {
              *(_QWORD *)(a2 + 128) = sub_1E5DD1052E0(a2 + 104);
              return 0;
            }
            return (unsigned int)(v7 - 15616);
          }
          return 4294951680LL;
        }
      }
      return (unsigned int)(v7 - 15616);
    }
  }
  return result;
}

