// RVA 0x204600  size 188 B  kind function
// class -
// symbol sub_1E5DCE04600  category unclassified
// body is Hex-Rays output, unmodified: 00204600.c
// RVA 0x204600  EA 0x1E5DCE04600  size 188
// name sub_1E5DCE04600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE04600()
{
  _QWORD *v0; // rbx
  __int64 v1; // rcx
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx

  if ( qword_1E5DD3EA8C8 )
  {
    v0 = *(_QWORD **)(qword_1E5DD3EA8C8 + 152);
    if ( v0 )
    {
      if ( *v0 )
      {
        v1 = v0[1];
        if ( v1 )
        {
          result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
          v0[1] = 0;
        }
        v3 = v0[2];
        if ( v3 )
        {
          result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
          v0[2] = 0;
        }
        v4 = v0[3];
        if ( v4 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
          result = qword_1E5DD3EA8C8;
          v0[3] = 0;
          *(_QWORD *)(*(_QWORD *)(result + 56) + 8LL) = 0;
        }
        if ( qword_1E5DD76B7B8 )
        {
          result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD76B7B8 + 16LL))(qword_1E5DD76B7B8);
          qword_1E5DD76B7B8 = 0;
        }
        if ( qword_1E5DD76B7B0 )
        {
          result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD76B7B0 + 16LL))(qword_1E5DD76B7B0);
          qword_1E5DD76B7B0 = 0;
        }
      }
    }
  }
  return result;
}

