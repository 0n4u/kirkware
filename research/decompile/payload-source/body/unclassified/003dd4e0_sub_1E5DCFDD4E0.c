// RVA 0x3dd4e0  size 734 B  kind function
// class -
// symbol sub_1E5DCFDD4E0  category unclassified
// body is Hex-Rays output, unmodified: 003dd4e0.c
// RVA 0x3DD4E0  EA 0x1E5DCFDD4E0  size 734
// name sub_1E5DCFDD4E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDD4E0(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 result; // rax
  __int64 v6; // rax
  __int64 v7; // rsi
  unsigned int v8; // ebp
  unsigned int v9; // r15d
  unsigned int v10; // ebp
  __int64 v11; // rax
  __int64 v12; // r12
  _DWORD *v13; // r15
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  int v15; // [rsp+70h] [rbp+18h] BYREF

  if ( !a1 || !a2 )
    return 40;
  v4 = *(_QWORD *)(a2 + 48);
  result = sub_1E5DCFDD7E0(a2);
  v14 = result;
  if ( !(_DWORD)result )
  {
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 0;
    *(_QWORD *)(a1 + 32) = 0;
    *(_QWORD *)(a1 + 40) = 0;
    *(_QWORD *)(a1 + 56) = 0;
    *(_QWORD *)(a1 + 64) = 0;
    *(_QWORD *)(a1 + 48) = v4;
    v6 = sub_1E5DCF7CD20(v4, 8328, (int *)&v14);
    v7 = v6;
    if ( !v14 )
    {
      *(_QWORD *)(v6 + 8) = a1;
      *(_QWORD *)v6 = a2;
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(a1 + 48);
      *(_QWORD *)(v6 + 8320) = v6 + 8308;
      *(_QWORD *)(v6 + 8312) = v6 + 8308;
      *(_DWORD *)(v6 + 8308) = 0;
      v8 = sub_1E5DCFDD7E0(a2);
      if ( !v8 )
      {
        *(_DWORD *)(v7 + 112) = BaseFeature::vfunc2(a2);
        *(_QWORD *)(v7 + 72) = sub_1E5DCFDD7C0;
        *(_QWORD *)(v7 + 80) = sub_1E5DCFDDD50;
        *(_QWORD *)(v7 + 88) = *(_QWORD *)(a2 + 48);
        *(_QWORD *)(v7 + 24) = v7 + 4212;
        *(_DWORD *)(v7 + 32) = 0;
        if ( (unsigned int)sub_1E5DCF49D00((_QWORD *)(v7 + 24), -15, "1.3.1", 88) || !*(_QWORD *)(v7 + 24) )
        {
          v14 = 3;
          sub_1E5DCF7CD10(v4, v7);
          return v14;
        }
      }
      v14 = v8;
      if ( v8 )
      {
        sub_1E5DCF7CD10(v4, v7);
        return v14;
      }
      *(_QWORD *)(a1 + 16) = v7;
    }
    v9 = *(_DWORD *)(a2 + 12);
    if ( (unsigned int)sub_1E5DCF7AAD0(a2, (unsigned int)(*(_DWORD *)(a2 + 8) - 4)) )
      goto LABEL_26;
    v10 = sub_1E5DCF7A800(a2, &v15);
    if ( v15 )
      v10 = 0;
    sub_1E5DCF7AAD0(a2, v9);
    if ( !v10 )
    {
LABEL_26:
      v10 = 0x7FFFFFFF;
    }
    else if ( v10 < 0xA000 )
    {
      v11 = sub_1E5DCF7CD20(v4, v10, (int *)&v14);
      v12 = v11;
      if ( !v14 )
      {
        if ( (unsigned int)sub_1E5DCFDDAD0(v7, 0, v11, v10) == v10 )
        {
          sub_1E5DCFDD950(v7);
          sub_1E5DCF7CD10(v4, v7);
          result = v14;
          *(_QWORD *)(a1 + 40) = sub_1E5DCFDDD60;
          *(_QWORD *)(a1 + 16) = 0;
          *(_DWORD *)(a1 + 8) = v10;
          *(_DWORD *)(a1 + 12) = 0;
          *(_QWORD *)a1 = v12;
          *(_QWORD *)(a1 + 32) = 0;
          return result;
        }
        v13 = (_DWORD *)(v7 + 8308);
        if ( *(_DWORD *)(v7 + 8308) )
        {
          if ( !(unsigned int)sub_1E5DCF7AAD0(*(_QWORD *)v7, *(unsigned int *)(v7 + 112)) )
          {
            sub_1E5DCF49B40(v7 + 24);
            *(_DWORD *)(v7 + 32) = 0;
            *(_QWORD *)(v7 + 24) = v7 + 116;
            *(_QWORD *)(v7 + 40) = v7 + 4212;
            *(_DWORD *)(v7 + 48) = 0;
            *(_QWORD *)(v7 + 8320) = v13;
            *(_QWORD *)(v7 + 8312) = v13;
            *v13 = 0;
          }
        }
        sub_1E5DCF7CD10(v4, v12);
      }
      result = 0;
LABEL_28:
      *(_DWORD *)(a1 + 8) = v10;
      *(_QWORD *)(a1 + 32) = sub_1E5DCFDDE00;
      *(_QWORD *)(a1 + 40) = sub_1E5DCFDDD60;
      *(_DWORD *)(a1 + 12) = 0;
      *(_QWORD *)a1 = 0;
      return result;
    }
    result = v14;
    goto LABEL_28;
  }
  return result;
}

