# Lua stdlib surface (bit, coroutine, math, os, string, table) — shipped contract

Extracted from the SecretService public docs corpus (shipped semantics).
Extracted: 2026-12-14. Source pages:
- `ss-docs-repo/libraries/bit/index.md`
- `ss-docs-repo/libraries/coroutine/index.md`
- `ss-docs-repo/libraries/math/index.md`
- `ss-docs-repo/libraries/os/index.md`
- `ss-docs-repo/libraries/string/index.md`
- `ss-docs-repo/libraries/table/index.md`

Signatures, parameter tables, return values and examples below are the
published behaviour, verbatim apart from stripped HTML wrappers. The
measured builder/closure bodies under
`research/decompile/ida-decompilation-named/functions/` are authoritative
where they disagree with this page; ports must replay the measured body
and only fall back to this contract for shapes the docs pin.

---

# bit: bit
This is an expansion to the existing Lua Bit library.

!!!Expansion Library
This is an expansion to builtins provided by Lua itself, see more about them on the official Lua/LuaJIT wikis.
!!!

---
## Functions

### bit.arshift(v: number, count: number): number

- Returns the arithmetically shifted value.

### bit.band(...: number): number

- Performs the bitwise and for all values specified.

### bit.bnot(v: number): number

- Returns the bitwise not of the value.

### bit.bor(...: number): number

- Returns the bitwise OR of all values specified.

### bit.bswap(v: number): number

- Swaps the byte order.

### bit.bxor(v: number, other?: number): number

- Returns the bitwise xor of all values specified.

### bit.lshift(v: number, count: number): number

- Returns the left shifted value.

### bit.rol(v: number, count: number): number

- Returns the left rotated value.

### bit.ror(v: number, count: number): number

- Returns the right rotated value.

### bit.rshift(v: number, count: number): number

- Returns the right shifted value.

### bit.tobit(v: number): number

- Normalizes the specified value and clamps it in the range of a signed 32bit integer.

### bit.tohex(v: number, chars: number = 8): string

- Returns the hexadecimal representation of the number with the specified number of characters.

```ts

```

# coroutine: coroutine
This is an expansion to the existing Lua Coroutine library.

Coroutines are a very powerful way of splitting execution of a function up until some event occurs (for example, a timer fires, or input arrives).\
The function chooses when to "yield" execution.

The yield / resume sequence allows variables to be passed back and forward between the thread and the caller.\
For example the thread can yield with an argument which tells the caller why it yielded, and the caller can resume with an argument telling the thread why it was resumed.

!!!Expansion Library
This is an expansion to builtins provided by Lua itself, see more about them on the official Lua/LuaJIT wikis.
!!!

---
## Functions

### coroutine.create(f: function): thread

- Creates a thread consisting of the body f.

### coroutine.resume(t: thread, ...: any): boolean, ...any

- Start or resume a thread created by coroutine.create. Any values supplied after the thread are returned as results from the coroutine.yield inside the thread.
- If this is the first call for this thread, the values are supplied to the function itself.

### coroutine.running(): thread

- Returns the running coroutine, or no value when called by the main thread.

### coroutine.status(): string

- Returns a string indicating the status of the thread.
- Raises an error if the argument is not a thread.

### coroutine.wrap(f: function): function

- Creates a thread with body f, and then returns a function that can be used to resume the thread.

### coroutine.yield(...: any): ...any

- Yields execution back to the caller, effectively creating co-operative multi-tasking, values supplied to yield are returned to coroutine.resume.
- The coroutine cannot be running a C function, a metamethod, or an iterator.

```ts

```

# math: math
This is an expansion to the existing Lua Math library.

!!!Expansion Library
This is an expansion to builtins provided by Lua itself, see more about them on the official Lua/LuaJIT wikis.
!!!

---
## Functions

### math.abs(v: number): number

- Absolute value of v.

### math.acos(v: number): number

- Arc cosine of v. (Inverse operation of math.cos (v)).

### math.asin(v: number): number

- Arc sine of v. (Inverse operation of math.sin(v)).

### math.atan(v: number): number

- Arc tangent of v. (Inverse operation of math.tan (v)).

### math.atan2(v1: number, v2: number): number

- Arc tangent of v1/v2.

### math.ceil(v: number): number

- Smallest integer >= v

### math.cos(v: number): number

- Cosine of v radians.

