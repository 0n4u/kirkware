// RVA 0x40bc80  size 274 B  kind function
// class -
// symbol sub_1E5DD00BC80  category unclassified
// body is Hex-Rays output, unmodified: 0040bc80.c
// RVA 0x40BC80  EA 0x1E5DD00BC80  size 274
// name sub_1E5DD00BC80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00BC80(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4, _OWORD *a5)
{
  __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  _DWORD *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // r9
  _BYTE v16[40]; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a1 + 36) )
    goto LABEL_11;
  if ( a3 == 4 )
  {
    v15 = 4;
    goto LABEL_16;
  }
  if ( a3 == 5 )
  {
    v15 = 5;
LABEL_16:
    *a5 = *(_OWORD *)sub_1E5DD00C2E0(v16, a1, a2, v15);
    return 0;
  }
  if ( a3 != 7 || (v9 = *(_QWORD *)(a1 + 16), v10 = 0, !*(_QWORD *)(v9 + 152)) )
  {
LABEL_11:
    v13 = *(_QWORD *)(a1 + 8);
    if ( v13 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _DWORD *, _OWORD *))(*(_QWORD *)v13 + 112LL))(
               v13,
               a2,
               a3,
               a4,
               a5);
    else
      return 48;
  }
  v11 = (_DWORD *)(v9 + 56);
  while ( 1 )
  {
    v12 = *((_QWORD *)v11 - 1);
    if ( v12 )
    {
      if ( !*v11 && sub_1E5DD0023B0(v12, a2) )
        break;
    }
    ++v10;
    v11 += 14;
    if ( v10 >= *(_QWORD *)(v9 + 152) )
      goto LABEL_11;
  }
  *a4 = 1;
  return 0;
}

