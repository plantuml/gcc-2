#include "strings.h"
#include "stringhash.h"
#include "classes/java/lang/String.h"

TeaVM_String* teavm_stringPool[872] = {
    TEAVM_STRING(4, 3392903,u"null"), // string #0
    TEAVM_STRING(2, 2897,u"[L"), // string #1
    TEAVM_STRING(30, 1879291277,u"java.lang.NullPointerException"), // string #2
    TEAVM_STRING(2, 1830,u": "), // string #3
    TEAVM_STRING(0, 0,u""), // string #4
    TEAVM_STRING(28, -37663348,u"java.lang.ClassCastException"), // string #5
    TEAVM_STRING(10, 2141952740,u"Obfuscated"), // string #6
    TEAVM_STRING(10, 148487876,u"obfuscated"), // string #7
    TEAVM_STRING(15, -447777044,u"Obfuscated.java"), // string #8
    TEAVM_STRING(40, 1625905794,u"java.lang.ArrayIndexOutOfBoundsException"), // string #9
    TEAVM_STRING(35, 1270017459,u"java.lang.IndexOutOfBoundsException"), // string #10
    TEAVM_STRING(4, 3343801,u"main"), // string #11
    TEAVM_STRING(26, 2071250021,u"Either src or dest is null"), // string #12
    TEAVM_STRING(19, -768469922,u"Integer.bitCount(0x"), // string #13
    TEAVM_STRING(4, 1254106,u") = "), // string #14
    TEAVM_STRING(33, -1507671494,u"BitSet {62, 63}: cardinality() = "), // string #15
    TEAVM_STRING(21, 1081630515,u", nextSetBit() finds "), // string #16
    TEAVM_STRING(5, 86903273,u"[^>]+"), // string #17
    TEAVM_STRING(17, -809244305,u"Pattern.compile(\""), // string #18
    TEAVM_STRING(6, 1013017673,u"\"): ok"), // string #19
    TEAVM_STRING(4, 1054125,u"\"): "), // string #20
    TEAVM_STRING(6, -2137067054,u"IGNORE"), // string #21
    TEAVM_STRING(7, 1812479636,u"REPLACE"), // string #22
    TEAVM_STRING(6, -1881192140,u"REPORT"), // string #23
    TEAVM_STRING(10, 763351002,u"BIG_ENDIAN"), // string #24
    TEAVM_STRING(13, 592278788,u"LITTLE_ENDIAN"), // string #25
    TEAVM_STRING(14, -519079474,u"String is null"), // string #26
    TEAVM_STRING(32, 1175689031,u"String contains invalid digits: "), // string #27
    TEAVM_STRING(36, 696082091,u"String contains digits out of radix "), // string #28
    TEAVM_STRING(37, 1467481399,u"The value is too big for integer type"), // string #29
    TEAVM_STRING(35, -452343732,u"The value is too big for int type: "), // string #30
    TEAVM_STRING(15, -870663328,u"Illegal radix: "), // string #31
    TEAVM_STRING(15, 1079859686,u"String is empty"), // string #32
    TEAVM_STRING(19, -548915234,u"Index out of bounds"), // string #33
    TEAVM_STRING(14, -984652453,u"Patter is null"), // string #34
    TEAVM_STRING(2, 2933,u"\\Q"), // string #35
    TEAVM_STRING(2, 2921,u"\\E"), // string #36
    TEAVM_STRING(5, 87773946,u"\\\\E\\Q"), // string #37
    TEAVM_STRING(34, -310638960,u"java.lang.IllegalArgumentException"), // string #38
    TEAVM_STRING(36, 1803616478,u"java.lang.NegativeArraySizeException"), // string #39
    TEAVM_STRING(23, 577677495,u"Action must be non-null"), // string #40
    TEAVM_STRING(37, 1137510958,u"Replacement preconditions do not hold"), // string #41
    TEAVM_STRING(1, 48,u"0"), // string #42
    TEAVM_STRING(29, -437312173,u"java.lang.ArrayStoreException"), // string #43
    TEAVM_STRING(5, 81070450,u"UTF-8"), // string #44
    TEAVM_STRING(2788, -1680209850,u"NY  H#F#U 4%F#O #F#/ d%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #a1# #%# #%# #%# %%# #%# #%# #%# #%# #%# #%# #%# %%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%"
    "# #<+#%# #%# #%# '.3#%# #%# #{1#%# #w1%%# %J'#k1#o1#%# #w1#!3# #23#*3#%# '23#:3# #>3#%# #%# #%# #N3#%# #N3# %%# #N3#%# #J3%%# #%# #R3#%# '%# /)#%# #)#%# #)#%# #%# #%# #%# #%# #%# #%# #%# #%# %%# #%# #%# #%# #%# #%# #%# #%# #%# %)#%# #%# #8)#L%#%# #%# #%# #"
    "%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #a+# #%# #%# #%# #%# #%# #%# #%# #%# #%# /B45#%# #,/#645# %%# #P1#!'#*'#%# #%# #%# #%# #%# <-%# #%# '%# 1&++ %_## #Z#)k%%g%% #F#W hA# 1%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# +]%# %%"
    "# #\?#%# %a+'N'AF#b &#%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# 3%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #^#%# #%# #%# #%# #%# #%# #%# %%# #%# #%# #%# #%# #%# #%# #%"
    "# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# %*%p kB#oq-&# _\?gejg#A1 a$#%# -mo%&# {-%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# "
    "#%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# 3,4/# #%# #%"
    "# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# 3C1 1C1 1C1 1C1 1C1 3C/ 1C1 QC1 1C1 1C1 1C%8'%G# 7i')G# 7C%D)' 7C%u)%\?"
    "# 7X+%P+%G# L-q*/# 'Pw/#8m/# -6## |bA G%# kC.#U !r*%&# &#%# #,05#qX'#H.5# %%# #%# #%# #e25#D05#q25#m25# #%# %%# 1865%%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# "
    "#%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# 1%# #%# )%# (a=%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# G%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# y%%# #%# #%# #%# #%# #%# #%# '%# #"
    "%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #%# 5%# #%# #4Fd#%# #%# #%# #%# #%# )%# #<{p# %%# #%# '%# #%# #%# #%# #%# #%# #%# #%# #%# #%# #P}p#}}p#m}p#D}p#P}p# #@yp#D{p#Lyp#Br#%# #%# #%"
    "# #%# #%# #%# #%# #%# #,%#L}p#LJd#%# #%# #$$r#%# #%# #%# #%# #%# #%# #%# #%# #P6r#}!rI )%# :GL#) i,5F#U TUg#r {%g#r >'c#p Lnk%F# .'F#S HB#F#b o@5F#b F#2#W 4Z;%# /%# #%# %%# '%# M%# #%# #%# #%# '%# #%# #%# #%# #%# #%# #%# u.#N#f "), // string #45
    TEAVM_STRING(2906, -554560826,u"L[  ,%H#U :#>b# vH#O #H#/:+# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #,5# #'# #'# #'# %'# #'# #'# #'# #'# #'# #'# #'# %'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'"
    "# #'# #'# %'# #'# #'#(;#N1# %'# #'# %'# ''# +'# %6)# ''#*/#N6r# %_+# %'# #'# #'# %'# )'# %'# ''# #'# %'# ''# #J%# +'#+# #'#+# #'#+# #'# #'# #'# #'# #'# #'# #'# #'#L'# #'# #'# #'# #'# #'# #'# #'# #'# #'# %'#+# #'# ''# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'#"
    " #'# #'# #'# #'# #'# #'# #'# #'# #'# ''# #'# #'# #'# #'# #'# #'# #'# #'# 1'# %665% #'# )'# #'# #'# #'# #'#o25#c25#k25#03#}1# #y1% #m1# #q1#{}p# 'y1#k}p# #$3#!$r#:{p#N}p# #,3#43#N}p#*05#B}p# %43# #B05#<3# %@3# #{!r# ){!r#F.5# %P3# #J}p#P3# 'B{p#P3#$'#L3%,'#"
    " +T3# 5Jyp#>yp# Z'_'# x'# #'# ''' #_+' !#a##]#' #H#CD##H#3m%#i%% #e%#P%# '(%#D%#C# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'#i'#P'#=#(+# #4)# %'# %'# .#H#bP'A #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# 3'# #'# #'# #'# #'# #'# "
    "#'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# %'# #'# #'# #'# #'# #'# #'#`# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'"
    "# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'% &#,%n mB#ko%x %ko%' RAC1 >$#yu+#uu+#Pu+#Hu+%Lu+#0u+#io+#>@d# #'- (+2Fd# 'oX'# AJJd# N%'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #"
    "'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# +X%# +'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# "
    "#'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'#A1 1A1 1A1 1A1 1A1 3A# #A# #A# #A% /A1 16'%g')B)%V+%s)%N+)A1 1A1 1A1 1A% #E# 5<m-# )E# 9A% =A% '=# ;E# R/8## ddA )'# @E0#U Nr,%&# #'# 'D4"
    "5#845# #'# #'# #'# -'# %'# 5'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# 1'# #'# )'- /qq-&# i]='# #'# "
    "#'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# G'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# y%'# #'# #'# #'# #'# #'# #'# ''# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'# #'#"
    " #'# #'# #'# #'# #'# #'# #'# #'# #'# 5'# #'# %'# #'# #'# #'# #'# )'# )'# #'#*%# %'# #'# #'# #'# #'# #'# #'# #'# #'# #'# 7'# #'# #'# #'# #'# #'# #'# #'# )'# #'# %'# #'# #'# #'# #'# #'# #'# #'# U'# REJ#% -Dr# Yiejg# e*5H#U eUi#r {%i#r <'e#t {nm%:# V%H#^ >B#H"
    "#b o@5H#b <#4#P# eV;'# /'# #'# %'# ''# M'# #'# #'# #'# ''# #'# #'# #'# #'# #'# #'# Z0#P#f "), // string #46
    TEAVM_STRING(1855, -491501469,u"6G*% %%%%%%%%%%%%%%%%%%A%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%=,#%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%_H#T#%%%%%%%%%%%%%%%%%%s+G%%%%%%%%%%%%%%%%%%_1G%%%%%%%%%%%%%%%%%%{CG%%%%%%%%%%%%%%%%%%2+G%%%%%%%%%%%%%%%%%%2+G%%%%%%%%%%%%%%%%%%"
    "2+G%%%%%%%%%%%%%%%%%%2+G%%%%%%%%%%%%%%%%%%2+G%%%%%%%%%%%%%%%%%%2+G%%%%%%%%%%%%%%%%%%2+G%%%%%%%%%%%%%%%%%%2+G%%%%%%%%%%%%%%%%%%2+G%%%%%%%%%%%%%%%%%%6)G%%%%%%%%%%%%%%%%%%2+G%%%%%%%%%%%%%%%%%%*'G%%%%%%%%%%%%%%%%%%.9G%%%%%%%%%%%%%%%%%%*'G%%%%%%%%%%%%%%%%%%!i#G"
    "%%%%%%%%%%%%%%%%%%c#G%%%%%%%%%%%%%%%%%%*;G%%%%%%%%%%%%%%%%%%Z+G%%%%%%%%%%%%%%%%%%:/G%%%%%%%%%%%%%%%%%%=G%%%%%%%%%%%%%%%%%%{/G%%%%%%%%%%%%%%%%%%k'G%%%%%%%%%%%%%%%%%%s+G%%%%%%%%%%%%%%%%%%=G%%%%%%%%%%%%%%%%%%R@dG%%%%%%%%%%%%%%%%%%R[G%%%%%%%%%%%%%%%%%%c#G%%%%%"
    "%%%%%%%%%%%%%_1G%%%%%%%%%%%%%%%%%%!#G%%%%%%%%%%%%%%%%%%k'G%%%%%%%%%%%%%%%%%%cCG%%%%%%%%%%%%%%%%%%o*IG%%%%%%%%%%%%%%%%%%A%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%=,#%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%c:#T#%%%%%%%%%%%%%%%%%%w&%G%%%%%"
    "%%%%%%%%%%%%%=G%%%%%%%%%%%%%%%%%%_fG%%%%%%%%%%%%%%%%%%Z+G%%%%%%%%%%%%%%%%%%_%G%%%%%%%%%%%%%%%%%%>-G%%%%%%%%%%%%%%%%%%.9G%%%%%%%%%%%%%%%%%%w=G%%%%%%%%%%%%%%%%%%2+G%%%%%%%%%%%%%%%%%%>AG%%%%%%%%%%%%%%%%%%N)G%%%%%%%%%%%%%%%%%%=G%%%%%%%%%%%%%%%%%%%G%%%%%%%%%%%%"
    "%%%%%%B'G%%%%%%%%%%%%%%%%%%FEG%%%%%%%%%%%%%%%%%%N)G%%%%%%%%%%%%%%%%%%oYG%%%%%%%%%%%%%%%%%%k'G%%%%%%%%%%%%%%%%%%g5G%%%%%%%%%%%%%%%%%%*'G%%%%%%%%%%%%%%%%%%F%G%%%%%%%%%%%%%%%%%%Z\?G%%%%%%%%%%%%%%%%%%ow\?G%%%%%%%%%%%%%%%%%%s4%G%%%%%%%%%%%%%%%%%%k'G%%%%%%%%%%%%%%"
    "%%%%s+G%%%%%%%%%%%%%%%%%%:OG%%%%%%%%%%%%%%%%%%c#G%%%%%%%%%%%%%%%%%%N&OG%%%%%%%%%%%%%%%%%%VZ%G%%%%%%%%%%%%%%%%%%%G%%%%%%%%%%%%%%%%%%%G%%%%%%%%%%%%%%%%%%%G%%%%%%%%%%%%%%%%%%%G%%%%%%%%%%%%%%%%%%!8%G%%%%%%%%%%%%%%%%%%FEG%%%%%%%%%%%%%%%%%%sKG%%%%%%%%%%%%%%%%%%k"
    "5G%%%%%%%%%%%%%%%%%%.lG%%%%%%%%%%%%%%%%%%wN)G%%%%%%%%%%%%%%%%%%"), // string #47
    TEAVM_STRING(6872, -408699185,u"PA-Y$;Y$679:95Y#J+Y#Z$Y#B;697<8<C;6:7:PB-9[%=9<=&>:1=<=:L#<#Y#<,&\?L$9B8:B(C9:C)!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!C#!#!#!#!#!#!#!#!C#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#B##!#!C$B##!#B##B$C#B%#B##B$C$B##B##!#!#B##!C#!#B##B$#!#B"
    "#C#&!C$F%!$#!$#!$#!#!#!#!#!#!#!#!C#!#!#!#!#!#!#!#!#!C#!$#!#B$#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!C(B##B#C#!#B%#!#!#!#!CgF#C;E3]%E-]/E&](%<%]2b'Q! !#!#%<!#A#%C$9!A%]#!9B$ ! B##B2 B*CD!C#B$C$!#!#!#!#!#!#!#!#!#!#!#!C&!#:!#B#C#BTCQ!#!#!#!"
    "#!#!#!#!#!#!#!#!#!#!#!#!#!#=G&H#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#B##!#!#!#!#!#!C#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!# BG E#Y'CJ95E#^#; GN5'9G#9G#9G$A'F<A%F%Y#A,Q'Z$Y#;Y#^#G,91"
    "Y$FA%F+G6J+Y%F#'b&D! 9&G(1=G'E#G#=G%F#J+F$^#&Y/ 1&'F\?G<A#b&:! G,&A/J+FBG*E#=Y$%A#'[#F7G%%G*%G$%G&A#Y0 F:G$A#9 F,A&F9<F(Q#A&G*FJ%G91GA)FW')'&I$G)I%'I#&G(F+G#Y#J+9%F0'I#'F)A#F#A#F7 F( &A$F%A#'&I$G%A#I#A#I#'&A))A%F# F$G#A#J+F#[#L'=;&9'& G#) F'A%F#A#F7 F( F# F"
    "# F#A#' I$G#A%G#A#G$A$'A(F% &A(J+G#F$'9A+G#) F* F$ F7 F( F# F&A#'&I$G& G#) I#'A#&A0F#G#A#J+9;A(&G' 'I# F)A#F#A#F7 F( F# F&A#'&)')G%A#I#A#I#'A&G%)A%F# F$G#A#J+=&L'A+'& F'A$F$ F%A$F# & F#A$F#A$F$A$F-A%I#'I#A$I$ I$'A#&A')A/J+L$^';=A&'I$'F) F$ F8 F1A#'&G$I% G$"
    " G%A(G# F$ F#A#F#G#A#J+A(9L(=&'I#9F) F$ F8 F+ F&A#'&)'I& 'I# I#G#A(I#A&F$ F#G#A#J+ F#)A-G#I#F* F$ FJG#&I$G% I$ I$'&=A%F$)L(F$G#A#J+L*=F' 'I# F3A$F9 F* &A#F(A$'A%I$G$ ' I)A'J+A#I#9A-FQ'F#G(A%;F'%G)9J+Y#AFF# & F& F9 & F+'F#G*&A#F& % G( J+A#F%AA&^$Y0=9^$G#^'J"
    "+L+='='='6767I#F) FEA%G/)G&9G#F&G, GE ^)'^' ^#Y&^%Y#AFFLI#G%)G')G#I#G#&J+Y'F'I#G#F%G$&I$F#I(F$G%F.'I#G#I''&)J+I$'^#BG !A&!A#CL9%C$b&*&  F%A#F( & F%A#FJ F%A#FB F%A#F( & F%A#F0 FZ F%A#FeA#G$Y*L5A$F1^+A'b!7! A#C'A#5b&M* =9F2-F;67A$FmY$K$F)A(F3G$)A*F4G#)Y#A*F3"
    "G#A-F. F$ G#A-FUG#)G(I)'I#G,Y$%Y$;&'A#J+A'L+A'Y'5Y%G$1'J+A'FD%FWA'F&G#FC'&A&FhA+F@ G$I%G#I$A%I#'I'G$A%=A$Y#J+F\?A#F&A,FMA%F;A'J+,A$^CF8G#I#'A#Y#FV)')G( ')'I#G)I'G+A#'J+A'J+A'Y(%Y'A#G/(GSA0G%)FP')G&)'I&'I#F) Y#J+Y(^+G*^*Y$G#)F\?)G%I#G#)G$F#J+FM')G#I$')G$I#A)Y"
    "%FEI)G)I#G#A$Y&J+A$F$J+F\?E'Y#C*!#A&BLA#B$Y)A)G$9G.)G(F%'F''F#)G#&A&CMEaC.%CCEFGb!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!C*!#!#!#!#!#!#!#!#!#!#!#!#!"
    "#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!C*B)C'A#B'A#C)B)C)B)C'A#B'A#C) ! ! ! !C)B)C/A#C)D)C)D)C)D)C& C#B%$<#]$C$ C#B%$]$C%A#C#B% ]$C)B&]$A#C$ C#B%$]# M,Q&U'Y#>\?6_#\?6>Y)./Q&-Y*>\?Y%X#Y$:67Y,:98Y+-Q& Q+,%A#L'Z$67%L+Z$67E2[FA,G."
    "H%'H$G-A0^#!^%!^##B$C#B$#=!^#:B&^'!=!=!=B%=#B%#F%#^#C#B#Z&!C%=:^##=L1KD!#K%,^#A%Z&^&Z#^%:^#:^#:^(:^@Z#^#:=:^@b:-% ^)6767^5Z#^(67b=2! :^\?Z:^IZ'^jA7^,A6L^^pL7b=X# :^*:^WZ)b=P! :b=Y$ 67676767676767L\?^MZ&67Z@6767676767Z1b= % b:$# 6767676767676767676767Za6767ZA"
    "67b:#% ^QZ6^#Z'^HA#b=+# BQCQ!#B$C#!#!#!#B%#!C#!C'E#B$#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!C#^'!#!#G$!#A&Y%,Y#CG #A&#A#FYA(%9A/'F8A*F( F( F( F( F( F( F( F( GAY#>\?>\?Y$>\?9>\?Y*5Y#59>\?Y#>\?67676767Y&%Y"
    "+U#Y%596Y.^#Y$676767675A#Y#67A=^; b=:! A-b=7$ A;^1-Y$=%&+6767676767^#6767676756W#=K*G%I#5E&^#K$%&9^# b&7! A#G#]#E#&5b&;! 9E$&A&FL b&\?!  ^#L%^+FA^GA*=F1^@ L+^\?L)=L0^AL+^HL0b= & b& H!^bb&  %b&6)!%b&X2 A$^XA*FIE'Y#b&-% %Y$F1J+F#A5!#!#!#!#!#!#!#!#!#!#!#!#!#!#!"
    "#!#!#!#!#!#!#!#!#&'H$9G+9%!#!#!#!#!#!#!#!#!#!#!#!#!#!#E#G#FhK+G#Y'A)]8E*]#!#!#!#!#!#!#!C$!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#!#%C)!#!#B##!#!#!#!#%]#!#!#&!#!C$!#!#!#!#!#!#!#!#!#!#B&#B&#!#!#!#!#!#!#!#B%#!#B##!#!#!#!#!#!#!#B#A%!A/E%!#&"
    "E##F('F$'F%'F8I#G#)^%'A$L'^#;=A'FUY%A)I#FSI1G#A)Y#J+A'G3F'Y$&9F#'J+F=G)Y#F8G,I#A,9F>A$G$)FP'I#G%I#G#I$Y. %J+A%Y#F&'%F*J+F& FJG'I#G#I#G#A*F$'F)')A#J+A#Y%F1%F'^$&)')FS'&G$F#G#F&G#&'&A9F#%Y#F,)G#I#Y#&E#)'A+F'A#F'A#F'A*F( F( CL<E%C*%]#B#A#b#1! FDI#'I#'I#9)'A#J"
    "+A'b&EO#A-F8A%FRA%b4 A b3 E!b&O& A#b&K! AGC(A-C&A&&'F+:F. F& & F# F# b&M! ]2^1b&L& 76^1Fb^#FW^)AAF-;^$G1Y(679A'G19U#X#6767676767676767Y#67Y%X$Y$ Y%5676767Y$:5Z$ 9;Y#A%F& b&(# A#1 Y$;Y$679:95Y#J+Y#Z$Y#B;697<8<C;6:7:67967Y#F+%FNE#F@A$F'A#F'A#F'A#F$A$[#:<=[# "
    "=Z%^#A+Q$^#A#F- F; F4 F# F0A#F/ACb&]! A&Y$A%LNA$^*KVL%^2L#^$ ^.A$=AP^N'b ## F>A$FRA0'L<A%FAL%A*F5+F)+A&FGG&A&F\? 9FEA%F)9K&AKBICIFpA#J+A'BEA%CEA%FIA)FUA,9B, B0 B( B# C, C0 C( C#A$FUA-b&X% A*F7A+F)A9E' EK E/AbF'A#& FM F#A$&A#F8 9L)F8^#L(F@A)L*AQF4 F#A&L&F7L'"
    "A$9F;A&9F;AGFYA%L#F#L1A#LO&G$ G#A&G%F% F$ F>A#G$A%'L*A(Y*A(F>L#9F>L$AAF)=F=G#A%L&Y(A*FWA$Y(F7A#L)F4A&L)F3A(Y%A-L(b 1! FkAXBTA.CTA(L'FEG%A)J+A'J+F%%&B7A$G&5%C7A)Z#b 1$ L@ FK G#5A#F#A1F$%F# ]#G&9^)F7 G1F>L+&A)F7G,L%Y&A7F3G%Y%AGF6L(A5F8A*)')FVG0Y(A%L5J+'F#G#&"
    "A*G$)FNI$G%I#G#Y#1Y%'A+1A#F:A(J+A'G$FEG&)G) J+Y%&I#&A)FD'Y#&A*G#)FQI$G*I#F%Y%G%9)'J+&9&Y$ L5A,F3 F:I$G$I#')G#Y''F#'A`F( & F% F0 F+9A'FP'I$G)A&J+A'G#I# F)A#F#A#F7 F( F# F& G#&I#'I%A#I#A#I$A#&A')A&F&I#A#G(A$G&A,F+ &A#& FG &I$G' )A#) I% I#')'&'&Y# Y#A)G#A>FVI"
    "$G)I#G$)'F%Y&J+Y# 9'F$A\?FQI$G')'I%G#)G#F#9&A)J+b G# FPI$G%A#I%G#)G#Y8F%G#ACFQI$G)I#')G#Y$&A,J+A'Y.A4FL')'I#G')'&9A'J+A'J5A=F<A#')'I#G%)G&A%J+L#Y$=F(b Z# FMI$G*)G#9b E! BACAJ+L*A-F)A#&A#F) F# F9I' I#A#G#)'&)&)'Y$A*J+AhF)A#FHI$G%A#G#I%'&9&)A<&G+FIG')&G%Y)'A)"
    "&G'I#G$FOG.)G#Y$&Y&A.FkA(Y+&b 6! ')G$)')b 9! FB9A/J+A'F* FF)G( G')'&Y&A+J+L4A$Y#F\?A#G7 )G()G#)G#AkF( F# FGG'A$' G# G(&'A)J+A'F' F# FAI& G# I#')'&A(J+A'FJ%F#A%J+b W$ F4G#I#Y#A(G#&)F. FCI#G&A$I#')'Y.J+'b 6! &A0L6^)[%^2A.9b&;/ b G! b+Q! Y&K,b&%$ A-b+X% b *E b"
    "&B! Y#A.b&Q1 Q1'F'G0A+b&<` A&b&(* b ZK!F\?G-I$G$J+b '< b&Z) A(F@ J+A%Y#Fq J+A'F\?A#G&9A+FQG(Y&^%E%9=A+J+ L( F6A&F4b Q' E$FIE#Y$J+A'F9'F%'A#J+b 7# BACAL8Y%A&B:A#C:AMFmA%'&IXA(G%E.AbE#9%'A,I#E#K$A*b&<T!AEFCb @! b&T! A.b&3/ A/FTb >Y!E% E( E# b&J% A*&A>F$A#&A/F&"
    "A(b&-' b %E b&L! A&F.A$F*A(F+A#=G#9Q%b =_ b=Q$ J+^$A$b=U' A'^8 ^$A)Z$^1Z/A#GOA#G8A*b=U! A^b=W$ A+^HG#^^I#G$^$I'Q)G)^#G(^\?G%b=5# G$=A+I$^)G#^#)^AI#A`L5A-L5A-b=8! A*L:b (# B;C;B;C( C3B;C;! B#A#!A#B#A#B% B)C% # C( C,B;C;B# B%A#B) B( C;B# B% B& !A$B( C;B;C;B;C"
    ";B;C;B;C;B;C;B;C> B::C::C'B::C::C'B::C::C'B::C::C'B::C::C'!#A#JSb= ) GX^%GS^)'^/'^#Y&A0G& G0b 1! Z>b D0 C+&CV!C(!#!C#!C$!C7!#!#!#!C$!#!#!#!#!#!#!#F#A/C(AWETG( G2A#G( G# G&A&E`AB'b Q! FNA$G(E(A#J+A%&=b  & F\?'A2FMG%J+A&;b 1( F<%G%J+b 7$ F\?G#&J+A%9b  $ F@ F$'"
    "F#'F(G#F&'A)&%b A$ F( F% F# F0 b&&$ A#L*G(AJBCCCG(%A%J+A%Y#b 2- L]=L$;L%AnLN=L0b #$ F% F< F# &A#& F+ F% & &A'&A%& & & F$ F# &A#& & & & & F# &A#F% F( F% F% & F+ F2A&F$ F& F2AUZ#b /% ^MA%b=E! A-^0A#^0 ^0 ^FA+L.b=C# AX^>A.^MA%^*A(^#A/^'b ;# b=]$ ]&b=;, A#^2A$"
    "^.A$b==$ A%^-A%^=A%^YA)^+A'^IA)^\?A#^-A%^#A/Z*AHb=9& A)^/A#^.A$^i =A$^3 ^.A$^-A&b=4#  b==! J+=b &1 b&  %b&  %b&A<#AAb&@%! b&/;!A#b&RU!A0b&O* b CG b&\?) b C8 b&,.!A&b&K%#b   %b   %b 'O!b& R#b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   "
    "%b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b   %b !0 1A\?b1A! b  # b'Q$ b   %b   %b   %b 1Y$b3  %b3  %b3  %b3`a$A#b3  %b3  %b3  %b3`a$"), // string #48
    TEAVM_STRING(45, -730492312,u"Name capturing group should start with letter"), // string #49
    TEAVM_STRING(2, 2378,u"Is"), // string #50
    TEAVM_STRING(2, 2373,u"In"), // string #51
    TEAVM_STRING(2, 1396,u", "), // string #52
    TEAVM_STRING(38, -186586813,u"java.util.regex.PatternSyntaxException"), // string #53
    TEAVM_STRING(34, -118350629,u"java.util.MissingResourceException"), // string #54
    TEAVM_STRING(25, -1997485797,u"java.util.regex.CharClass"), // string #55
    TEAVM_STRING(5, 73612001,u"Lower"), // string #56
    TEAVM_STRING(5, 81946754,u"Upper"), // string #57
    TEAVM_STRING(5, 62568241,u"ASCII"), // string #58
    TEAVM_STRING(5, 63357246,u"Alpha"), // string #59
    TEAVM_STRING(5, 66029837,u"Digit"), // string #60
    TEAVM_STRING(5, 63355739,u"Alnum"), // string #61
    TEAVM_STRING(5, 77476122,u"Punct"), // string #62
    TEAVM_STRING(5, 69062958,u"Graph"), // string #63
    TEAVM_STRING(5, 77382285,u"Print"), // string #64
    TEAVM_STRING(5, 64266548,u"Blank"), // string #65
    TEAVM_STRING(5, 65268035,u"Cntrl"), // string #66
    TEAVM_STRING(6, -1709572171,u"XDigit"), // string #67
    TEAVM_STRING(13, 914845135,u"javaLowerCase"), // string #68
    TEAVM_STRING(13, 1652876016,u"javaUpperCase"), // string #69
    TEAVM_STRING(14, 1666718271,u"javaWhitespace"), // string #70
    TEAVM_STRING(12, 472535264,u"javaMirrored"), // string #71
    TEAVM_STRING(11, -1447886457,u"javaDefined"), // string #72
    TEAVM_STRING(9, -868424661,u"javaDigit"), // string #73
    TEAVM_STRING(23, 379124898,u"javaIdentifierIgnorable"), // string #74
    TEAVM_STRING(14, 1100152026,u"javaISOControl"), // string #75
    TEAVM_STRING(22, 1953561792,u"javaJavaIdentifierPart"), // string #76
    TEAVM_STRING(23, 434193717,u"javaJavaIdentifierStart"), // string #77
    TEAVM_STRING(10, -925624088,u"javaLetter"), // string #78
    TEAVM_STRING(17, -1166681342,u"javaLetterOrDigit"), // string #79
    TEAVM_STRING(13, 475906426,u"javaSpaceChar"), // string #80
    TEAVM_STRING(13, -705961562,u"javaTitleCase"), // string #81
    TEAVM_STRING(25, -453036169,u"javaUnicodeIdentifierPart"), // string #82
    TEAVM_STRING(26, -1155899042,u"javaUnicodeIdentifierStart"), // string #83
    TEAVM_STRING(5, 80085222,u"Space"), // string #84
    TEAVM_STRING(1, 119,u"w"), // string #85
    TEAVM_STRING(1, 87,u"W"), // string #86
    TEAVM_STRING(1, 115,u"s"), // string #87
    TEAVM_STRING(1, 83,u"S"), // string #88
    TEAVM_STRING(1, 100,u"d"), // string #89
    TEAVM_STRING(1, 68,u"D"), // string #90
    TEAVM_STRING(10, 851396502,u"BasicLatin"), // string #91
    TEAVM_STRING(17, 1757780577,u"Latin-1Supplement"), // string #92
    TEAVM_STRING(15, -2117047631,u"LatinExtended-A"), // string #93
    TEAVM_STRING(15, -2117047630,u"LatinExtended-B"), // string #94
    TEAVM_STRING(13, 1139422126,u"IPAExtensions"), // string #95
    TEAVM_STRING(22, 1862629267,u"SpacingModifierLetters"), // string #96
    TEAVM_STRING(25, 2005691943,u"CombiningDiacriticalMarks"), // string #97
    TEAVM_STRING(5, 69066464,u"Greek"), // string #98
    TEAVM_STRING(8, -113011353,u"Cyrillic"), // string #99
    TEAVM_STRING(18, -772606592,u"CyrillicSupplement"), // string #100
    TEAVM_STRING(8, -1368006575,u"Armenian"), // string #101
    TEAVM_STRING(6, -2137360481,u"Hebrew"), // string #102
    TEAVM_STRING(6, 1969163468,u"Arabic"), // string #103
    TEAVM_STRING(6, -1803501537,u"Syriac"), // string #104
    TEAVM_STRING(16, 899691173,u"ArabicSupplement"), // string #105
    TEAVM_STRING(6, -1791085977,u"Thaana"), // string #106
    TEAVM_STRING(10, 281363152,u"Devanagari"), // string #107
    TEAVM_STRING(7, 1441997506,u"Bengali"), // string #108
    TEAVM_STRING(8, -982790816,u"Gurmukhi"), // string #109
    TEAVM_STRING(8, -1223004887,u"Gujarati"), // string #110
    TEAVM_STRING(5, 76459086,u"Oriya"), // string #111
    TEAVM_STRING(5, 80573603,u"Tamil"), // string #112
    TEAVM_STRING(6, -1793509816,u"Telugu"), // string #113
    TEAVM_STRING(7, 725287720,u"Kannada"), // string #114
    TEAVM_STRING(9, -228242169,u"Malayalam"), // string #115
    TEAVM_STRING(7, -535762714,u"Sinhala"), // string #116
    TEAVM_STRING(4, 2605500,u"Thai"), // string #117
    TEAVM_STRING(3, 76154,u"Lao"), // string #118
    TEAVM_STRING(7, 340587273,u"Tibetan"), // string #119
    TEAVM_STRING(7, -1119566907,u"Myanmar"), // string #120
    TEAVM_STRING(8, 1915330416,u"Georgian"), // string #121
    TEAVM_STRING(10, -1682634910,u"HangulJamo"), // string #122
    TEAVM_STRING(8, -1351107381,u"Ethiopic"), // string #123
    TEAVM_STRING(18, 1471688676,u"EthiopicSupplement"), // string #124
    TEAVM_STRING(8, 1615516270,u"Cherokee"), // string #125
    TEAVM_STRING(34, 480241675,u"UnifiedCanadianAboriginalSyllabics"), // string #126
    TEAVM_STRING(5, 76129692,u"Ogham"), // string #127
    TEAVM_STRING(5, 79323333,u"Runic"), // string #128
    TEAVM_STRING(7, 116045245,u"Tagalog"), // string #129
    TEAVM_STRING(7, -1937001938,u"Hanunoo"), // string #130
    TEAVM_STRING(5, 64541232,u"Buhid"), // string #131
    TEAVM_STRING(8, -696969249,u"Tagbanwa"), // string #132
    TEAVM_STRING(5, 72470333,u"Khmer"), // string #133
    TEAVM_STRING(9, 339170622,u"Mongolian"), // string #134
    TEAVM_STRING(5, 73423555,u"Limbu"), // string #135
    TEAVM_STRING(5, 80568853,u"TaiLe"), // string #136
    TEAVM_STRING(9, 1419048032,u"NewTaiLue"), // string #137
    TEAVM_STRING(12, 2110576606,u"KhmerSymbols"), // string #138
    TEAVM_STRING(8, -1425736610,u"Buginese"), // string #139
    TEAVM_STRING(18, -1807388492,u"PhoneticExtensions"), // string #140
    TEAVM_STRING(28, -848767859,u"PhoneticExtensionsSupplement"), // string #141
    TEAVM_STRING(35, -1198268864,u"CombiningDiacriticalMarksSupplement"), // string #142
    TEAVM_STRING(23, -125768636,u"LatinExtendedAdditional"), // string #143
    TEAVM_STRING(13, 1116917817,u"GreekExtended"), // string #144
    TEAVM_STRING(18, -1088470158,u"GeneralPunctuation"), // string #145
    TEAVM_STRING(25, 1165565906,u"SuperscriptsandSubscripts"), // string #146
    TEAVM_STRING(15, -2093311894,u"CurrencySymbols"), // string #147
    TEAVM_STRING(24, 1835224796,u"CombiningMarksforSymbols"), // string #148
    TEAVM_STRING(17, 2047665726,u"LetterlikeSymbols"), // string #149
    TEAVM_STRING(11, -1912467898,u"NumberForms"), // string #150
    TEAVM_STRING(6, 1969682858,u"Arrows"), // string #151
    TEAVM_STRING(21, -13629977,u"MathematicalOperators"), // string #152
    TEAVM_STRING(22, 403010351,u"MiscellaneousTechnical"), // string #153
    TEAVM_STRING(15, 189208466,u"ControlPictures"), // string #154
    TEAVM_STRING(27, -460074810,u"OpticalCharacterRecognition"), // string #155
    TEAVM_STRING(21, 1297940719,u"EnclosedAlphanumerics"), // string #156
    TEAVM_STRING(10, -882434061,u"BoxDrawing"), // string #157
    TEAVM_STRING(13, -1069597564,u"BlockElements"), // string #158
    TEAVM_STRING(15, -742958989,u"GeometricShapes"), // string #159
    TEAVM_STRING(20, 2000698925,u"MiscellaneousSymbols"), // string #160
    TEAVM_STRING(8, 197970204,u"Dingbats"), // string #161
    TEAVM_STRING(34, 1461979993,u"MiscellaneousMathematicalSymbols-A"), // string #162
    TEAVM_STRING(20, -554817630,u"SupplementalArrows-A"), // string #163
    TEAVM_STRING(15, -210939568,u"BraillePatterns"), // string #164
    TEAVM_STRING(20, -554817629,u"SupplementalArrows-B"), // string #165
    TEAVM_STRING(34, 1461979994,u"MiscellaneousMathematicalSymbols-B"), // string #166
    TEAVM_STRING(33, -391399005,u"SupplementalMathematicalOperators"), // string #167
    TEAVM_STRING(29, 1528027828,u"MiscellaneousSymbolsandArrows"), // string #168
    TEAVM_STRING(10, -1245815155,u"Glagolitic"), // string #169
    TEAVM_STRING(6, 2024115370,u"Coptic"), // string #170
    TEAVM_STRING(18, 241092681,u"GeorgianSupplement"), // string #171
    TEAVM_STRING(8, 2086302700,u"Tifinagh"), // string #172
    TEAVM_STRING(16, -1282305244,u"EthiopicExtended"), // string #173
    TEAVM_STRING(23, 1923457014,u"SupplementalPunctuation"), // string #174
    TEAVM_STRING(21, 658889942,u"CJKRadicalsSupplement"), // string #175
    TEAVM_STRING(14, 376348761,u"KangxiRadicals"), // string #176
    TEAVM_STRING(32, 391083811,u"IdeographicDescriptionCharacters"), // string #177
    TEAVM_STRING(24, -1712420038,u"CJKSymbolsandPunctuation"), // string #178
    TEAVM_STRING(8, -1311598819,u"Hiragana"), // string #179
    TEAVM_STRING(8, 1169147500,u"Katakana"), // string #180
    TEAVM_STRING(8, 2102358807,u"Bopomofo"), // string #181
    TEAVM_STRING(23, -246117632,u"HangulCompatibilityJamo"), // string #182
    TEAVM_STRING(6, -2054824509,u"Kanbun"), // string #183
    TEAVM_STRING(16, 1705262448,u"BopomofoExtended"), // string #184
    TEAVM_STRING(10, 755679191,u"CJKStrokes"), // string #185
    TEAVM_STRING(26, -139398112,u"KatakanaPhoneticExtensions"), // string #186
    TEAVM_STRING(27, -247890036,u"EnclosedCJKLettersandMonths"), // string #187
    TEAVM_STRING(16, -704590068,u"CJKCompatibility"), // string #188
    TEAVM_STRING(30, 950447354,u"CJKUnifiedIdeographsExtensionA"), // string #189
    TEAVM_STRING(21, -1000106090,u"YijingHexagramSymbols"), // string #190
    TEAVM_STRING(20, 1937881848,u"CJKUnifiedIdeographs"), // string #191
    TEAVM_STRING(11, 808531555,u"YiSyllables"), // string #192
    TEAVM_STRING(10, -1080989015,u"YiRadicals"), // string #193
    TEAVM_STRING(19, -162694204,u"ModifierToneLetters"), // string #194
    TEAVM_STRING(11, 72759853,u"SylotiNagri"), // string #195
    TEAVM_STRING(15, -979979510,u"HangulSyllables"), // string #196
    TEAVM_STRING(14, 2057734141,u"HighSurrogates"), // string #197
    TEAVM_STRING(24, -1892732511,u"HighPrivateUseSurrogates"), // string #198
    TEAVM_STRING(13, -429802769,u"LowSurrogates"), // string #199
    TEAVM_STRING(14, -1443265583,u"PrivateUseArea"), // string #200
    TEAVM_STRING(26, 1926290518,u"CJKCompatibilityIdeographs"), // string #201
    TEAVM_STRING(27, -273918520,u"AlphabeticPresentationForms"), // string #202
    TEAVM_STRING(25, 1754700093,u"ArabicPresentationForms-A"), // string #203
    TEAVM_STRING(18, 1333422017,u"VariationSelectors"), // string #204
    TEAVM_STRING(13, -336224711,u"VerticalForms"), // string #205
    TEAVM_STRING(18, 2081268759,u"CombiningHalfMarks"), // string #206
    TEAVM_STRING(21, 1035031683,u"CJKCompatibilityForms"), // string #207
    TEAVM_STRING(17, 1948075001,u"SmallFormVariants"), // string #208
    TEAVM_STRING(25, 1754700094,u"ArabicPresentationForms-B"), // string #209
    TEAVM_STRING(26, -1054436708,u"HalfwidthandFullwidthForms"), // string #210
    TEAVM_STRING(3, 96673,u"all"), // string #211
    TEAVM_STRING(8, -2068235526,u"Specials"), // string #212
    TEAVM_STRING(2, 2187,u"Cn"), // string #213
    TEAVM_STRING(3, 73794,u"IsL"), // string #214
    TEAVM_STRING(2, 2473,u"Lu"), // string #215
    TEAVM_STRING(2, 2464,u"Ll"), // string #216
    TEAVM_STRING(2, 2472,u"Lt"), // string #217
    TEAVM_STRING(2, 2465,u"Lm"), // string #218
    TEAVM_STRING(2, 2467,u"Lo"), // string #219
    TEAVM_STRING(3, 73795,u"IsM"), // string #220
    TEAVM_STRING(2, 2497,u"Mn"), // string #221
    TEAVM_STRING(2, 2488,u"Me"), // string #222
    TEAVM_STRING(2, 2486,u"Mc"), // string #223
    TEAVM_STRING(1, 78,u"N"), // string #224
    TEAVM_STRING(2, 2518,u"Nd"), // string #225
    TEAVM_STRING(2, 2526,u"Nl"), // string #226
    TEAVM_STRING(2, 2529,u"No"), // string #227
    TEAVM_STRING(3, 73808,u"IsZ"), // string #228
    TEAVM_STRING(2, 2905,u"Zs"), // string #229
    TEAVM_STRING(2, 2898,u"Zl"), // string #230
    TEAVM_STRING(2, 2902,u"Zp"), // string #231
    TEAVM_STRING(3, 73785,u"IsC"), // string #232
    TEAVM_STRING(2, 2176,u"Cc"), // string #233
    TEAVM_STRING(2, 2179,u"Cf"), // string #234
    TEAVM_STRING(2, 2188,u"Co"), // string #235
    TEAVM_STRING(2, 2192,u"Cs"), // string #236
    TEAVM_STRING(3, 73798,u"IsP"), // string #237
    TEAVM_STRING(2, 2580,u"Pd"), // string #238
    TEAVM_STRING(2, 2595,u"Ps"), // string #239
    TEAVM_STRING(2, 2581,u"Pe"), // string #240
    TEAVM_STRING(2, 2579,u"Pc"), // string #241
    TEAVM_STRING(2, 2591,u"Po"), // string #242
    TEAVM_STRING(3, 73801,u"IsS"), // string #243
    TEAVM_STRING(2, 2682,u"Sm"), // string #244
    TEAVM_STRING(2, 2672,u"Sc"), // string #245
    TEAVM_STRING(2, 2680,u"Sk"), // string #246
    TEAVM_STRING(2, 2684,u"So"), // string #247
    TEAVM_STRING(2, 2585,u"Pi"), // string #248
    TEAVM_STRING(2, 2582,u"Pf"), // string #249
    TEAVM_STRING(26, -125661443,u"java.util.regex.Quantifier"), // string #250
    TEAVM_STRING(41, -1383341662,u"java.lang.StringIndexOutOfBoundsException"), // string #251
    TEAVM_STRING(41, -440811132,u"java.util.regex.CharClass$BitSetCharClass"), // string #252
    TEAVM_STRING(60, -226074358,u"java.util.regex.AbstractCharClass$WithoutSurrogatesCharClass"), // string #253
    TEAVM_STRING(39, -1282923287,u"java.lang.UnsupportedOperationException"), // string #254
    TEAVM_STRING(53, 1255883324,u"java.util.regex.AbstractCharClass$SurrogatesCharClass"), // string #255
    TEAVM_STRING(53, 1984431453,u"java.util.regex.AbstractCharClass$LazyJavaLowerCase$1"), // string #256
    TEAVM_STRING(53, -1732463042,u"java.util.regex.AbstractCharClass$LazyJavaUpperCase$1"), // string #257
    TEAVM_STRING(54, -1502668693,u"java.util.regex.AbstractCharClass$LazyJavaWhitespace$1"), // string #258
    TEAVM_STRING(52, 331347596,u"java.util.regex.AbstractCharClass$LazyJavaMirrored$1"), // string #259
    TEAVM_STRING(51, 1029916501,u"java.util.regex.AbstractCharClass$LazyJavaDefined$1"), // string #260
    TEAVM_STRING(49, 138861881,u"java.util.regex.AbstractCharClass$LazyJavaDigit$1"), // string #261
    TEAVM_STRING(63, -1062769104,u"java.util.regex.AbstractCharClass$LazyJavaIdentifierIgnorable$1"), // string #262
    TEAVM_STRING(54, -511983546,u"java.util.regex.AbstractCharClass$LazyJavaISOControl$1"), // string #263
    TEAVM_STRING(62, -1755213908,u"java.util.regex.AbstractCharClass$LazyJavaJavaIdentifierPart$1"), // string #264
    TEAVM_STRING(63, 318758403,u"java.util.regex.AbstractCharClass$LazyJavaJavaIdentifierStart$1"), // string #265
    TEAVM_STRING(50, -2100717484,u"java.util.regex.AbstractCharClass$LazyJavaLetter$1"), // string #266
    TEAVM_STRING(57, 1333438800,u"java.util.regex.AbstractCharClass$LazyJavaLetterOrDigit$1"), // string #267
    TEAVM_STRING(53, 1071127112,u"java.util.regex.AbstractCharClass$LazyJavaSpaceChar$1"), // string #268
    TEAVM_STRING(53, -832643212,u"java.util.regex.AbstractCharClass$LazyJavaTitleCase$1"), // string #269
    TEAVM_STRING(65, -472061051,u"java.util.regex.AbstractCharClass$LazyJavaUnicodeIdentifierPart$1"), // string #270
    TEAVM_STRING(66, 1441791306,u"java.util.regex.AbstractCharClass$LazyJavaUnicodeIdentifierStart$1"), // string #271
    TEAVM_STRING(31, -362003052,u"java.util.regex.UnicodeCategory"), // string #272
    TEAVM_STRING(36, 2026136864,u"java.util.regex.UnicodeCategoryScope"), // string #273
    TEAVM_STRING(13, -633339529,u"New position "), // string #274
    TEAVM_STRING(24, 1024014059,u" is outside of range [0;"), // string #275
    TEAVM_STRING(41, 820076252,u"java.util.ConcurrentModificationException"), // string #276
    TEAVM_STRING(31, 75599616,u"java.lang.IllegalStateException"), // string #277
    TEAVM_STRING(38, -1965373803,u"java.nio.charset.CoderMalfunctionError"), // string #278
    TEAVM_STRING(32, 152625511,u"java.nio.ReadOnlyBufferException"), // string #279
    TEAVM_STRING(32, 998365767,u"java.nio.BufferOverflowException"), // string #280
    TEAVM_STRING(33, 1336000079,u"java.nio.BufferUnderflowException"), // string #281
    TEAVM_STRING(32, -1427677637,u"java.util.NoSuchElementException"), // string #282
    TEAVM_STRING(4, 3052374,u"char"), // string #283
    TEAVM_STRING(2, 2888,u"[C"), // string #284
    TEAVM_STRING(3, 104431,u"int"), // string #285
    TEAVM_STRING(2, 2894,u"[I"), // string #286
    TEAVM_STRING(4, 3327612,u"long"), // string #287
    TEAVM_STRING(2, 2895,u"[J"), // string #288
    TEAVM_STRING(5, 97526364,u"float"), // string #289
    TEAVM_STRING(2, 2891,u"[F"), // string #290
    TEAVM_STRING(6, -1325958191,u"double"), // string #291
    TEAVM_STRING(2, 2889,u"[D"), // string #292
    TEAVM_STRING(4, 3625364,u"void"), // string #293
    TEAVM_STRING(4, 3039496,u"byte"), // string #294
    TEAVM_STRING(2, 2887,u"[B"), // string #295
    TEAVM_STRING(5, 109413500,u"short"), // string #296
    TEAVM_STRING(2, 2904,u"[S"), // string #297
    TEAVM_STRING(7, 64711720,u"boolean"), // string #298
    TEAVM_STRING(2, 2911,u"[Z"), // string #299
    TEAVM_STRING(12, -1929981717,u"TString.java"), // string #300
    TEAVM_STRING(16, 1195259493,u"java.lang.String"), // string #301
    TEAVM_STRING(6, 1818100338,u"<init>"), // string #302
    TEAVM_STRING(10, -1555538761,u"startsWith"), // string #303
    TEAVM_STRING(6, -1106363674,u"length"), // string #304
    TEAVM_STRING(7, 1943291465,u"indexOf"), // string #305
    TEAVM_STRING(6, -1295482945,u"equals"), // string #306
    TEAVM_STRING(8, 147696667,u"hashCode"), // string #307
    TEAVM_STRING(8, -1944711511,u"<clinit>"), // string #308
    TEAVM_STRING(12, -1696834947,u"TObject.java"), // string #309
    TEAVM_STRING(16, 1063877011,u"java.lang.Object"), // string #310
    TEAVM_STRING(8, 1950568386,u"getClass"), // string #311
    TEAVM_STRING(8, -1776922004,u"toString"), // string #312
    TEAVM_STRING(13, 249753414,u"TInteger.java"), // string #313
    TEAVM_STRING(17, -2056817302,u"java.lang.Integer"), // string #314
    TEAVM_STRING(11, 1924467409,u"toHexString"), // string #315
    TEAVM_STRING(19, 360869562,u"TStringBuilder.java"), // string #316
    TEAVM_STRING(23, -1555282570,u"java.lang.StringBuilder"), // string #317
    TEAVM_STRING(27, -1067949444,u"TAbstractStringBuilder.java"), // string #318
    TEAVM_STRING(31, -1062444940,u"java.lang.AbstractStringBuilder"), // string #319
    TEAVM_STRING(6, -1411068134,u"append"), // string #320
    TEAVM_STRING(6, -1183792455,u"insert"), // string #321
    TEAVM_STRING(11, 1037559884,u"TClass.java"), // string #322
    TEAVM_STRING(15, -530663260,u"java.lang.Class"), // string #323
    TEAVM_STRING(11, -519678500,u"createClass"), // string #324
    TEAVM_STRING(7, -75308287,u"getName"), // string #325
    TEAVM_STRING(16, 588650017,u"getComponentType"), // string #326
    TEAVM_STRING(26, -1699052861,u"TNullPointerException.java"), // string #327
    TEAVM_STRING(22, -832472475,u"TRuntimeException.java"), // string #328
    TEAVM_STRING(26, -2050985813,u"java.lang.RuntimeException"), // string #329
    TEAVM_STRING(15, 987796949,u"TException.java"), // string #330
    TEAVM_STRING(19, 72706427,u"java.lang.Exception"), // string #331
    TEAVM_STRING(15, -88212604,u"TThrowable.java"), // string #332
    TEAVM_STRING(19, 1630335596,u"java.lang.Throwable"), // string #333
    TEAVM_STRING(16, -1082511419,u"fillInStackTrace"), // string #334
    TEAVM_STRING(19, -356029566,u"getLocalizedMessage"), // string #335
    TEAVM_STRING(24, -528823772,u"TClassCastException.java"), // string #336
    TEAVM_STRING(36, 979244782,u"TArrayIndexOutOfBoundsException.java"), // string #337
    TEAVM_STRING(31, 376616093,u"TIndexOutOfBoundsException.java"), // string #338
    TEAVM_STRING(25, 299821087,u"TArithmeticException.java"), // string #339
    TEAVM_STRING(29, -823400207,u"java.lang.ArithmeticException"), // string #340
    TEAVM_STRING(10, 74538500,u"Fiber.java"), // string #341
    TEAVM_STRING(23, -2034805179,u"org.teavm.runtime.Fiber"), // string #342
    TEAVM_STRING(4, 3452698,u"push"), // string #343
    TEAVM_STRING(17, -222875069,u"popPlatformObject"), // string #344
    TEAVM_STRING(19, 1855869404,u"popPlatformFunction"), // string #345
    TEAVM_STRING(20, -975392053,u"popPlatformException"), // string #346
    TEAVM_STRING(9, -2129511109,u"startMain"), // string #347
    TEAVM_STRING(5, 109757538,u"start"), // string #348
    TEAVM_STRING(18, 599654826,u"lambda$startMain$0"), // string #349
    TEAVM_STRING(46, -879453024,u"org.teavm.runtime.Fiber$startMain$lambda$_38_0"), // string #350
    TEAVM_STRING(3, 113291,u"run"), // string #351
    TEAVM_STRING(15, 447535865,u"EventQueue.java"), // string #352
    TEAVM_STRING(28, -114395938,u"org.teavm.runtime.EventQueue"), // string #353
    TEAVM_STRING(7, -309518737,u"process"), // string #354
    TEAVM_STRING(4, 3377907,u"next"), // string #355
    TEAVM_STRING(9, -983326999,u"waitUntil"), // string #356
    TEAVM_STRING(6, -934610812,u"remove"), // string #357
    TEAVM_STRING(6, -838846263,u"update"), // string #358
    TEAVM_STRING(12, 1511388818,u"TThread.java"), // string #359
    TEAVM_STRING(16, 1212802142,u"java.lang.Thread"), // string #360
    TEAVM_STRING(16, -688383071,u"setCurrentThread"), // string #361
    TEAVM_STRING(12, -1954782835,u"TSystem.java"), // string #362
    TEAVM_STRING(16, 1199917187,u"java.lang.System"), // string #363
    TEAVM_STRING(3, 110414,u"out"), // string #364
    TEAVM_STRING(17, 1467930455,u"TPrintStream.java"), // string #365
    TEAVM_STRING(19, 806420721,u"java.io.PrintStream"), // string #366
    TEAVM_STRING(9, -1424470706,u"arraycopy"), // string #367
    TEAVM_STRING(11, 115377163,u"TArray.java"), // string #368
    TEAVM_STRING(23, -141068524,u"java.lang.reflect.Array"), // string #369
    TEAVM_STRING(9, 589651420,u"getLength"), // string #370
    TEAVM_STRING(10, -238142497,u"isInstance"), // string #371
    TEAVM_STRING(16, 1083215325,u"isAssignableFrom"), // string #372
    TEAVM_STRING(25, -289662723,u"TArrayStoreException.java"), // string #373
    TEAVM_STRING(30, 1471015840,u"TIllegalArgumentException.java"), // string #374
    TEAVM_STRING(13, -1458422702,u"fastArraycopy"), // string #375
    TEAVM_STRING(25, 942634620,u"currentTimeMillisLowLevel"), // string #376
    TEAVM_STRING(12, 1201973602,u"TArrays.java"), // string #377
    TEAVM_STRING(16, -1476914438,u"java.util.Arrays"), // string #378
    TEAVM_STRING(6, -1354715092,u"copyOf"), // string #379
    TEAVM_STRING(11, 1811874389,u"newInstance"), // string #380
    TEAVM_STRING(32, 503675410,u"TNegativeArraySizeException.java"), // string #381
    TEAVM_STRING(38, -70120306,u"org.teavm.backend.c.runtime.CResources"), // string #382
    TEAVM_STRING(6, -1352294148,u"create"), // string #383
    TEAVM_STRING(15, 2030751598,u"CResources.java"), // string #384
    TEAVM_STRING(13, -600382186,u"THashMap.java"), // string #385
    TEAVM_STRING(17, -1402722386,u"java.util.HashMap"), // string #386
    TEAVM_STRING(16, 778881524,u"computeThreshold"), // string #387
    TEAVM_STRING(3, 111375,u"put"), // string #388
    TEAVM_STRING(8, 1146251298,u"BitCount"), // string #389
    TEAVM_STRING(13, 1403863150,u"BitCount.java"), // string #390
    TEAVM_STRING(7, -314717969,u"println"), // string #391
    TEAVM_STRING(12, -1612381337,u"TBitSet.java"), // string #392
    TEAVM_STRING(16, -1456551467,u"java.util.BitSet"), // string #393
    TEAVM_STRING(11, 845213070,u"cardinality"), // string #394
    TEAVM_STRING(7, 231605032,u"valueOf"), // string #395
    TEAVM_STRING(23, 858871012,u"StdoutOutputStream.java"), // string #396
    TEAVM_STRING(50, -1810540511,u"org.teavm.classlib.impl.console.StdoutOutputStream"), // string #397
    TEAVM_STRING(24, 458280856,u"ConsoleOutputStream.java"), // string #398
    TEAVM_STRING(51, -1662593245,u"org.teavm.classlib.impl.console.ConsoleOutputStream"), // string #399
    TEAVM_STRING(15, 1389847355,u"TCharacter.java"), // string #400
    TEAVM_STRING(19, 155276373,u"java.lang.Character"), // string #401
    TEAVM_STRING(17, 189534031,u"TCollections.java"), // string #402
    TEAVM_STRING(21, 136840149,u"java.util.Collections"), // string #403
    TEAVM_STRING(23, 991162116,u"TAbstractCharClass.java"), // string #404
    TEAVM_STRING(33, -310012391,u"java.util.regex.AbstractCharClass"), // string #405
    TEAVM_STRING(23, -1064845136,u"TCodingErrorAction.java"), // string #406
    TEAVM_STRING(34, -755311060,u"java.nio.charset.CodingErrorAction"), // string #407
    TEAVM_STRING(17, 2032943202,u"TCoderResult.java"), // string #408
    TEAVM_STRING(28, 199847994,u"java.nio.charset.CoderResult"), // string #409
    TEAVM_STRING(15, 1325726046,u"TByteOrder.java"), // string #410
    TEAVM_STRING(18, -1529761568,u"java.nio.ByteOrder"), // string #411
    TEAVM_STRING(3, 113762,u"set"), // string #412
    TEAVM_STRING(5, 94746189,u"clear"), // string #413
    TEAVM_STRING(3, 102230,u"get"), // string #414
    TEAVM_STRING(10, -1277851106,u"nextSetBit"), // string #415
    TEAVM_STRING(12, -252453997,u"nextClearBit"), // string #416
    TEAVM_STRING(14, 1638135576,u"ensureCapacity"), // string #417
    TEAVM_STRING(17, -1714492583,u"recalculateLength"), // string #418
    TEAVM_STRING(10, -1586413772,u"intersects"), // string #419
    TEAVM_STRING(3, 96727,u"and"), // string #420
    TEAVM_STRING(6, -1413294724,u"andNot"), // string #421
    TEAVM_STRING(2, 3555,u"or"), // string #422
    TEAVM_STRING(3, 118875,u"xor"), // string #423
    TEAVM_STRING(8, 1187783740,u"parseInt"), // string #424
    TEAVM_STRING(27, 2120786069,u"TNumberFormatException.java"), // string #425
    TEAVM_STRING(31, 1641150139,u"java.lang.NumberFormatException"), // string #426
    TEAVM_STRING(12, -7701380,u"parseIntImpl"), // string #427
    TEAVM_STRING(6, -1361633751,u"charAt"), // string #428
    TEAVM_STRING(11, -1630905823,u"subSequence"), // string #429
    TEAVM_STRING(9, 530542161,u"substring"), // string #430
    TEAVM_STRING(13, 857973040,u"TObjects.java"), // string #431
    TEAVM_STRING(17, 535085908,u"java.util.Objects"), // string #432
    TEAVM_STRING(18, 1848935233,u"checkFromIndexSize"), // string #433
    TEAVM_STRING(37, -1143077362,u"TStringIndexOutOfBoundsException.java"), // string #434
    TEAVM_STRING(18, 400021570,u"ensureIntegerCache"), // string #435
    TEAVM_STRING(6, -1335458389,u"delete"), // string #436
    TEAVM_STRING(7, 2058039875,u"isEmpty"), // string #437
    TEAVM_STRING(8, 1950449191,u"getChars"), // string #438
    TEAVM_STRING(12, -1229691980,u"deleteCharAt"), // string #439
    TEAVM_STRING(11, -114357811,u"insertSpace"), // string #440
    TEAVM_STRING(13, 1044326452,u"TPattern.java"), // string #441
    TEAVM_STRING(23, -2037224663,u"java.util.regex.Pattern"), // string #442
    TEAVM_STRING(7, 950491699,u"compile"), // string #443
    TEAVM_STRING(11, -2074353933,u"compileImpl"), // string #444
    TEAVM_STRING(15, 451860533,u"finalizeCompile"), // string #445
    TEAVM_STRING(15, -988682305,u"unmodifiableMap"), // string #446
    TEAVM_STRING(28, -144906784,u"TPatternSyntaxException.java"), // string #447
    TEAVM_STRING(19, 1707800901,u"processAlternations"), // string #448
    TEAVM_STRING(15, 423217730,u"TCharClass.java"), // string #449
    TEAVM_STRING(11, 897370936,u"TLexer.java"), // string #450
    TEAVM_STRING(21, -1489488667,u"java.util.regex.Lexer"), // string #451
    TEAVM_STRING(17, -1992913305,u"processExpression"), // string #452
    TEAVM_STRING(15, -2048470899,u"TArrayList.java"), // string #453
    TEAVM_STRING(19, -1114099497,u"java.util.ArrayList"), // string #454
    TEAVM_STRING(16, -22071429,u"TNonCapFSet.java"), // string #455
    TEAVM_STRING(26, -441014456,u"java.util.regex.NonCapFSet"), // string #456
    TEAVM_STRING(20, -1987907293,u"java.util.regex.FSet"), // string #457
    TEAVM_STRING(10, 139620544,u"TFSet.java"), // string #458
    TEAVM_STRING(17, -2106277148,u"TAbstractSet.java"), // string #459
    TEAVM_STRING(27, 210686969,u"java.util.regex.AbstractSet"), // string #460
    TEAVM_STRING(15, 2066820967,u"TAheadFSet.java"), // string #461
    TEAVM_STRING(25, 415105238,u"java.util.regex.AheadFSet"), // string #462
    TEAVM_STRING(16, -1623947354,u"TBehindFSet.java"), // string #463
    TEAVM_STRING(26, 671393853,u"java.util.regex.BehindFSet"), // string #464
    TEAVM_STRING(16, 1223868885,u"TAtomicFSet.java"), // string #465
    TEAVM_STRING(26, -2048357202,u"java.util.regex.AtomicFSet"), // string #466
    TEAVM_STRING(19, 1227741903,u"TLinkedHashMap.java"), // string #467
    TEAVM_STRING(23, 1258621781,u"java.util.LinkedHashMap"), // string #468
    TEAVM_STRING(14, -386843696,u"TFinalSet.java"), // string #469
    TEAVM_STRING(24, -656737645,u"java.util.regex.FinalSet"), // string #470
    TEAVM_STRING(14, -336906073,u"TEmptySet.java"), // string #471
    TEAVM_STRING(24, 1225659228,u"java.util.regex.EmptySet"), // string #472
    TEAVM_STRING(13, 1116786720,u"TLeafSet.java"), // string #473
    TEAVM_STRING(23, -1195737155,u"java.util.regex.LeafSet"), // string #474
    TEAVM_STRING(3, 96417,u"add"), // string #475
    TEAVM_STRING(19, -1781836511,u"createStateMachines"), // string #476
    TEAVM_STRING(10, -538822486,u"checkIndex"), // string #477
    TEAVM_STRING(4, 3143043,u"fill"), // string #478
    TEAVM_STRING(12, 1625658521,u"restoreFlags"), // string #479
    TEAVM_STRING(23, -692733445,u"TPositiveLookAhead.java"), // string #480
    TEAVM_STRING(33, 615550146,u"java.util.regex.PositiveLookAhead"), // string #481
    TEAVM_STRING(20, 1506127225,u"TAtomicJointSet.java"), // string #482
    TEAVM_STRING(30, 2143193354,u"java.util.regex.AtomicJointSet"), // string #483
    TEAVM_STRING(20, 1264771103,u"TNonCapJointSet.java"), // string #484
    TEAVM_STRING(30, -1083586908,u"java.util.regex.NonCapJointSet"), // string #485
    TEAVM_STRING(14, -225579292,u"TJointSet.java"), // string #486
    TEAVM_STRING(24, -1376277761,u"java.util.regex.JointSet"), // string #487
    TEAVM_STRING(23, 46633783,u"TNegativeLookAhead.java"), // string #488
    TEAVM_STRING(33, 1853021702,u"java.util.regex.NegativeLookAhead"), // string #489
    TEAVM_STRING(24, 498787338,u"TPositiveLookBehind.java"), // string #490
    TEAVM_STRING(34, 1928141401,u"java.util.regex.PositiveLookBehind"), // string #491
    TEAVM_STRING(24, 1944334926,u"TNegativeLookBehind.java"), // string #492
    TEAVM_STRING(34, 1635053973,u"java.util.regex.NegativeLookBehind"), // string #493
    TEAVM_STRING(15, -1535353334,u"TSingleSet.java"), // string #494
    TEAVM_STRING(25, -733808557,u"java.util.regex.SingleSet"), // string #495
    TEAVM_STRING(15, -1283056816,u"processSequence"), // string #496
    TEAVM_STRING(18, 1024961611,u"TStringBuffer.java"), // string #497
    TEAVM_STRING(22, 1196660485,u"java.lang.StringBuffer"), // string #498
    TEAVM_STRING(20, 1479781334,u"TUCISequenceSet.java"), // string #499
    TEAVM_STRING(30, -289913715,u"java.util.regex.UCISequenceSet"), // string #500
    TEAVM_STRING(11, -399551817,u"toUpperCase"), // string #501
    TEAVM_STRING(19, 448699634,u"getUpperCaseMapping"), // string #502
    TEAVM_STRING(23, -2038075790,u"acquireUpperCaseMapping"), // string #503
    TEAVM_STRING(11, -1137582698,u"toLowerCase"), // string #504
    TEAVM_STRING(19, -2954957,u"getLowerCaseMapping"), // string #505
    TEAVM_STRING(23, 1805236915,u"acquireLowerCaseMapping"), // string #506
    TEAVM_STRING(19, -1989217559,u"TCISequenceSet.java"), // string #507
    TEAVM_STRING(29, 1035347348,u"java.util.regex.CISequenceSet"), // string #508
    TEAVM_STRING(21, 1645919960,u"processDecomposedChar"), // string #509
    TEAVM_STRING(29, -979019212,u"THangulDecomposedCharSet.java"), // string #510
    TEAVM_STRING(39, 940064553,u"java.util.regex.HangulDecomposedCharSet"), // string #511
    TEAVM_STRING(16, 1716968939,u"TUCICharSet.java"), // string #512
    TEAVM_STRING(26, 530365144,u"java.util.regex.UCICharSet"), // string #513
    TEAVM_STRING(15, 144615038,u"TCICharSet.java"), // string #514
    TEAVM_STRING(25, -1303759009,u"java.util.regex.CICharSet"), // string #515
    TEAVM_STRING(13, -1355461608,u"TCharSet.java"), // string #516
    TEAVM_STRING(23, -507090747,u"java.util.regex.CharSet"), // string #517
    TEAVM_STRING(31, 1705806248,u"hasSingleCodepointDecomposition"), // string #518
    TEAVM_STRING(25, -857757135,u"TCIDecomposedCharSet.java"), // string #519
    TEAVM_STRING(35, -2919540,u"java.util.regex.CIDecomposedCharSet"), // string #520
    TEAVM_STRING(23, -1463838901,u"TDecomposedCharSet.java"), // string #521
    TEAVM_STRING(33, 497393010,u"java.util.regex.DecomposedCharSet"), // string #522
    TEAVM_STRING(26, -329302690,u"TUCIDecomposedCharSet.java"), // string #523
    TEAVM_STRING(36, -701058107,u"java.util.regex.UCIDecomposedCharSet"), // string #524
    TEAVM_STRING(20, 274963145,u"processSubExpression"), // string #525
    TEAVM_STRING(26, -471275838,u"TUnifiedQuantifierSet.java"), // string #526
    TEAVM_STRING(36, 1259977697,u"java.util.regex.UnifiedQuantifierSet"), // string #527
    TEAVM_STRING(23, 648526070,u"TLeafQuantifierSet.java"), // string #528
    TEAVM_STRING(33, 427023591,u"java.util.regex.LeafQuantifierSet"), // string #529
    TEAVM_STRING(19, -1408757000,u"TQuantifierSet.java"), // string #530
    TEAVM_STRING(29, 1631516709,u"java.util.regex.QuantifierSet"), // string #531
    TEAVM_STRING(17, 1863703813,u"processQuantifier"), // string #532
    TEAVM_STRING(34, 1895995261,u"TPossessiveGroupQuantifierSet.java"), // string #533
    TEAVM_STRING(44, -915734714,u"java.util.regex.PossessiveGroupQuantifierSet"), // string #534
    TEAVM_STRING(24, -1446662801,u"TGroupQuantifierSet.java"), // string #535
    TEAVM_STRING(34, 245974484,u"java.util.regex.GroupQuantifierSet"), // string #536
    TEAVM_STRING(31, 1928279017,u"TPosPlusGroupQuantifierSet.java"), // string #537
    TEAVM_STRING(41, -1455064812,u"java.util.regex.PosPlusGroupQuantifierSet"), // string #538
    TEAVM_STRING(30, -1305308678,u"TPosAltGroupQuantifierSet.java"), // string #539
    TEAVM_STRING(40, 971533353,u"java.util.regex.PosAltGroupQuantifierSet"), // string #540
    TEAVM_STRING(27, 891265006,u"TAltGroupQuantifierSet.java"), // string #541
    TEAVM_STRING(37, 282168431,u"java.util.regex.AltGroupQuantifierSet"), // string #542
    TEAVM_STRING(11, -656628154,u"nextSpecial"), // string #543
    TEAVM_STRING(36, -1692049572,u"TPosCompositeGroupQuantifierSet.java"), // string #544
    TEAVM_STRING(46, -97783993,u"java.util.regex.PosCompositeGroupQuantifierSet"), // string #545
    TEAVM_STRING(33, -1799018928,u"TCompositeGroupQuantifierSet.java"), // string #546
    TEAVM_STRING(43, 2091991821,u"java.util.regex.CompositeGroupQuantifierSet"), // string #547
    TEAVM_STRING(33, 403934493,u"TReluctantGroupQuantifierSet.java"), // string #548
    TEAVM_STRING(43, 1952911392,u"java.util.regex.ReluctantGroupQuantifierSet"), // string #549
    TEAVM_STRING(30, 191929343,u"TRelAltGroupQuantifierSet.java"), // string #550
    TEAVM_STRING(40, -1638698236,u"java.util.regex.RelAltGroupQuantifierSet"), // string #551
    TEAVM_STRING(36, -1800203871,u"TRelCompositeGroupQuantifierSet.java"), // string #552
    TEAVM_STRING(46, -928045598,u"java.util.regex.RelCompositeGroupQuantifierSet"), // string #553
    TEAVM_STRING(29, 1386780714,u"TPossessiveQuantifierSet.java"), // string #554
    TEAVM_STRING(39, -840458381,u"java.util.regex.PossessiveQuantifierSet"), // string #555
    TEAVM_STRING(32, 37642919,u"TPossessiveAltQuantifierSet.java"), // string #556
    TEAVM_STRING(42, -2046088548,u"java.util.regex.PossessiveAltQuantifierSet"), // string #557
    TEAVM_STRING(22, 1884441881,u"TAltQuantifierSet.java"), // string #558
    TEAVM_STRING(32, -945439574,u"java.util.regex.AltQuantifierSet"), // string #559
    TEAVM_STRING(38, 348390533,u"TPossessiveCompositeQuantifierSet.java"), // string #560
    TEAVM_STRING(48, -1315075138,u"java.util.regex.PossessiveCompositeQuantifierSet"), // string #561
    TEAVM_STRING(28, 1766248823,u"TCompositeQuantifierSet.java"), // string #562
    TEAVM_STRING(38, 169466700,u"java.util.regex.CompositeQuantifierSet"), // string #563
    TEAVM_STRING(28, 1627168394,u"TReluctantQuantifierSet.java"), // string #564
    TEAVM_STRING(38, -1194922407,u"java.util.regex.ReluctantQuantifierSet"), // string #565
    TEAVM_STRING(31, 1716535367,u"TReluctantAltQuantifierSet.java"), // string #566
    TEAVM_STRING(41, -559306250,u"java.util.regex.ReluctantAltQuantifierSet"), // string #567
    TEAVM_STRING(37, 958474789,u"TReluctantCompositeQuantifierSet.java"), // string #568
    TEAVM_STRING(47, 1813094296,u"java.util.regex.ReluctantCompositeQuantifierSet"), // string #569
    TEAVM_STRING(22, 1292021945,u"TDotQuantifierSet.java"), // string #570
    TEAVM_STRING(32, 2045613322,u"java.util.regex.DotQuantifierSet"), // string #571
    TEAVM_STRING(25, 1333476784,u"TDotAllQuantifierSet.java"), // string #572
    TEAVM_STRING(35, 10185901,u"java.util.regex.DotAllQuantifierSet"), // string #573
    TEAVM_STRING(15, 481113611,u"processTerminal"), // string #574
    TEAVM_STRING(25, -828777973,u"TUCIBackReferenceSet.java"), // string #575
    TEAVM_STRING(35, 257770354,u"java.util.regex.UCIBackReferenceSet"), // string #576
    TEAVM_STRING(24, 1925121752,u"TCIBackReferenceSet.java"), // string #577
    TEAVM_STRING(34, -1797919029,u"java.util.regex.CIBackReferenceSet"), // string #578
    TEAVM_STRING(22, 520097406,u"TBackReferenceSet.java"), // string #579
    TEAVM_STRING(32, 1958998053,u"java.util.regex.BackReferenceSet"), // string #580
    TEAVM_STRING(18, 1960485000,u"TWordBoundary.java"), // string #581
    TEAVM_STRING(28, 241549659,u"java.util.regex.WordBoundary"), // string #582
    TEAVM_STRING(19, -1747993994,u"TPreviousMatch.java"), // string #583
    TEAVM_STRING(29, -1961879065,u"java.util.regex.PreviousMatch"), // string #584
    TEAVM_STRING(12, 1684817500,u"TEOLSet.java"), // string #585
    TEAVM_STRING(22, 848441671,u"java.util.regex.EOLSet"), // string #586
    TEAVM_STRING(12, -1482753703,u"TEOISet.java"), // string #587
    TEAVM_STRING(22, 848352298,u"java.util.regex.EOISet"), // string #588
    TEAVM_STRING(13, -1357115889,u"TUEOLSet.java"), // string #589
    TEAVM_STRING(23, 1563297902,u"java.util.regex.UEOLSet"), // string #590
    TEAVM_STRING(21, -2135621961,u"TMultiLineEOLSet.java"), // string #591
    TEAVM_STRING(31, 2025746886,u"java.util.regex.MultiLineEOLSet"), // string #592
    TEAVM_STRING(22, -1322307484,u"TUMultiLineEOLSet.java"), // string #593
    TEAVM_STRING(32, -239815041,u"java.util.regex.UMultiLineEOLSet"), // string #594
    TEAVM_STRING(12, -2090397789,u"TDotSet.java"), // string #595
    TEAVM_STRING(22, 850556832,u"java.util.regex.DotSet"), // string #596
    TEAVM_STRING(15, 564532570,u"TDotAllSet.java"), // string #597
    TEAVM_STRING(25, -1877479677,u"java.util.regex.DotAllSet"), // string #598
    TEAVM_STRING(12, 1980815374,u"processRange"), // string #599
    TEAVM_STRING(7, 1984784677,u"setMode"), // string #600
    TEAVM_STRING(6, -934472119,u"reread"), // string #601
    TEAVM_STRING(21, -1523137211,u"TMultiLineSOLSet.java"), // string #602
    TEAVM_STRING(31, -1868412296,u"java.util.regex.MultiLineSOLSet"), // string #603
    TEAVM_STRING(12, -1997665046,u"TSOLSet.java"), // string #604
    TEAVM_STRING(22, 1249249785,u"java.util.regex.SOLSet"), // string #605
    TEAVM_STRING(22, 1228016966,u"processRangeExpression"), // string #606
    TEAVM_STRING(14, 654120893,u"processCharSet"), // string #607
    TEAVM_STRING(26, 1561898534,u"THighSurrogateCharSet.java"), // string #608
    TEAVM_STRING(36, -92543491,u"java.util.regex.HighSurrogateCharSet"), // string #609
    TEAVM_STRING(25, -1690137060,u"TLowSurrogateCharSet.java"), // string #610
    TEAVM_STRING(35, 2038859969,u"java.util.regex.LowSurrogateCharSet"), // string #611
    TEAVM_STRING(21, 1465894823,u"TUCISupplCharSet.java"), // string #612
    TEAVM_STRING(31, 1507185366,u"java.util.regex.UCISupplCharSet"), // string #613
    TEAVM_STRING(18, -350212710,u"TSupplCharSet.java"), // string #614
    TEAVM_STRING(28, 1411174665,u"java.util.regex.SupplCharSet"), // string #615
    TEAVM_STRING(15, 1915210100,u"processRangeSet"), // string #616
    TEAVM_STRING(30, 1359118165,u"TLowHighSurrogateRangeSet.java"), // string #617
    TEAVM_STRING(40, 1638552046,u"java.util.regex.LowHighSurrogateRangeSet"), // string #618
    TEAVM_STRING(22, -494472472,u"TUCISupplRangeSet.java"), // string #619
    TEAVM_STRING(32, -1704562309,u"java.util.regex.UCISupplRangeSet"), // string #620
    TEAVM_STRING(19, -959231147,u"TSupplRangeSet.java"), // string #621
    TEAVM_STRING(29, -385926744,u"java.util.regex.SupplRangeSet"), // string #622
    TEAVM_STRING(23, -688395592,u"TCompositeRangeSet.java"), // string #623
    TEAVM_STRING(33, 1540889061,u"java.util.regex.CompositeRangeSet"), // string #624
    TEAVM_STRING(14, -2057175913,u"TRangeSet.java"), // string #625
    TEAVM_STRING(24, 277387628,u"java.util.regex.RangeSet"), // string #626
    TEAVM_STRING(17, -1301109468,u"TUCIRangeSet.java"), // string #627
    TEAVM_STRING(27, -1921218119,u"java.util.regex.UCIRangeSet"), // string #628
    TEAVM_STRING(5, 107953788,u"quote"), // string #629
    TEAVM_STRING(15, 2108288637,u"newElementArray"), // string #630
    TEAVM_STRING(7, -219780657,u"putImpl"), // string #631
    TEAVM_STRING(19, 1154153582,u"findNonNullKeyEntry"), // string #632
    TEAVM_STRING(12, 1120686932,u"areEqualKeys"), // string #633
    TEAVM_STRING(17, -1785889879,u"createHashedEntry"), // string #634
    TEAVM_STRING(6, -934773311,u"rehash"), // string #635
    TEAVM_STRING(16, 341888083,u"findNullKeyEntry"), // string #636
    TEAVM_STRING(11, -317730226,u"removeEntry"), // string #637
    TEAVM_STRING(17, 952198698,u"TAbstractMap.java"), // string #638
    TEAVM_STRING(21, 1860735002,u"java.util.AbstractMap"), // string #639
    TEAVM_STRING(35, -1278935257,u"TUnsupportedOperationException.java"), // string #640
    TEAVM_STRING(15, 194287043,u"printCharBuffer"), // string #641
    TEAVM_STRING(16, 810700276,u"TByteBuffer.java"), // string #642
    TEAVM_STRING(19, -547316498,u"java.nio.ByteBuffer"), // string #643
    TEAVM_STRING(4, 3657802,u"wrap"), // string #644
    TEAVM_STRING(22, -1666084579,u"TByteBufferNative.java"), // string #645
    TEAVM_STRING(25, -600969563,u"java.nio.ByteBufferNative"), // string #646
    TEAVM_STRING(10, -295947780,u"updateSwap"), // string #647
    TEAVM_STRING(11, 1736293751,u"nativeOrder"), // string #648
    TEAVM_STRING(17, 819311625,u"TUTF8Charset.java"), // string #649
    TEAVM_STRING(33, -2055101195,u"java.nio.charset.impl.UTF8Charset"), // string #650
    TEAVM_STRING(10, -1012637860,u"newEncoder"), // string #651
    TEAVM_STRING(17, -809536967,u"TUTF8Encoder.java"), // string #652
    TEAVM_STRING(33, -106575675,u"java.nio.charset.impl.UTF8Encoder"), // string #653
    TEAVM_STRING(21, -1613856601,u"TBufferedEncoder.java"), // string #654
    TEAVM_STRING(37, 392664727,u"java.nio.charset.impl.BufferedEncoder"), // string #655
    TEAVM_STRING(20, 1207857708,u"TCharsetEncoder.java"), // string #656
    TEAVM_STRING(31, -1557329000,u"java.nio.charset.CharsetEncoder"), // string #657
    TEAVM_STRING(5, 113399775,u"write"), // string #658
    TEAVM_STRING(12, -1444617700,u"TBuffer.java"), // string #659
    TEAVM_STRING(15, 814868678,u"java.nio.Buffer"), // string #660
    TEAVM_STRING(8, -67824454,u"capacity"), // string #661
    TEAVM_STRING(5, 97532676,u"flush"), // string #662
    TEAVM_STRING(27, 125201264,u"TIllegalStateException.java"), // string #663
    TEAVM_STRING(16, 114749582,u"onMalformedInput"), // string #664
    TEAVM_STRING(16, -904848406,u"checkReplacement"), // string #665
    TEAVM_STRING(7, -314718788,u"printSB"), // string #666
    TEAVM_STRING(5, 106934957,u"print"), // string #667
    TEAVM_STRING(12, 801837177,u"Console.java"), // string #668
    TEAVM_STRING(39, -1526016478,u"org.teavm.classlib.impl.console.Console"), // string #669
    TEAVM_STRING(11, 1411824394,u"writeStdout"), // string #670
    TEAVM_STRING(16, -1162998512,u"IntegerUtil.java"), // string #671
    TEAVM_STRING(35, -1386743358,u"org.teavm.classlib.impl.IntegerUtil"), // string #672
    TEAVM_STRING(24, 1766891009,u"toUnsignedLogRadixString"), // string #673
    TEAVM_STRING(13, -1420105736,u"TCharset.java"), // string #674
    TEAVM_STRING(24, 1479543012,u"java.nio.charset.Charset"), // string #675
    TEAVM_STRING(18, -1650019977,u"checkCanonicalName"), // string #676
    TEAVM_STRING(33, -664864810,u"TIllegalCharsetNameException.java"), // string #677
    TEAVM_STRING(44, -2003023802,u"java.nio.charset.IllegalCharsetNameException"), // string #678
    TEAVM_STRING(7, 836214482,u"mapChar"), // string #679
    TEAVM_STRING(17, -1289883579,u"binarySearchTable"), // string #680
    TEAVM_STRING(15, -526386982,u"getNumericValue"), // string #681
    TEAVM_STRING(15, 888114519,u"getDigitMapping"), // string #682
    TEAVM_STRING(18, 1552982054,u"obtainDigitMapping"), // string #683
    TEAVM_STRING(7, -1180848606,u"toChars"), // string #684
    TEAVM_STRING(7, -75106384,u"getType"), // string #685
    TEAVM_STRING(10, 1890481136,u"getClasses"), // string #686
    TEAVM_STRING(13, 1832033217,u"obtainClasses"), // string #687
    TEAVM_STRING(21, 184577178,u"isIdentifierIgnorable"), // string #688
    TEAVM_STRING(17, 226279028,u"processSecondPass"), // string #689
    TEAVM_STRING(35, 1290455439,u"java.util.regex.FSet$PossessiveFSet"), // string #690
    TEAVM_STRING(11, 912965736,u"toCharArray"), // string #691
    TEAVM_STRING(11, -269361876,u"movePointer"), // string #692
    TEAVM_STRING(9, 1196723615,u"nextIndex"), // string #693
    TEAVM_STRING(18, -135831332,u"getPredefinedClass"), // string #694
    TEAVM_STRING(18, -1276946054,u"parseCharClassName"), // string #695
    TEAVM_STRING(7, 1080381861,u"readHex"), // string #696
    TEAVM_STRING(10, -630360642,u"readOctals"), // string #697
    TEAVM_STRING(5, 95582509,u"digit"), // string #698
    TEAVM_STRING(9, -1136774511,u"readFlags"), // string #699
    TEAVM_STRING(12, -1603913581,u"skipComments"), // string #700
    TEAVM_STRING(12, -1846783161,u"isWhitespace"), // string #701
    TEAVM_STRING(11, 224020338,u"isSpaceChar"), // string #702
    TEAVM_STRING(13, 894278128,u"nextCodePoint"), // string #703
    TEAVM_STRING(10, 1991785425,u"getMessage"), // string #704
    TEAVM_STRING(23, 1867914117,u"TStackTraceElement.java"), // string #705
    TEAVM_STRING(27, 2006054347,u"java.lang.StackTraceElement"), // string #706
    TEAVM_STRING(16, -369110942,u"checkIndexForAdd"), // string #707
    TEAVM_STRING(18, -1660121732,u"TAbstractList.java"), // string #708
    TEAVM_STRING(22, 1848188320,u"java.util.AbstractList"), // string #709
    TEAVM_STRING(8, 1182533742,u"iterator"), // string #710
    TEAVM_STRING(24, -2007483859,u"java.util.AbstractList$1"), // string #711
    TEAVM_STRING(7, -1868774658,u"subList"), // string #712
    TEAVM_STRING(21, 1248257848,u"TStateMachineSet.java"), // string #713
    TEAVM_STRING(31, -668238683,u"java.util.regex.StateMachineSet"), // string #714
    TEAVM_STRING(11, -1485238470,u"findSegment"), // string #715
    TEAVM_STRING(10, 1407067006,u"TList.java"), // string #716
    TEAVM_STRING(14, 65821278,u"java.util.List"), // string #717
    TEAVM_STRING(2, 3543,u"of"), // string #718
    TEAVM_STRING(13, -718364855,u"singletonList"), // string #719
    TEAVM_STRING(18, 186329474,u"createAlternatives"), // string #720
    TEAVM_STRING(5, 94094958,u"build"), // string #721
    TEAVM_STRING(11, 208013248,u"containsKey"), // string #722
    TEAVM_STRING(10, -1991989962,u"entryByKey"), // string #723
    TEAVM_STRING(24, 509124604,u"TAbstractCollection.java"), // string #724
    TEAVM_STRING(28, -1498230240,u"java.util.AbstractCollection"), // string #725
    TEAVM_STRING(8, -567445985,u"contains"), // string #726
    TEAVM_STRING(36, 1062199250,u"java.util.regex.StateMachineSet$Item"), // string #727
    TEAVM_STRING(11, -467511597,u"lastIndexOf"), // string #728
    TEAVM_STRING(8, -2069532476,u"onlyEnds"), // string #729
    TEAVM_STRING(12, -1805660570,u"alternatives"), // string #730
    TEAVM_STRING(8, 1349547969,u"sequence"), // string #731
    TEAVM_STRING(7, 866552379,u"closure"), // string #732
    TEAVM_STRING(6, -1422542528,u"addAll"), // string #733
    TEAVM_STRING(8, -1256146017,u"addItems"), // string #734
    TEAVM_STRING(14, 1746536433,u"singleCharItem"), // string #735
    TEAVM_STRING(9, -751943184,u"rangeItem"), // string #736
    TEAVM_STRING(7, 1984805493,u"setNext"), // string #737
    TEAVM_STRING(7, -75304087,u"getNext"), // string #738
    TEAVM_STRING(5, 97440432,u"first"), // string #739
    TEAVM_STRING(25, -1319722731,u"processBackRefReplacement"), // string #740
    TEAVM_STRING(29, 371824106,u"TBackReferencedSingleSet.java"), // string #741
    TEAVM_STRING(39, 498010547,u"java.util.regex.BackReferencedSingleSet"), // string #742
    TEAVM_STRING(9, -1648470888,u"linkEntry"), // string #743
    TEAVM_STRING(20, 1428733143,u"hasLowHighSurrogates"), // string #744
    TEAVM_STRING(13, 43310225,u"getSurrogates"), // string #745
    TEAVM_STRING(20, -1035194675,u"getWithoutSurrogates"), // string #746
    TEAVM_STRING(27, 266531560,u"java.util.regex.CharClass$1"), // string #747
    TEAVM_STRING(27, 266531561,u"java.util.regex.CharClass$2"), // string #748
    TEAVM_STRING(27, 266531562,u"java.util.regex.CharClass$3"), // string #749
    TEAVM_STRING(27, 266531563,u"java.util.regex.CharClass$4"), // string #750
    TEAVM_STRING(27, 266531564,u"java.util.regex.CharClass$5"), // string #751
    TEAVM_STRING(5, 111433423,u"union"), // string #752
    TEAVM_STRING(27, 266531565,u"java.util.regex.CharClass$6"), // string #753
    TEAVM_STRING(27, 266531566,u"java.util.regex.CharClass$7"), // string #754
    TEAVM_STRING(27, 266531567,u"java.util.regex.CharClass$8"), // string #755
    TEAVM_STRING(27, 266531568,u"java.util.regex.CharClass$9"), // string #756
    TEAVM_STRING(28, -327456184,u"java.util.regex.CharClass$10"), // string #757
    TEAVM_STRING(28, -327456183,u"java.util.regex.CharClass$11"), // string #758
    TEAVM_STRING(12, 169749129,u"intersection"), // string #759
    TEAVM_STRING(28, -327456182,u"java.util.regex.CharClass$12"), // string #760
    TEAVM_STRING(28, -327456181,u"java.util.regex.CharClass$13"), // string #761
    TEAVM_STRING(28, -327456180,u"java.util.regex.CharClass$14"), // string #762
    TEAVM_STRING(28, -327456179,u"java.util.regex.CharClass$15"), // string #763
    TEAVM_STRING(28, -327456178,u"java.util.regex.CharClass$16"), // string #764
    TEAVM_STRING(28, -327456177,u"java.util.regex.CharClass$17"), // string #765
    TEAVM_STRING(11, -1661939189,u"getInstance"), // string #766
    TEAVM_STRING(12, 430557464,u"isSameSingle"), // string #767
    TEAVM_STRING(60, 338998382,u"java.util.regex.AbstractCharClass$PredefinedCharacterClasses"), // string #768
    TEAVM_STRING(9, 672646709,u"getObject"), // string #769
    TEAVM_STRING(30, -740980447,u"TMissingResourceException.java"), // string #770
    TEAVM_STRING(47, 1922628419,u"java.util.regex.AbstractCharClass$LazyCharClass"), // string #771
    TEAVM_STRING(8, 1967798203,u"getValue"), // string #772
    TEAVM_STRING(16, 1461246182,u"TQuantifier.java"), // string #773
    TEAVM_STRING(17, 312818563,u"TSequenceSet.java"), // string #774
    TEAVM_STRING(27, 122631162,u"java.util.regex.SequenceSet"), // string #775
    TEAVM_STRING(17, 755502975,u"getDecomposedChar"), // string #776
    TEAVM_STRING(28, 450601279,u"TAbstractLineTerminator.java"), // string #777
    TEAVM_STRING(38, 1537494660,u"java.util.regex.AbstractLineTerminator"), // string #778
    TEAVM_STRING(25, 1045247977,u"TTemplateCollections.java"), // string #779
    TEAVM_STRING(50, -1986120731,u"java.util.TemplateCollections$AbstractImmutableMap"), // string #780
    TEAVM_STRING(35, 684441299,u"java.util.regex.SequenceSet$IntHash"), // string #781
    TEAVM_STRING(43, -632878841,u"java.util.regex.AbstractCharClass$LazySpace"), // string #782
    TEAVM_STRING(12, -1919835270,u"computeValue"), // string #783
    TEAVM_STRING(43, -646934226,u"java.util.regex.AbstractCharClass$LazyDigit"), // string #784
    TEAVM_STRING(43, -639352062,u"java.util.regex.AbstractCharClass$LazyLower"), // string #785
    TEAVM_STRING(43, -631017309,u"java.util.regex.AbstractCharClass$LazyUpper"), // string #786
    TEAVM_STRING(43, -650395822,u"java.util.regex.AbstractCharClass$LazyASCII"), // string #787
    TEAVM_STRING(43, -649606817,u"java.util.regex.AbstractCharClass$LazyAlpha"), // string #788
    TEAVM_STRING(43, -649608324,u"java.util.regex.AbstractCharClass$LazyAlnum"), // string #789
    TEAVM_STRING(43, -635487941,u"java.util.regex.AbstractCharClass$LazyPunct"), // string #790
    TEAVM_STRING(43, -643901105,u"java.util.regex.AbstractCharClass$LazyGraph"), // string #791
    TEAVM_STRING(43, -635581778,u"java.util.regex.AbstractCharClass$LazyPrint"), // string #792
    TEAVM_STRING(43, -648697515,u"java.util.regex.AbstractCharClass$LazyBlank"), // string #793
    TEAVM_STRING(43, -647696028,u"java.util.regex.AbstractCharClass$LazyCntrl"), // string #794
    TEAVM_STRING(44, 1958345652,u"java.util.regex.AbstractCharClass$LazyXDigit"), // string #795
    TEAVM_STRING(51, 1794241744,u"java.util.regex.AbstractCharClass$LazyJavaLowerCase"), // string #796
    TEAVM_STRING(51, -1762694671,u"java.util.regex.AbstractCharClass$LazyJavaUpperCase"), // string #797
    TEAVM_STRING(52, -1136757922,u"java.util.regex.AbstractCharClass$LazyJavaWhitespace"), // string #798
    TEAVM_STRING(50, -1161665089,u"java.util.regex.AbstractCharClass$LazyJavaMirrored"), // string #799
    TEAVM_STRING(49, 23418056,u"java.util.regex.AbstractCharClass$LazyJavaDefined"), // string #800
    TEAVM_STRING(47, -482536532,u"java.util.regex.AbstractCharClass$LazyJavaDigit"), // string #801
    TEAVM_STRING(61, 2108388963,u"java.util.regex.AbstractCharClass$LazyJavaIdentifierIgnorable"), // string #802
    TEAVM_STRING(52, -1703324167,u"java.util.regex.AbstractCharClass$LazyJavaISOControl"), // string #803
    TEAVM_STRING(60, 1178060511,u"java.util.regex.AbstractCharClass$LazyJavaJavaIdentifierPart"), // string #804
    TEAVM_STRING(61, -2131509514,u"java.util.regex.AbstractCharClass$LazyJavaJavaIdentifierStart"), // string #805
    TEAVM_STRING(48, -1847993977,u"java.util.regex.AbstractCharClass$LazyJavaLetter"), // string #806
    TEAVM_STRING(55, 408091011,u"java.util.regex.AbstractCharClass$LazyJavaLetterOrDigit"), // string #807
    TEAVM_STRING(51, 1355303035,u"java.util.regex.AbstractCharClass$LazyJavaSpaceChar"), // string #808
    TEAVM_STRING(51, 173435047,u"java.util.regex.AbstractCharClass$LazyJavaTitleCase"), // string #809
    TEAVM_STRING(63, -782613256,u"java.util.regex.AbstractCharClass$LazyJavaUnicodeIdentifierPart"), // string #810
    TEAVM_STRING(64, 1512113149,u"java.util.regex.AbstractCharClass$LazyJavaUnicodeIdentifierStart"), // string #811
    TEAVM_STRING(42, -297391383,u"java.util.regex.AbstractCharClass$LazyWord"), // string #812
    TEAVM_STRING(45, 1529271096,u"java.util.regex.AbstractCharClass$LazyNonWord"), // string #813
    TEAVM_STRING(46, 159083160,u"java.util.regex.AbstractCharClass$LazyNonSpace"), // string #814
    TEAVM_STRING(46, 145027775,u"java.util.regex.AbstractCharClass$LazyNonDigit"), // string #815
    TEAVM_STRING(43, -634236610,u"java.util.regex.AbstractCharClass$LazyRange"), // string #816
    TEAVM_STRING(51, 859225300,u"java.util.regex.AbstractCharClass$LazySpecialsBlock"), // string #817
    TEAVM_STRING(46, -1183966883,u"java.util.regex.AbstractCharClass$LazyCategory"), // string #818
    TEAVM_STRING(21, -2126947415,u"TUnicodeCategory.java"), // string #819
    TEAVM_STRING(51, 1206683383,u"java.util.regex.AbstractCharClass$LazyCategoryScope"), // string #820
    TEAVM_STRING(26, 2130783459,u"TUnicodeCategoryScope.java"), // string #821
    TEAVM_STRING(47, -1653547319,u"java.util.TemplateCollections$SingleElementList"), // string #822
    TEAVM_STRING(18, 978378085,u"UnicodeHelper.java"), // string #823
    TEAVM_STRING(45, 617643132,u"org.teavm.classlib.impl.unicode.UnicodeHelper"), // string #824
    TEAVM_STRING(18, 741726813,u"decodeIntPairsDiff"), // string #825
    TEAVM_STRING(11, -1493032451,u"Base46.java"), // string #826
    TEAVM_STRING(30, 1984078961,u"org.teavm.classlib.impl.Base46"), // string #827
    TEAVM_STRING(6, -1335717394,u"decode"), // string #828
    TEAVM_STRING(17, 395867312,u"decodeCaseMapping"), // string #829
    TEAVM_STRING(17, 79602172,u"createCharMapping"), // string #830
    TEAVM_STRING(10, 751536426,u"extractRle"), // string #831
    TEAVM_STRING(14, -876114173,u"decodeUnsigned"), // string #832
    TEAVM_STRING(27, -280572901,u"checkConcurrentModification"), // string #833
    TEAVM_STRING(37, 1408573096,u"TConcurrentModificationException.java"), // string #834
    TEAVM_STRING(38, -465129700,u"java.util.AbstractList$SubAbstractList"), // string #835
    TEAVM_STRING(12, -2028626132,u"listIterator"), // string #836
    TEAVM_STRING(4, 3530753,u"size"), // string #837
    TEAVM_STRING(11, 662959047,u"isLowerCase"), // string #838
    TEAVM_STRING(11, 1400989928,u"isUpperCase"), // string #839
    TEAVM_STRING(9, 965256575,u"isDefined"), // string #840
    TEAVM_STRING(7, 2056988195,u"isDigit"), // string #841
    TEAVM_STRING(20, -1377849912,u"isJavaIdentifierPart"), // string #842
    TEAVM_STRING(21, 239645997,u"isJavaIdentifierStart"), // string #843
    TEAVM_STRING(8, -432138768,u"isLetter"), // string #844
    TEAVM_STRING(15, 760128762,u"isLetterOrDigit"), // string #845
    TEAVM_STRING(11, -957847650,u"isTitleCase"), // string #846
    TEAVM_STRING(23, 1565165935,u"isUnicodeIdentifierPart"), // string #847
    TEAVM_STRING(24, 1278824038,u"isUnicodeIdentifierStart"), // string #848
    TEAVM_STRING(16, 985612006,u"TCharBuffer.java"), // string #849
    TEAVM_STRING(19, -182887236,u"java.nio.CharBuffer"), // string #850
    TEAVM_STRING(30, -507672141,u"TBufferUnderflowException.java"), // string #851
    TEAVM_STRING(8, 747804969,u"position"), // string #852
    TEAVM_STRING(22, -11631473,u"TCharBufferNative.java"), // string #853
    TEAVM_STRING(25, 526326771,u"java.nio.CharBufferNative"), // string #854
    TEAVM_STRING(7, -75445610,u"getImpl"), // string #855
    TEAVM_STRING(29, -1424433193,u"TBufferOverflowException.java"), // string #856
    TEAVM_STRING(29, -328643401,u"TReadOnlyBufferException.java"), // string #857
    TEAVM_STRING(6, -1298776554,u"encode"), // string #858
    TEAVM_STRING(27, -1177629721,u"TCoderMalfunctionError.java"), // string #859
    TEAVM_STRING(11, -1330931268,u"TError.java"), // string #860
    TEAVM_STRING(15, -528621260,u"java.lang.Error"), // string #861
    TEAVM_STRING(18, 2077499284,u"malformedForLength"), // string #862
    TEAVM_STRING(11, 318027215,u"arrayEncode"), // string #863
    TEAVM_STRING(48, 1071683561,u"java.nio.charset.impl.BufferedEncoder$Controller"), // string #864
    TEAVM_STRING(12, 706794491,u"hasMoreInput"), // string #865
    TEAVM_STRING(13, 614146800,u"hasMoreOutput"), // string #866
    TEAVM_STRING(10, -492732966,u"encodeLoop"), // string #867
    TEAVM_STRING(62, 437919014,u"java.util.AbstractList$SubAbstractList$SubAbstractListIterator"), // string #868
    TEAVM_STRING(7, 696759469,u"hasNext"), // string #869
    TEAVM_STRING(40, 255516124,u"java.util.AbstractList$TListIteratorImpl"), // string #870
    TEAVM_STRING(28, -767809855,u"TNoSuchElementException.java")  // string #871
};
void teavm_initStringPool() {
    int32_t stringHeader = TEAVM_PACK_CLASS(&jl_String_Cls) | (int32_t) INT32_C(0x80000000);
    for (int i = 0; i < 872; ++i) {
        TeaVM_String *s = teavm_stringPool[i];
        if (s != NULL) {
            s = teavm_registerString(s);
            ((TeaVM_Object*) s)->header = stringHeader;
            teavm_stringPool[i] = s;
        }
    }
}
