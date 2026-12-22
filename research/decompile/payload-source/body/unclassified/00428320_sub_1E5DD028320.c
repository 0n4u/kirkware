// RVA 0x428320  size 348 B  kind function
// class -
// symbol sub_1E5DD028320  category unclassified
// body is Hex-Rays output, unmodified: 00428320.c
// RVA 0x428320  EA 0x1E5DD028320  size 348
// name sub_1E5DD028320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD028320(__int64 a1, _BYTE *a2, int a3, int a4, __int64 a5, char a6)
{
  unsigned int v6; // r14d
  _BYTE *v7; // rdi
  _BYTE *v8; // rbx
  __int64 result; // rax
  bool v14; // al

  v6 = 0;
  v7 = (_BYTE *)(a1 + 3352);
  v8 = (_BYTE *)(a1 + 3368);
  if ( (!a2[952] || !a2[954]) && !*(_QWORD *)(a1 + 4904) && (*v7 & 4) == 0 && (*v8 & 4) == 0 && !*(_QWORD *)(a1 + 2240) )
  {
    *(_BYTE *)(a1 + 3364) = 1;
    *(_BYTE *)(a1 + 3380) = 1;
    return 0;
  }
  if ( *(_DWORD *)v7 && !*(_DWORD *)(a1 + 3356) )
    *(_DWORD *)(a1 + 3356) = *(_DWORD *)v7;
  if ( *(_DWORD *)v8 && !*(_DWORD *)(a1 + 3372) )
    *(_DWORD *)(a1 + 3372) = *(_DWORD *)v8;
  if ( a2[952] && a2[955] == a6 )
  {
    result = sub_1E5DD02B060(a1, (_DWORD)a2, (int)a1 + 3368, a3, a5, 1);
    v6 = result;
    if ( (_DWORD)result )
      return result;
  }
  else
  {
    *(_BYTE *)(a1 + 3380) = 1;
  }
  if ( (unsigned __int8)sub_1E5DD038650(a1) || a2[971] )
    v6 = sub_1E5DD02B060(a1, (_DWORD)a2, (_DWORD)v7, a3, a5, 0);
  else
    v7[12] = 1;
  v14 = (v7[13] && !v7[12] || v8[13] && !v8[12]) && a4 && a4 != 5;
  *(_BYTE *)(a1 + 491) = v14;
  return v6;
}

