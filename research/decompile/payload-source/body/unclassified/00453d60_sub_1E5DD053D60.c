// RVA 0x453d60  size 199 B  kind function
// class -
// symbol sub_1E5DD053D60  category unclassified
// body is Hex-Rays output, unmodified: 00453d60.c
// RVA 0x453D60  EA 0x1E5DD053D60  size 199
// name sub_1E5DD053D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD053D60(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 result; // rax
  int v10; // edx
  __int64 (__fastcall *v11)(); // rax

  result = (unsigned int)(a5 - 1);
  if ( (unsigned int)result <= 3 )
  {
    if ( !*(_QWORD *)(a1 + 1184) )
    {
      v10 = *(unsigned __int8 *)(a1 + 650);
      *(_QWORD *)(a1 + 1184) = sub_1E5DD054090;
      *(_QWORD *)(a1 + 1192) = sub_1E5DD0540D0;
      *(_QWORD *)(a1 + 1200) = sub_1E5DD053E30;
      v11 = sub_1E5DD053E90;
      if ( (unsigned int)(v10 + 7) >> 3 != 1 )
        v11 = sub_1E5DD053F30;
      *(_QWORD *)(a1 + 1208) = v11;
      sub_1E5DD0547B0(a1);
    }
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(a1 + 8LL * a5 + 1176))(a2, a3, a4);
  }
  return result;
}

