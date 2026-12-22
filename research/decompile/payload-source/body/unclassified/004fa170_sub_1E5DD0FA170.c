// RVA 0x4fa170  size 405 B  kind function
// class -
// symbol sub_1E5DD0FA170  category unclassified
// body is Hex-Rays output, unmodified: 004fa170.c
// RVA 0x4FA170  EA 0x1E5DD0FA170  size 405
// name sub_1E5DD0FA170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0FA170()
{
  char v0; // al
  unsigned __int64 v2; // rbx
  void *(__fastcall *v3)(_DWORD *); // rax
  int v4; // eax
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v0 = byte_1E5DD3E6390;
  if ( byte_1E5DD3E6391 == 2 && byte_1E5DD3E6390 == 7 )
    return 0;
  if ( (byte_1E5DD3E6390 & 1) == 0 )
  {
    v0 = byte_1E5DD3E6390 | 1;
    byte_1E5DD3E6390 |= 1u;
  }
  v2 = 0;
  if ( (v0 & 2) == 0 )
  {
    v2 = (unsigned int)sub_1E5DD116E60();
    v0 = byte_1E5DD3E6390 | 2;
    byte_1E5DD3E6390 |= 2u;
  }
  if ( !(_DWORD)v2 )
  {
    if ( !byte_1E5DD3E6391 && (v0 & 1) != 0 )
    {
      v3 = (void *(__fastcall *)(_DWORD *))qword_1E5DD3E6398;
      if ( !qword_1E5DD3E6398 )
      {
        v3 = sub_1E5DD0F9180;
        qword_1E5DD3E6398 = (__int64)sub_1E5DD0F9180;
      }
      if ( qword_1E5DD3E63A0 == (__int64 (__fastcall *)(_QWORD))v2 )
        qword_1E5DD3E63A0 = sub_1E5DD0F8F80;
      v3(dword_1E5DD3E63A8);
      sub_1E5DD0F9730(dword_1E5DD3E66E8);
      byte_1E5DD3E6391 = 1;
      v5 = 4281168;
      v4 = sub_1E5DD0F9A80((__int64)dword_1E5DD3E66E8, (__int64)sub_1E5DD0F8FC0, (__int64)dword_1E5DD3E63A8, &v5, 3u);
      LODWORD(v2) = sub_1E5DD0F9D70(v4);
      v0 = byte_1E5DD3E6390;
      if ( !(_DWORD)v2 )
      {
        byte_1E5DD3E6391 = 2;
LABEL_18:
        if ( (v0 & 4) == 0 )
          byte_1E5DD3E6390 = v0 | 4;
        return 0;
      }
    }
    if ( !(_DWORD)v2 )
      goto LABEL_18;
  }
  if ( (v0 & 4) != 0 )
  {
    v0 &= ~4u;
    byte_1E5DD3E6390 = v0;
  }
  if ( (v0 & 2) != 0 )
  {
    sub_1E5DD117170();
    byte_1E5DD3E6390 &= ~2u;
  }
  if ( byte_1E5DD3E6391 )
  {
    sub_1E5DD0F96F0((__int64)dword_1E5DD3E66E8);
    qword_1E5DD3E63A0(dword_1E5DD3E63A8);
  }
  byte_1E5DD3E6391 = 0;
  sub_1E5DD1016B0(&qword_1E5DD3E6398, 1192);
  if ( (byte_1E5DD3E6390 & 1) != 0 )
    byte_1E5DD3E6390 &= ~1u;
  return (unsigned int)v2;
}

