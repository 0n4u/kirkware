// RVA 0x3e8fc0  size 223 B  kind function
// class -
// symbol sub_1E5DCFE8FC0  category unclassified
// body is Hex-Rays output, unmodified: 003e8fc0.c
// RVA 0x3E8FC0  EA 0x1E5DCFE8FC0  size 223
// name sub_1E5DCFE8FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFE8FC0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v8; // al
  __int64 v9; // rdx
  unsigned __int8 v10; // bl

  if ( *(_BYTE *)(a1 + 2649) )
  {
    if ( *(_QWORD *)(a1 + 632) )
    {
      v8 = sub_1E5DCFF9C50();
      LOBYTE(v9) = 1;
      v10 = v8;
      sub_1E5DCFFA720(a1, v9);
      (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD))(a1 + 632))(
        a1,
        a2,
        a3,
        a4,
        *(_QWORD *)(a1 + 504));
      sub_1E5DCFFA720(a1, v10);
    }
    else if ( !a2 || a2 - 1 <= 1 )
    {
      sub_1E5DD0CC400((char *)&unk_1E5DD1AEFD0 + 3 * (int)a2, 2, 1);
      sub_1E5DD0CC400(a3, a4, 1);
    }
  }
}

