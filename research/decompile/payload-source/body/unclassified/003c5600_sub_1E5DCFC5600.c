// RVA 0x3c5600  size 577 B  kind function
// class -
// symbol sub_1E5DCFC5600  category unclassified
// body is Hex-Rays output, unmodified: 003c5600.c
// RVA 0x3C5600  EA 0x1E5DCFC5600  size 577
// name sub_1E5DCFC5600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC5600(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  int v6; // ecx
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // bx
  __int16 v9; // r14
  int v10; // edi
  unsigned int v11; // r15d
  unsigned int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned __int16 v15; // ax
  __int64 v16; // rdx
  unsigned int v17; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 v18; // [rsp+34h] [rbp-3Ch] BYREF
  __int128 v19; // [rsp+38h] [rbp-38h]
  int v20; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 v21; // [rsp+4Ch] [rbp-24h]
  int v22; // [rsp+54h] [rbp-1Ch]

  v2 = *(_QWORD *)(a2 + 48);
  v18 = 0;
  v22 = BaseFeature::vfunc2(a2);
  v20 = sub_1E5DCF7A760(a2, &v17);
  result = v17;
  if ( !v17 )
  {
    result = sub_1E5DCF7A4A0((__int64 *)a2, byte_1E5DD1AD278, (__int64)&v20);
    v17 = result;
    if ( !(_DWORD)result )
    {
      v6 = v20;
      if ( v20 == 1330926671 )
      {
        v7 = v21;
        if ( !v21 )
          return 2;
      }
      else
      {
        result = sub_1E5DCFCB610(&v20, a2, &v18);
        v17 = result;
        if ( (_DWORD)result )
          return result;
        v7 = v18;
        v6 = v20;
      }
      *(_WORD *)(a1 + 244) = v7;
      *(_DWORD *)(a1 + 240) = v6;
      *(_QWORD *)(a1 + 248) = sub_1E5DCF7CD80(v2, 16, 0, v7, 0, (int *)&v17);
      result = v17;
      if ( !v17 )
      {
        result = sub_1E5DCF7AAD0(a2, (unsigned int)(v22 + 12));
        v17 = result;
        if ( !(_DWORD)result )
        {
          result = sub_1E5DCF79E20((__int64 *)a2, 16 * (unsigned int)v21);
          v17 = result;
          if ( !(_DWORD)result )
          {
            v8 = 0;
            v9 = 0;
            if ( v21 )
            {
              while ( 1 )
              {
                LODWORD(v19) = sub_1E5DCF7A060(a2);
                v10 = v19;
                DWORD1(v19) = sub_1E5DCF7A060(a2);
                DWORD2(v19) = sub_1E5DCF7A060(a2);
                v11 = DWORD2(v19);
                v12 = sub_1E5DCF7A060(a2);
                HIDWORD(v19) = v12;
                v13 = *(_DWORD *)(a2 + 8);
                if ( v11 <= v13 )
                {
                  v14 = v13 - v11;
                  if ( v12 <= v14 )
                    goto LABEL_16;
                  if ( v10 == 1752003704 || v10 == 1986884728 )
                    break;
                }
LABEL_20:
                if ( (unsigned __int16)++v9 >= v21 )
                  goto LABEL_21;
              }
              HIDWORD(v19) = v14 & 0xFFFFFFFC;
LABEL_16:
              v15 = 0;
              if ( v8 )
              {
                while ( *(_DWORD *)(*(_QWORD *)(a1 + 248) + 16LL * v15) != v10 )
                {
                  if ( ++v15 >= v8 )
                    goto LABEL_19;
                }
              }
              else
              {
LABEL_19:
                v16 = 2LL * v8++;
                *(_OWORD *)(*(_QWORD *)(a1 + 248) + 8 * v16) = v19;
              }
              goto LABEL_20;
            }
LABEL_21:
            *(_WORD *)(a1 + 244) = v8;
            sub_1E5DCF79F60((_QWORD *)a2);
            result = v17;
            if ( !v8 )
              return 2;
          }
        }
      }
    }
  }
  return result;
}

