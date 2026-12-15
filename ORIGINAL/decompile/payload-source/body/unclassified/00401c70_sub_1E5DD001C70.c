// RVA 0x401c70  size 95 B  kind function
// class -
// symbol sub_1E5DD001C70  category unclassified
// body is Hex-Rays output, unmodified: 00401c70.c
// RVA 0x401C70  EA 0x1E5DD001C70  size 95
// name sub_1E5DD001C70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD001C70(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rax

  v6 = (_QWORD *)off_1E5DD2F6DB8(1);
  if ( v6 )
  {
    *v6 = a2;
    v6[2] = a3;
    *a1 = v6;
    return 0;
  }
  else
  {
    *a1 = 0;
    return 27;
  }
}