### math.cosh(v: number): number

- Hyperbolic cosine of v radians.

### math.deg(v: number): number

- Convert v from radians to degrees. Note that math.rad is the inverse operation.

### math.exp(v: number): number

- Compute e to the power v. Note that math.log is the inverse operation.

### math.floor(v: number): number

- Largest integer <= v

### math.fmod(v1: number, v2: number): number

- The modulus (remainder) of doing: v1 / v2

### math.frexp(v: number): number, number

- The frexp function breaks down the floating-point value (v) into a mantissa (m) and an exponent (n), such that the absolute value of m is greater than or equal to 0.5 and less than 1.0, and v = m * 2^n.

### math.huge: number

- The value HUGE_VAL, a value larger than or equal to any other numerical value.
- Note that this is a number, not a function.

### math.ldexp(m: number, n: number): number

- The ldexp function returns the value of m * 2^n.

### math.log(v: number): number

- Natural log of v (that is, to the base e).

### math.log10(v: number): number

- Log to the base 10 of v.

### math.max(...: number): number

- The highest of one or more numbers.

### math.min(...: number): number

- The lowest of one or more numbers.

### math.modf(v: number): number, number

- Returns two numbers, the integral part of v and the fractional part of v

### math.pi: number

- A variable representing the value of pi (not a function).

### math.pow(v1: number, v2: number): number

- v1 raised to the power v2.

### math.rad(v: number): number

- Convert v from degrees to radians.

### math.random(n: number, u: number): number

math.random(n?: number, u?: number): number

- With no arguments, returns a random number in the range [0, 1]. That is, zero up to but excluding 1.
- With 1 argument, returns an integer in the range [1, n]. That is from 1 up to and including n.
- With 2 arguments, returns an integer in the range [n, u]. That is from n up to and including u.
- Use<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
math.randomseed(n: number)
</code>to seed the generator.

### math.randomseed(n: number)

- Seeds the random number generator with an integer.
- Re-seed with the same number to regenerate the same sequences by calling math.random.
- Seeding with os.time () is a common technique to make random numbers different each time.

### math.sin(v: number): number

- Sine of v radians.

### math.sinh(v: number): number

- Hyperbolic sine of v radians.

### math.sqrt(v: number): number

- Square root of v.

### math.tan(v: number): number

- Tangent of v radians.

### math.tanh(v: number): number

- Hyperbolic tangent of v radians.

```ts

```

# os: os
This is an expansion to the existing Lua OS library.

!!!Expansion Library
This is an expansion to builtins provided by Lua itself, see more about them on the official Lua/LuaJIT wikis.
!!!

---
## Format

```
%a - Abbreviated weekday name (eg. Wed)
%A - Full weekday name (eg. Wednesday)
%b - Abbreviated month name (eg. Sep)
%B - Full month name (eg. September)
%c - Date and time representation appropriate for locale (eg. 23/04/07 10:20:41)
         (Standard date and time string ) - see below for using os.setlocale to get the correct locale.
%d - Day of month as decimal number (01 - 31)
%H - Hour in 24-hour format (00 - 23)
%I - Hour in 12-hour format (01 - 12)
%j - Day of year as decimal number (001 - 366)
%m - Month as decimal number (01 - 12)
%M - Minute as decimal number (00 - 59)
%p - Current locale’s A.M./P.M. indicator for 12-hour clock (eg. AM/PM)
%S - Second as decimal number (00 - 59)
%U - Week of year as decimal number, with Sunday as first day of week 1 (00 - 53)
%w - Weekday as decimal number (0 - 6; Sunday is 0)
%W - Week of year as decimal number, with Monday as first day of week 1 (00 - 53)
%x - Date representation for current locale (Standard date string)
%X - Time representation for current locale (Standard time string)
%y - Year without century, as decimal number (00 - 99)  (eg. 07)
%Y - Year with century, as decimal number (eg. 2007)
%Z - Time-zone name or abbreviation; no characters if time zone is unknown
%% - Percent sign
```

---
## Functions

### os.clock(): number

- Returns the approximate amount of CPU time used by the current process in seconds.

### os.date(format: string, time?: number): string

- Returns a string with the date and time formatted according to the format given. If no time is supplied defaults to the current time.
- The format string can consist of "*t" on its own, or literal strings, mixed with other directives

### os.difftime(t1: number, t2: number): number

