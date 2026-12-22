// RVA 0x125b0  size 147 B  kind function
// class -
// symbol sub_1E5DCC125B0  category unknown
// body is Hex-Rays output, unmodified: 000125b0.c
// RVA 0x125B0  EA 0x1E5DCC125B0  size 147
// name sub_1E5DCC125B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC125B0(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  if ( byte_1E5DD3D4A1C )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8)
      && qword_1E5DD3EA8B0
      && a2
      && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a2 + 1048LL))(a2)
      && (v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2),
          !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4)) )
    {
      return 1;
    }
    else
    {
      *(__int16 *)((char *)&word_1E5DD3CE9C0 + 1) = 0;
      return 0;
    }
  }
  else
  {
    word_1E5DD3CE9C0 = 1;
    byte_1E5DD3CE9C2 = 0;
    return 0;
  }
}

