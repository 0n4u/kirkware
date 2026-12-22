// RVA 0x433860  size 168 B  kind function
// class -
// symbol sub_1E5DD033860  category unclassified
// body is Hex-Rays output, unmodified: 00433860.c
// RVA 0x433860  EA 0x1E5DD033860  size 168
// name sub_1E5DD033860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD033860(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  unsigned int v4; // esi
  int v5; // edi
  __int64 (__fastcall *v9)(__int64, __int64, __int64, _QWORD); // rax
  unsigned int v10; // eax
  unsigned int v11; // edx

  v4 = 0;
  v5 = a4;
  v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 992LL) + 104LL);
  if ( v9 )
  {
    v10 = v9(a1, a2, a3, a4);
  }
  else
  {
    if ( !a3 && !a4 )
      goto LABEL_11;
    v11 = 129;
    if ( !a4 )
      v11 = 1;
    v10 = sub_1E5DCFE71B0(a1, v11, a2, a3);
  }
  v4 = v10;
  if ( !v10 && (_BYTE)v5 )
    *(_WORD *)(a1 + 476) = 257;
LABEL_11:
  sub_1E5DCFE94D0(a1, "xfer_write_resp(len=%zu, eos=%d) -> %d", a3, v5, v4);
  return v4;
}

