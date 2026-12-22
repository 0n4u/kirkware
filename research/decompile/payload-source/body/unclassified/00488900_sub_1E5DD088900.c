// RVA 0x488900  size 307 B  kind function
// class -
// symbol sub_1E5DD088900  category unclassified
// body is Hex-Rays output, unmodified: 00488900.c
// RVA 0x488900  EA 0x1E5DD088900  size 307
// name sub_1E5DD088900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD088900(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  unsigned int v9; // edi
  _OWORD *v10; // rbx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  _OWORD v15[5]; // [rsp+20h] [rbp-88h] BYREF

  result = sub_1E5DD089B00(a3, v15, a2);
  if ( !(_DWORD)result )
  {
    if ( *(int *)a1 > 1 )
    {
      if ( *(int *)a1 > 3 )
      {
        v9 = 11;
        goto LABEL_11;
      }
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(a1 + 72))(*(_QWORD *)(a1 + 8), a2, a3, a4);
      if ( v9 )
      {
LABEL_11:
        sub_1E5DD089CE0(v15, a2);
        return v9;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 4) = 0;
      *(_QWORD *)(a1 + 120) = v15;
      *(_QWORD *)(a1 + 104) = -1;
      *(_QWORD *)(a1 + 112) = -1;
      v9 = sub_1E5DD08A340(a1 + 88);
      if ( v9 )
      {
        *(_QWORD *)(a1 + 120) = a1 + 296;
        goto LABEL_11;
      }
      v9 = sub_1E5DD08B280(a1 + 8, a2, a1 + 88);
      *(_QWORD *)(a1 + 120) = a1 + 296;
      if ( v9 )
        goto LABEL_11;
      *(_BYTE *)(a1 + 4) = 1;
    }
    v10 = (_OWORD *)(a1 + 296);
    sub_1E5DD089CE0(v10, a2);
    v11 = v15[1];
    *v10 = v15[0];
    v12 = v15[2];
    v10[1] = v11;
    v13 = v15[3];
    v10[2] = v12;
    v14 = v15[4];
    v10[3] = v13;
    v10[4] = v14;
    return 0;
  }
  return result;
}

