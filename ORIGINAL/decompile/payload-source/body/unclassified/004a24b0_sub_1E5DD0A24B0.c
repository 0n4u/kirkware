// RVA 0x4a24b0  size 135 B  kind function
// class -
// symbol sub_1E5DD0A24B0  category unclassified
// body is Hex-Rays output, unmodified: 004a24b0.c
// RVA 0x4A24B0  EA 0x1E5DD0A24B0  size 135
// name sub_1E5DD0A24B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD **__fastcall sub_1E5DD0A24B0(__int64 *a1)
{
  _DWORD **result; // rax
  _DWORD *v3; // rbx
  int v4; // ecx
  __int64 v5; // rax

  result = (_DWORD **)sub_1E5DD0BDB30();
  v3 = *result;
  if ( *result && *v3 != -532459699 && *v3 != -532462766 )
  {
    if ( *v3 == -529697949
      && v3[6] == 4
      && ((v4 = v3[8], v4 == 429065504) || (unsigned int)(v4 - 429065505) <= 1 || v4 == 26820608) )
    {
      return (_DWORD **)sub_1E5DD0A1F38(a1, (__int64)v3);
    }
    else
    {
      v5 = sub_1E5DD0CB000(176);
      return (_DWORD **)sub_1E5DD0A20FC(a1, v3, v5);
    }
  }
  return result;
}