- Returns the number of seconds from time t1 to time t2.
- In other words, the result is t1 - t2.

### os.time(t?: number | table): number

os.time(t?: table): number

- Returns the current time if no argument supplied.
- The time is in seconds from the start of the current epoch.
- On Windows, the function returns the number of seconds elapsed since midnight (00:00:00), January 1, 1970, coordinated universal time, according to the system clock.

```lua
print (os.time {
    year = 2004,
    month = 8,
    day = 30,
    hour = 6,
    min = 32,
    sec = 1,
    dst = true
})
--> 1093811521

print (os.date ("%x %X", 1093811521))
--> 30/08/04 06:32:01
```

```ts

```

# string: string
This is an expansion to the existing Lua String library.

!!!Expansion Library
This is an expansion to builtins provided by Lua itself, see more about them on the official Lua/LuaJIT wikis.
!!!

---
## Format
```
%c - convert a number to a single character (like string.char)
%d and %i - output as an integer number
%o - convert to octal
%u - convert to an unsigned number
%x - hex (lower-case)
%X - hex (upper-case)
%e - scientific notation, "e" in lower case:
%E - scientific notation, "E" in upper case:
%f - floating point, default to 6 decimal places:
%g - Signed value printed in %f or %e format, whichever is more compact for the given value. To make it compact, only the required number of decimal places (if any) are shown.
%G - Same as %g except that an upper-case E is used where appropriate.
%q - formats a string in such a way Lua can read it back in (eg. as Lua source).
%s - output a string (or something that can be converted to a string, such as a number).
%% - output a single % character
```

---
## Patterns
```
 . --- (a dot) represents all characters.
%a --- all letters.
%c --- all control characters.
%d --- all digits.
%l --- all lowercase letters.
%p --- all punctuation characters.
%s --- all space characters.
%u --- all uppercase letters.
%w --- all alphanumeric characters.
%x --- all hexadecimal digits.
%z --- the character with hex representation 0x00 (null).
%% --- a single '%' character.
%1 --- captured pattern 1.
%2 --- captured pattern 2 (and so on).
%f[s]  transition from not in set 's' to in set 's'.
%b()   balanced nested pair ( ... ( ... ) ... )
```

### Sets
```
[abc] ---> matches a, b or c
[a-z] ---> matches lowercase letters (same as %l)
[^abc] ---> matches anything except a, b or c
[%a%d] ---> matches all letters and digits
[%a%d_] ---> matches all letters, digits and underscore
[%[%]] ---> matches square brackets (had to escape them with %)
```

### Repetition
```
+  ---> 1 or more repetitions (greedy)
*  ---> 0 or more repetitions (greedy)
-  ---> 0 or more repetitions (non greedy)
?  ---> 0 or 1 repetition only
```

### Anchor
```
^  ---> anchor to start of subject string (must be the very first character)
$  ---> anchor to end of subject string   (must be the very last character)
```

### Special
```
(...) ---> captures the contents inside the parenthesis
print (string.find ("You see dogs and dogs", "You see (.*) and %1")) --> 1 21 dogs
```

---
## Functions

### string.byte(s: string, n?: number = 1): number

- Returns the ASCII code for the nth character of the string s. The inverse operation is carried out by string.char.

### string.char(...: number): string

- Receives 0 or more numbers and converts them to the corresponding characters. The inverse operation is carried out by string.byte.

### string.dump(f: function): string

- Converts a function f into binary representation, which can be subsequently processed by loadstring to retrieve the function.
- The function must be a Lua function without upvalues.

### string.find(str: string, pattern: string, index?: number = 1, plain?: boolean = false): number?, number?, ...?: string

- Find the first match of the regular expression "pattern" in "str", starting at position "index".
- The starting position (index) is optional, and defaults to 1 (the start of the string).
- If found, returns the start and end position, and any captures as additional results.
- If "plain" is true, the search string is plain text, not a regular expression. (The "plain" argument is optional, and defaults to false).

### string.format(fstr: string, ...: any): string

- Formats the supplied values (v1, v2 etc.) using format string 'fstr', similar to the C function printf.
- It is an error to supply too few variables for the format string.
- The format string comprises literal text, and directives starting with %. Each directive controls the format of the next argument.
- Directives can include flags, width and precision controls.
- To literally incorporate `%` in the output you need to put `%%` in the format string.

