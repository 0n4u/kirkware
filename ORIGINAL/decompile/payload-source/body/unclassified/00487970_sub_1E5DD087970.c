// RVA 0x487970  size 214 B  kind function
// class -
// symbol sub_1E5DD087970  category unclassified
// body is Hex-Rays output, unmodified: 00487970.c
// RVA 0x487970  EA 0x1E5DD087970  size 214
// name sub_1E5DD087970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD087970(__int64 a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  void (__fastcall *v4)(_QWORD, __int64); // r8
  void (__fastcall *v5)(_QWORD, _QWORD); // r8
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(_QWORD, _QWORD); // r8
  __int64 result; // rax

  if ( a1 )
  {
    v2 = *(_QWORD **)(a1 + 56);
    if ( v2 )
    {
      v3 = *(_QWORD *)(a1 + 48);
      if ( v2[2] )
      {
        v4 = (void (__fastcall *)(_QWORD, __int64))v2[4];
        if ( v4 )
        {
          v4(*v2, v3);
        }
        else if ( v3 && (v5 = *(void (__fastcall **)(_QWORD, _QWORD))(v3 + 8)) != nullptr )
        {
          v5(*(_QWORD *)(v3 + 16), *v2);
        }
        else
        {
          sub_1E5DD0C58E0((LPVOID)*v2);
        }
        *v2 = 0;
        v2[1] = -1;
        v2[2] = 0;
        v2[3] = 0;
        v2[4] = 0;
        v2[5] = 0;
        v2[6] = 0;
        v2[7] = 0;
        v2[8] = 0;
        v2[9] = 0;
      }
      v6 = *(_QWORD *)(a1 + 48);
      if ( v6 && (v7 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v6 + 8)) != nullptr )
        result = v7(*(_QWORD *)(v6 + 16), *(_QWORD *)(a1 + 56));
      else
        result = sub_1E5DD0C58E0(*(LPVOID *)(a1 + 56));
      *(_QWORD *)(a1 + 56) = 0;
    }
  }
  return result;
}

