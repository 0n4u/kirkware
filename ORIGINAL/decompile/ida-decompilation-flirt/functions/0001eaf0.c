// RVA 0x1EAF0  EA 0x1E5DCC1EAF0  size 27
// name ?end@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@XZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::string::end(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // r8

  v2 = a1;
  if ( a1[3] > 0xFu )
    v2 = (_QWORD *)*a1;
  *a2 = (char *)v2 + a1[2];
  return a2;
}