### string.gmatch(str: string, pattern: string): function

- Returns an iterator function for returning the next capture from a pattern over a string.
- If there is no capture, the whole match is produced.

### string.gsub(str: string, pattern: string, replacement: string | function | table, n?: number): string, number

- Returns a copy of str with matches to 'pattern' replaced by 'replacement', for a maximum of n times, as a second result it returns the number of matches made.
- 'replacement' can be a string in which case it simply replaces the matching pattern.
- However `%1` through to `%9` in the replacement pattern can refer to captured strings in the source pattern. `%%` becomes `%`.
- Also, `%0` in the replacement pattern refers to the entire matching string.
- If 'replacement' is a function it is called for each match with the matching string as an argument.
- It should return a string which is the string to replace it with. If it returns nil the original string is retained.
- If 'replacement' is a table then the matching string is looked up in the table for each match, and if found, the replacement is substituted.

### string.len(str: string): number

- Returns the length of the string, including any imbedded zero (0x00) bytes.

### string.lower(str: string): string

- Returns the string converted to lower-case.

### string.match(str: string, pattern: string, index?: number): ...string

- Find the first match of the regular expression "pattern" in "str", starting at position "index".
- The starting position (index) is optional, and defaults to 1 (the start of the string).
- If found, returns any captures in the pattern. If no captures were specified the entire matching string is returned.

### string.rep(str: string, n: number): string

- Returns a string which is n copies of the source string concatenated together.

### string.reverse(str: string): string

- Returns a string that is the string str reversed.

### string.sub(str: string, start: number, end?: number): string

- Returns a substring of the string, starting at index 'start' and ending at index 'end'. Both may be negative to indicate counting from the right. The end point is optional and defaults to -1, which is the entire rest of the string.

### string.upper(str: string): string

- Returns the string converted to upper-case.

```ts

```

# table: table
This is an expansion to the existing Lua Table library.

!!!Expansion Library
This is an expansion to builtins provided by Lua itself, see more about them on the official Lua/LuaJIT wikis.
!!!

---
## Functions

### table.concat(t: table, sep: string, start?: number, end?: number)

table.concat(t: table, sep: string, start?: number, end?: number): string

- Returns the (numeric) entries in the table t, concatenated together with "sep" as the separator, starting at index 'start' and ending at index 'end'.
- The entries are returned as a single string variable.
- Contrast this to the "unpack" function which returns a table as individual variables.

### table.foreach(t: table, f: function(key: any, value: any))

table.foreach(t: table, f: function(key: any, value: any)): any?

- Executes f for each element in table t.
- If f returns a non-nil value the loop is broken, and this value is returned as the result from table.foreach.
- Effectively this could be used to find an element inside a table matching a certain condition.

### table.foreachi(t: table, f: function(key: any, value: any))

table.foreachi(t: table, f: function(key: any, value: any)): any?

- Similar to table.foreach, except that only numeric keys in the range 1 to n are processed.

### table.getn(t: table): number

- Returns the size of a numerically-keyed table.
- A table's size (which is only relevant for "numeric" indexed tables) is one less than the first integer index with a nil value.
- If the table has "holes" in it - that is, numeric keys with gaps in the sequence - then the table size is not guaranteed to be the the last gap.
- Lua does a binary search to try to find a gap, it does not necessarily find the first or last one.

### table.insert(t: table, pos: number, value: any)

- Inserts the value at (optional) position 'pos', renumbering existing elements if necessary to make room. Thus the new element becomes the one with index 'pos'.
- If called with 2 arguments, the value is inserted at n+1, that is, the end of the table.

### table.maxn(t: table): number

- Returns the highest numeric key in the table, by examining each entry in the entire table.
- This will necessarily be slower than doing table.getn, but would be needed if the keys have gaps in the sequence.
- f the table does not have gaps in the keys, it is faster to use<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
table.getn(t: table): number

### table.remove(t: table, pos?: number): any

- Removes the element at position 'pos' from the table, returning the value of the removed element.
- If 'pos' is omitted it defaults to the end of the table (n), thus removing the last element.

### table.sort(t: table, f?: function)

- Sorts the table using the supplied function f as the comparison function for each element.
- Function f should return true if the first element is < the second element. If the function omitted it defaults to the operator <.
- Sorting is not stable, that is, the sequence of equal keys is not necessarily preserved.

```ts

```
