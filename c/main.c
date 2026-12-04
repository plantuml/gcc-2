#include "runtime.h"
#include "strings.h"
#include "classes/java/lang/String.h"
#include "classes/java/lang/Object.h"
#include "classes/java/io/Serializable.h"
#include "classes/java/lang/Comparable.h"
#include "classes/java/lang/CharSequence.h"
#include "classes/java/lang/Class.h"
#include "classes/java/lang/reflect/GenericDeclaration.h"
#include "classes/java/lang/reflect/AnnotatedElement.h"
#include "classes/java/lang/reflect/Type.h"
#include "classes/java/lang/NullPointerException.h"
#include "classes/java/lang/RuntimeException.h"
#include "classes/java/lang/Exception.h"
#include "classes/java/lang/Throwable.h"
#include "classes/org/teavm/runtime/Allocator.h"
#include "classes/org/teavm/runtime/GC.h"
#include "classes/java/lang/ClassCastException.h"
#include "classes/org/teavm/runtime/ExceptionHandling.h"
#include "classes/org/teavm/runtime/ShadowStack.h"
#include "classes/java/lang/ArrayIndexOutOfBoundsException.h"
#include "classes/java/lang/IndexOutOfBoundsException.h"
#include "classes/java/lang/ArithmeticException.h"
#include "classes/org/teavm/runtime/Fiber.h"
#include "classes/org/teavm/runtime/Fiber@dstartMain@dlambda@d_38_0.h"
#include "classes/org/teavm/runtime/Fiber@dFiberRunner.h"
#include "classes/org/teavm/runtime/EventQueue.h"
#include "classes/java/lang/Thread.h"
#include "classes/java/lang/Runnable.h"
#include "classes/java/lang/System.h"
#include "classes/java/util/Arrays.h"
#include "classes/org/teavm/runtime/Fiber@dPlatformObjectWrapper.h"
#include "classes/org/teavm/runtime/Fiber@dPlatformFunctionWrapper.h"
#include "classes/org/teavm/runtime/Fiber@dPlatformExceptionWrapper.h"
#include "classes/org/teavm/backend/c/runtime/CResources.h"
#include "classes/org/teavm/backend/c/runtime/CResources@dResource.h"
#include "classes/BitCount.h"
#include "classes/org/teavm/runtime/MemoryTrace.h"
#include "classes/org/teavm/runtime/Console.h"
#include "classes/org/teavm/runtime/EventQueue@dNode.h"
#include "classes/java/lang/Math.h"
#include "classes/java/lang/reflect/Array.h"
#include "classes/java/util/BitSet.h"
#include "classes/java/lang/Cloneable.h"
#include "classes/java/lang/Integer.h"
#include "classes/java/lang/Number.h"
#include "classes/java/lang/StringBuilder.h"
#include "classes/java/lang/AbstractStringBuilder.h"
#include "classes/java/lang/Appendable.h"
#include "classes/java/util/regex/Pattern.h"
#include "classes/java/lang/DefaultUncaughtExceptionHandler.h"
#include "classes/java/lang/Thread@dUncaughtExceptionHandler.h"
#include "classes/java/lang/IllegalArgumentException.h"
#include "classes/java/lang/NegativeArraySizeException.h"
#include "classes/java/util/HashMap.h"
#include "classes/java/util/AbstractMap.h"
#include "classes/java/util/Map.h"
#include "classes/java/io/PrintStream.h"
#include "classes/java/io/FilterOutputStream.h"
#include "classes/java/io/OutputStream.h"
#include "classes/java/io/Closeable.h"
#include "classes/java/lang/AutoCloseable.h"
#include "classes/java/io/Flushable.h"
#include "classes/org/teavm/classlib/impl/console/StdoutOutputStream.h"
#include "classes/org/teavm/classlib/impl/console/ConsoleOutputStream.h"
#include "classes/org/teavm/classlib/impl/IntegerUtil.h"
#include "classes/org/teavm/runtime/Mutator.h"
#include "classes/java/lang/ArrayStoreException.h"
#include "classes/java/nio/charset/impl/UTF8Charset.h"
#include "classes/java/nio/charset/Charset.h"
#include "classes/java/lang/Character.h"
#include "classes/java/util/regex/AbstractSet.h"
#include "classes/java/lang/String@d@lclinit@g@dlambda@d_123_0.h"
#include "classes/java/util/Comparator.h"
#include "classes/java/util/Objects.h"
#include "classes/java/util/regex/FSet.h"
#include "classes/java/util/regex/Lexer.h"
#include "classes/java/util/regex/PatternSyntaxException.h"
#include "classes/java/lang/StackTraceElement.h"
#include "classes/org/teavm/runtime/MarkQueue.h"
#include "classes/org/teavm/backend/c/runtime/Memory.h"
#include "classes/java/util/ArrayList.h"
#include "classes/java/util/AbstractList.h"
#include "classes/java/util/AbstractCollection.h"
#include "classes/java/util/Collection.h"
#include "classes/java/lang/Iterable.h"
#include "classes/java/util/List.h"
#include "classes/java/util/SequencedCollection.h"
#include "classes/java/util/RandomAccess.h"
#include "classes/java/util/regex/NonCapFSet.h"
#include "classes/java/util/regex/AheadFSet.h"
#include "classes/java/util/regex/BehindFSet.h"
#include "classes/java/util/regex/AtomicFSet.h"
#include "classes/java/util/regex/FinalSet.h"
#include "classes/java/util/regex/StateMachineSet.h"
#include "classes/java/util/regex/EmptySet.h"
#include "classes/java/util/regex/LeafSet.h"
#include "classes/java/util/regex/NonCapJointSet.h"
#include "classes/java/util/regex/JointSet.h"
#include "classes/java/util/regex/PositiveLookAhead.h"
#include "classes/java/util/regex/AtomicJointSet.h"
#include "classes/java/util/regex/NegativeLookAhead.h"
#include "classes/java/util/regex/PositiveLookBehind.h"
#include "classes/java/util/regex/NegativeLookBehind.h"
#include "classes/java/util/regex/SingleSet.h"
#include "classes/java/util/LinkedHashMap.h"
#include "classes/java/util/SequencedMap.h"
#include "classes/java/util/Collections.h"
#include "classes/java/util/regex/AbstractCharClass.h"
#include "classes/java/util/regex/SpecialToken.h"
#include "classes/java/util/MissingResourceException.h"
#include "classes/java/util/regex/CharClass.h"
#include "classes/java/util/regex/StateMachineSet@dItem.h"
#include "classes/java/util/regex/LeafQuantifierSet.h"
#include "classes/java/util/regex/QuantifierSet.h"
#include "classes/java/util/regex/CompositeQuantifierSet.h"
#include "classes/java/util/regex/GroupQuantifierSet.h"
#include "classes/java/util/regex/AltQuantifierSet.h"
#include "classes/java/util/regex/UnifiedQuantifierSet.h"
#include "classes/java/util/UnmodifiableMap.h"
#include "classes/java/util/regex/AbstractCharClass@dPredefinedCharacterClasses.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyCharClass.h"
#include "classes/java/lang/NumberFormatException.h"
#include "classes/java/util/regex/Quantifier.h"
#include "classes/java/util/regex/FSet@dPossessiveFSet.h"
#include "classes/java/util/regex/LowHighSurrogateRangeSet.h"
#include "classes/java/util/regex/CompositeRangeSet.h"
#include "classes/java/util/regex/UCISupplRangeSet.h"
#include "classes/java/util/regex/SupplRangeSet.h"
#include "classes/java/util/regex/UCIRangeSet.h"
#include "classes/java/util/regex/RangeSet.h"
#include "classes/java/util/regex/StateMachineSet@dPosition.h"
#include "classes/java/util/regex/ReluctantQuantifierSet.h"
#include "classes/java/util/regex/PossessiveQuantifierSet.h"
#include "classes/java/util/regex/ReluctantAltQuantifierSet.h"
#include "classes/java/util/regex/PossessiveAltQuantifierSet.h"
#include "classes/java/util/regex/ReluctantCompositeQuantifierSet.h"
#include "classes/java/util/regex/PossessiveCompositeQuantifierSet.h"
#include "classes/java/util/regex/SequenceSet.h"
#include "classes/java/util/regex/CharSet.h"
#include "classes/java/util/regex/HangulDecomposedCharSet.h"
#include "classes/java/util/regex/UCICharSet.h"
#include "classes/java/util/regex/CICharSet.h"
#include "classes/java/util/regex/DecomposedCharSet.h"
#include "classes/java/util/regex/UCIDecomposedCharSet.h"
#include "classes/java/util/regex/CIDecomposedCharSet.h"
#include "classes/java/util/regex/PossessiveGroupQuantifierSet.h"
#include "classes/java/util/regex/PosPlusGroupQuantifierSet.h"
#include "classes/java/util/regex/PosAltGroupQuantifierSet.h"
#include "classes/java/util/regex/AltGroupQuantifierSet.h"
#include "classes/java/util/regex/PosCompositeGroupQuantifierSet.h"
#include "classes/java/util/regex/CompositeGroupQuantifierSet.h"
#include "classes/java/util/regex/ReluctantGroupQuantifierSet.h"
#include "classes/java/util/regex/RelAltGroupQuantifierSet.h"
#include "classes/java/util/regex/RelCompositeGroupQuantifierSet.h"
#include "classes/java/util/regex/DotAllQuantifierSet.h"
#include "classes/java/util/regex/DotQuantifierSet.h"
#include "classes/java/util/regex/AbstractLineTerminator.h"
#include "classes/java/util/regex/SOLSet.h"
#include "classes/java/util/regex/WordBoundary.h"
#include "classes/java/util/regex/PreviousMatch.h"
#include "classes/java/util/regex/EOLSet.h"
#include "classes/java/util/regex/EOISet.h"
#include "classes/java/util/regex/MultiLineSOLSet.h"
#include "classes/java/util/regex/DotAllSet.h"
#include "classes/java/util/regex/DotSet.h"
#include "classes/java/util/regex/UEOLSet.h"
#include "classes/java/util/regex/UMultiLineEOLSet.h"
#include "classes/java/util/regex/MultiLineEOLSet.h"
#include "classes/java/util/regex/BackReferenceSet.h"
#include "classes/java/util/regex/CIBackReferenceSet.h"
#include "classes/java/util/regex/UCIBackReferenceSet.h"
#include "classes/java/lang/StringBuffer.h"
#include "classes/java/util/regex/UCISequenceSet.h"
#include "classes/java/util/regex/CISequenceSet.h"
#include "classes/java/util/Collections@d1.h"
#include "classes/java/util/TemplateCollections@dAbstractImmutableSet.h"
#include "classes/java/util/AbstractSet.h"
#include "classes/java/util/Set.h"
#include "classes/java/util/Collections@d2.h"
#include "classes/java/util/TemplateCollections@dAbstractImmutableMap.h"
#include "classes/java/util/Collections@d3.h"
#include "classes/java/util/TemplateCollections@dAbstractImmutableList.h"
#include "classes/java/util/Collections@d4.h"
#include "classes/java/util/Iterator.h"
#include "classes/java/util/Collections@d5.h"
#include "classes/java/util/ListIterator.h"
#include "classes/java/util/Collections@d@lclinit@g@dlambda@d_59_0.h"
#include "classes/java/nio/charset/IllegalCharsetNameException.h"
#include "classes/java/lang/StringIndexOutOfBoundsException.h"
#include "classes/java/util/regex/UCISupplCharSet.h"
#include "classes/java/util/regex/LowSurrogateCharSet.h"
#include "classes/java/util/regex/HighSurrogateCharSet.h"
#include "classes/java/util/regex/SupplCharSet.h"
#include "classes/java/util/regex/AbstractLineTerminator@d1.h"
#include "classes/java/util/regex/AbstractLineTerminator@d2.h"
#include "classes/java/util/regex/SequenceSet@dIntHash.h"
#include "classes/java/util/regex/AbstractCharClass@dLazySpace.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyDigit.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyLower.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyUpper.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyASCII.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyAlpha.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyAlnum.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyPunct.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyGraph.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyPrint.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyBlank.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyCntrl.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyXDigit.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaLowerCase.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaUpperCase.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaWhitespace.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaMirrored.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaDefined.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaDigit.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaIdentifierIgnorable.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaISOControl.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaJavaIdentifierPart.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaJavaIdentifierStart.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaLetter.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaLetterOrDigit.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaSpaceChar.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaTitleCase.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaUnicodeIdentifierPart.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaUnicodeIdentifierStart.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyWord.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyNonWord.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyNonSpace.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyNonDigit.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyRange.h"
#include "classes/java/util/regex/AbstractCharClass@dLazySpecialsBlock.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyCategory.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyCategoryScope.h"
#include "classes/java/util/regex/CharClass@dBitSetCharClass.h"
#include "classes/java/util/regex/AbstractCharClass@dWithoutSurrogatesCharClass.h"
#include "classes/java/util/TemplateCollections@dSingleElementList.h"
#include "classes/java/util/regex/IntHash.h"
#include "classes/org/teavm/platform/plugin/StringAmplifier.h"
#include "classes/org/teavm/classlib/impl/unicode/UnicodeHelper.h"
#include "classes/org/teavm/classlib/impl/unicode/CharMapping.h"
#include "classes/org/teavm/classlib/impl/unicode/UnicodeHelper@dRange.h"
#include "classes/org/teavm/classlib/impl/CharFlow.h"
#include "classes/org/teavm/classlib/impl/Base46.h"
#include "classes/java/util/LinkedHashMap@dLinkedHashMapEntry.h"
#include "classes/java/util/HashMap@dHashEntry.h"
#include "classes/java/util/MapEntry.h"
#include "classes/java/util/Map@dEntry.h"
#include "classes/java/util/AbstractList@d1.h"
#include "classes/java/lang/UnsupportedOperationException.h"
#include "classes/java/util/regex/AbstractCharClass@dSurrogatesCharClass.h"
#include "classes/java/util/AbstractList@dSubAbstractList.h"
#include "classes/java/util/AbstractList@dSubAbstractListRandomAccess.h"
#include "classes/java/util/regex/CharClass@d1.h"
#include "classes/java/util/regex/CharClass@d3.h"
#include "classes/java/util/regex/CharClass@d2.h"
#include "classes/java/util/regex/CharClass@d5.h"
#include "classes/java/util/regex/CharClass@d4.h"
#include "classes/java/util/regex/CharClass@d7.h"
#include "classes/java/util/regex/CharClass@d6.h"
#include "classes/java/util/regex/CharClass@d9.h"
#include "classes/java/util/regex/CharClass@d8.h"
#include "classes/java/util/regex/CharClass@d11.h"
#include "classes/java/util/regex/CharClass@d10.h"
#include "classes/java/util/regex/CharClass@d13.h"
#include "classes/java/util/regex/CharClass@d12.h"
#include "classes/java/util/regex/CharClass@d15.h"
#include "classes/java/util/regex/CharClass@d14.h"
#include "classes/java/util/regex/CharClass@d17.h"
#include "classes/java/util/regex/CharClass@d16.h"
#include "classes/java/util/regex/BackReferencedSingleSet.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaLowerCase@d1.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaUpperCase@d1.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaWhitespace@d1.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaMirrored@d1.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaDefined@d1.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaDigit@d1.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaIdentifierIgnorable@d1.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaISOControl@d1.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaJavaIdentifierPart@d1.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaJavaIdentifierStart@d1.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaLetter@d1.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaLetterOrDigit@d1.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaSpaceChar@d1.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaTitleCase@d1.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaUnicodeIdentifierPart@d1.h"
#include "classes/java/util/regex/AbstractCharClass@dLazyJavaUnicodeIdentifierStart@d1.h"
#include "classes/java/util/regex/UnicodeCategory.h"
#include "classes/java/util/regex/UnicodeCategoryScope.h"
#include "classes/java/nio/CharBuffer.h"
#include "classes/java/nio/Buffer.h"
#include "classes/java/lang/Readable.h"
#include "classes/java/util/ConcurrentModificationException.h"
#include "classes/java/lang/Object@dMonitor.h"
#include "classes/java/nio/CharBufferNative.h"
#include "classes/java/nio/CharBufferImpl.h"
#include "classes/java/nio/ArrayBufferViewProvider.h"
#include "classes/java/nio/file/AddressBasedBuffer.h"
#include "classes/java/nio/ByteBuffer.h"
#include "classes/java/nio/charset/CodingErrorAction.h"
#include "classes/java/nio/charset/CharsetEncoder.h"
#include "classes/java/nio/charset/CoderResult.h"
#include "classes/java/lang/IllegalStateException.h"
#include "classes/java/nio/charset/CoderMalfunctionError.h"
#include "classes/java/lang/Error.h"
#include "classes/java/nio/ByteBufferNative.h"
#include "classes/java/nio/NativeBuffer.h"
#include "classes/java/nio/ByteOrder.h"
#include "classes/java/nio/ReadOnlyBufferException.h"
#include "classes/java/nio/BufferOverflowException.h"
#include "classes/java/nio/charset/impl/UTF8Encoder.h"
#include "classes/java/nio/charset/impl/BufferedEncoder.h"
#include "classes/java/io/IOException.h"
#include "classes/java/nio/charset/impl/BufferedEncoder@dController.h"
#include "classes/org/teavm/classlib/impl/console/Console.h"
#include "classes/java/nio/BufferUnderflowException.h"
#include "classes/java/util/AbstractList@dSubAbstractList@dSubAbstractListIterator.h"
#include "classes/java/util/NoSuchElementException.h"
#include "classes/java/util/AbstractList@dTListIteratorImpl.h"
#include "primitives/char.h"
#include "arrays/primitives/char.h"
#include "primitives/int.h"
#include "arrays/primitives/int.h"
#include "primitives/long.h"
#include "arrays/primitives/long.h"
#include "primitives/float.h"
#include "arrays/primitives/float.h"
#include "primitives/double.h"
#include "arrays/primitives/double.h"
#include "primitives/void.h"
#include "primitives/byte.h"
#include "arrays/primitives/byte.h"
#include "primitives/short.h"
#include "arrays/primitives/short.h"
#include "primitives/boolean.h"
#include "arrays/primitives/boolean.h"

TeaVM_Class* teavm_classReferences[334] = {
    (TeaVM_Class*) &jl_String_Cls, 
    (TeaVM_Class*) &jl_Object_Cls, 
    (TeaVM_Class*) &ji_Serializable_Cls, 
    (TeaVM_Class*) &jl_Comparable_Cls, 
    (TeaVM_Class*) &jl_CharSequence_Cls, 
    (TeaVM_Class*) &jl_Class_Cls, 
    (TeaVM_Class*) &jlr_GenericDeclaration_Cls, 
    (TeaVM_Class*) &jlr_AnnotatedElement_Cls, 
    (TeaVM_Class*) &jlr_Type_Cls, 
    (TeaVM_Class*) &jl_NullPointerException_Cls, 
    (TeaVM_Class*) &jl_RuntimeException_Cls, 
    (TeaVM_Class*) &jl_Exception_Cls, 
    (TeaVM_Class*) &jl_Throwable_Cls, 
    (TeaVM_Class*) &otr_Allocator_Cls, 
    (TeaVM_Class*) &otr_GC_Cls, 
    (TeaVM_Class*) &jl_ClassCastException_Cls, 
    (TeaVM_Class*) &otr_ExceptionHandling_Cls, 
    (TeaVM_Class*) &otr_ShadowStack_Cls, 
    (TeaVM_Class*) &jl_ArrayIndexOutOfBoundsException_Cls, 
    (TeaVM_Class*) &jl_IndexOutOfBoundsException_Cls, 
    (TeaVM_Class*) &jl_ArithmeticException_Cls, 
    (TeaVM_Class*) &otr_Fiber_Cls, 
    (TeaVM_Class*) &otr_Fiber_startMain_lambda__38_0_Cls, 
    (TeaVM_Class*) &otr_Fiber_FiberRunner_Cls, 
    (TeaVM_Class*) &otr_EventQueue_Cls, 
    (TeaVM_Class*) &jl_Thread_Cls, 
    (TeaVM_Class*) &jl_Runnable_Cls, 
    (TeaVM_Class*) &jl_System_Cls, 
    (TeaVM_Class*) &ju_Arrays_Cls, 
    (TeaVM_Class*) &otr_Fiber_PlatformObjectWrapper_Cls, 
    (TeaVM_Class*) &otr_Fiber_PlatformFunctionWrapper_Cls, 
    (TeaVM_Class*) &otr_Fiber_PlatformExceptionWrapper_Cls, 
    (TeaVM_Class*) &otbcr_CResources_Cls, 
    (TeaVM_Class*) &otbcr_CResources_Resource_Cls, 
    (TeaVM_Class*) &BitCount_Cls, 
    (TeaVM_Class*) &otr_MemoryTrace_Cls, 
    (TeaVM_Class*) &otr_Console_Cls, 
    (TeaVM_Class*) &otr_EventQueue_Node_Cls, 
    (TeaVM_Class*) &jl_Math_Cls, 
    (TeaVM_Class*) &jlr_Array_Cls, 
    (TeaVM_Class*) &ju_BitSet_Cls, 
    (TeaVM_Class*) &jl_Cloneable_Cls, 
    (TeaVM_Class*) &jl_Integer_Cls, 
    (TeaVM_Class*) &jl_Number_Cls, 
    (TeaVM_Class*) &jl_StringBuilder_Cls, 
    (TeaVM_Class*) &jl_AbstractStringBuilder_Cls, 
    (TeaVM_Class*) &jl_Appendable_Cls, 
    (TeaVM_Class*) &jur_Pattern_Cls, 
    (TeaVM_Class*) &jl_DefaultUncaughtExceptionHandler_Cls, 
    (TeaVM_Class*) &jl_Thread_UncaughtExceptionHandler_Cls, 
    (TeaVM_Class*) &jl_IllegalArgumentException_Cls, 
    (TeaVM_Class*) &jl_NegativeArraySizeException_Cls, 
    (TeaVM_Class*) &ju_HashMap_Cls, 
    (TeaVM_Class*) &ju_AbstractMap_Cls, 
    (TeaVM_Class*) &ju_Map_Cls, 
    (TeaVM_Class*) &ji_PrintStream_Cls, 
    (TeaVM_Class*) &ji_FilterOutputStream_Cls, 
    (TeaVM_Class*) &ji_OutputStream_Cls, 
    (TeaVM_Class*) &ji_Closeable_Cls, 
    (TeaVM_Class*) &jl_AutoCloseable_Cls, 
    (TeaVM_Class*) &ji_Flushable_Cls, 
    (TeaVM_Class*) &otcic_StdoutOutputStream_Cls, 
    (TeaVM_Class*) &otcic_ConsoleOutputStream_Cls, 
    (TeaVM_Class*) &otci_IntegerUtil_Cls, 
    (TeaVM_Class*) &otr_Mutator_Cls, 
    (TeaVM_Class*) &jl_ArrayStoreException_Cls, 
    (TeaVM_Class*) &jnci_UTF8Charset_Cls, 
    (TeaVM_Class*) &jnc_Charset_Cls, 
    (TeaVM_Class*) &jl_Character_Cls, 
    (TeaVM_Class*) &jur_AbstractSet_Cls, 
    (TeaVM_Class*) &jl_String__clinit__lambda__123_0_Cls, 
    (TeaVM_Class*) &ju_Comparator_Cls, 
    (TeaVM_Class*) &ju_Objects_Cls, 
    (TeaVM_Class*) &jur_FSet_Cls, 
    (TeaVM_Class*) &jur_Lexer_Cls, 
    (TeaVM_Class*) &jur_PatternSyntaxException_Cls, 
    (TeaVM_Class*) &jl_StackTraceElement_Cls, 
    (TeaVM_Class*) &otr_MarkQueue_Cls, 
    (TeaVM_Class*) &otbcr_Memory_Cls, 
    (TeaVM_Class*) &ju_ArrayList_Cls, 
    (TeaVM_Class*) &ju_AbstractList_Cls, 
    (TeaVM_Class*) &ju_AbstractCollection_Cls, 
    (TeaVM_Class*) &ju_Collection_Cls, 
    (TeaVM_Class*) &jl_Iterable_Cls, 
    (TeaVM_Class*) &ju_List_Cls, 
    (TeaVM_Class*) &ju_SequencedCollection_Cls, 
    (TeaVM_Class*) &ju_RandomAccess_Cls, 
    (TeaVM_Class*) &jur_NonCapFSet_Cls, 
    (TeaVM_Class*) &jur_AheadFSet_Cls, 
    (TeaVM_Class*) &jur_BehindFSet_Cls, 
    (TeaVM_Class*) &jur_AtomicFSet_Cls, 
    (TeaVM_Class*) &jur_FinalSet_Cls, 
    (TeaVM_Class*) &jur_StateMachineSet_Cls, 
    (TeaVM_Class*) &jur_EmptySet_Cls, 
    (TeaVM_Class*) &jur_LeafSet_Cls, 
    (TeaVM_Class*) &jur_NonCapJointSet_Cls, 
    (TeaVM_Class*) &jur_JointSet_Cls, 
    (TeaVM_Class*) &jur_PositiveLookAhead_Cls, 
    (TeaVM_Class*) &jur_AtomicJointSet_Cls, 
    (TeaVM_Class*) &jur_NegativeLookAhead_Cls, 
    (TeaVM_Class*) &jur_PositiveLookBehind_Cls, 
    (TeaVM_Class*) &jur_NegativeLookBehind_Cls, 
    (TeaVM_Class*) &jur_SingleSet_Cls, 
    (TeaVM_Class*) &ju_LinkedHashMap_Cls, 
    (TeaVM_Class*) &ju_SequencedMap_Cls, 
    (TeaVM_Class*) &ju_Collections_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_Cls, 
    (TeaVM_Class*) &jur_SpecialToken_Cls, 
    (TeaVM_Class*) &ju_MissingResourceException_Cls, 
    (TeaVM_Class*) &jur_CharClass_Cls, 
    (TeaVM_Class*) &jur_StateMachineSet_Item_Cls, 
    (TeaVM_Class*) &jur_LeafQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_QuantifierSet_Cls, 
    (TeaVM_Class*) &jur_CompositeQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_GroupQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_AltQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_UnifiedQuantifierSet_Cls, 
    (TeaVM_Class*) &ju_UnmodifiableMap_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_PredefinedCharacterClasses_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyCharClass_Cls, 
    (TeaVM_Class*) &jl_NumberFormatException_Cls, 
    (TeaVM_Class*) &jur_Quantifier_Cls, 
    (TeaVM_Class*) &jur_FSet_PossessiveFSet_Cls, 
    (TeaVM_Class*) &jur_LowHighSurrogateRangeSet_Cls, 
    (TeaVM_Class*) &jur_CompositeRangeSet_Cls, 
    (TeaVM_Class*) &jur_UCISupplRangeSet_Cls, 
    (TeaVM_Class*) &jur_SupplRangeSet_Cls, 
    (TeaVM_Class*) &jur_UCIRangeSet_Cls, 
    (TeaVM_Class*) &jur_RangeSet_Cls, 
    (TeaVM_Class*) &jur_StateMachineSet_Position_Cls, 
    (TeaVM_Class*) &jur_ReluctantQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_PossessiveQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_ReluctantAltQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_PossessiveAltQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_ReluctantCompositeQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_PossessiveCompositeQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_SequenceSet_Cls, 
    (TeaVM_Class*) &jur_CharSet_Cls, 
    (TeaVM_Class*) &jur_HangulDecomposedCharSet_Cls, 
    (TeaVM_Class*) &jur_UCICharSet_Cls, 
    (TeaVM_Class*) &jur_CICharSet_Cls, 
    (TeaVM_Class*) &jur_DecomposedCharSet_Cls, 
    (TeaVM_Class*) &jur_UCIDecomposedCharSet_Cls, 
    (TeaVM_Class*) &jur_CIDecomposedCharSet_Cls, 
    (TeaVM_Class*) &jur_PossessiveGroupQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_PosPlusGroupQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_PosAltGroupQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_AltGroupQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_PosCompositeGroupQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_CompositeGroupQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_ReluctantGroupQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_RelAltGroupQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_RelCompositeGroupQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_DotAllQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_DotQuantifierSet_Cls, 
    (TeaVM_Class*) &jur_AbstractLineTerminator_Cls, 
    (TeaVM_Class*) &jur_SOLSet_Cls, 
    (TeaVM_Class*) &jur_WordBoundary_Cls, 
    (TeaVM_Class*) &jur_PreviousMatch_Cls, 
    (TeaVM_Class*) &jur_EOLSet_Cls, 
    (TeaVM_Class*) &jur_EOISet_Cls, 
    (TeaVM_Class*) &jur_MultiLineSOLSet_Cls, 
    (TeaVM_Class*) &jur_DotAllSet_Cls, 
    (TeaVM_Class*) &jur_DotSet_Cls, 
    (TeaVM_Class*) &jur_UEOLSet_Cls, 
    (TeaVM_Class*) &jur_UMultiLineEOLSet_Cls, 
    (TeaVM_Class*) &jur_MultiLineEOLSet_Cls, 
    (TeaVM_Class*) &jur_BackReferenceSet_Cls, 
    (TeaVM_Class*) &jur_CIBackReferenceSet_Cls, 
    (TeaVM_Class*) &jur_UCIBackReferenceSet_Cls, 
    (TeaVM_Class*) &jl_StringBuffer_Cls, 
    (TeaVM_Class*) &jur_UCISequenceSet_Cls, 
    (TeaVM_Class*) &jur_CISequenceSet_Cls, 
    (TeaVM_Class*) &ju_Collections_1_Cls, 
    (TeaVM_Class*) &ju_TemplateCollections_AbstractImmutableSet_Cls, 
    (TeaVM_Class*) &ju_AbstractSet_Cls, 
    (TeaVM_Class*) &ju_Set_Cls, 
    (TeaVM_Class*) &ju_Collections_2_Cls, 
    (TeaVM_Class*) &ju_TemplateCollections_AbstractImmutableMap_Cls, 
    (TeaVM_Class*) &ju_Collections_3_Cls, 
    (TeaVM_Class*) &ju_TemplateCollections_AbstractImmutableList_Cls, 
    (TeaVM_Class*) &ju_Collections_4_Cls, 
    (TeaVM_Class*) &ju_Iterator_Cls, 
    (TeaVM_Class*) &ju_Collections_5_Cls, 
    (TeaVM_Class*) &ju_ListIterator_Cls, 
    (TeaVM_Class*) &ju_Collections__clinit__lambda__59_0_Cls, 
    (TeaVM_Class*) &jnc_IllegalCharsetNameException_Cls, 
    (TeaVM_Class*) &jl_StringIndexOutOfBoundsException_Cls, 
    (TeaVM_Class*) &jur_UCISupplCharSet_Cls, 
    (TeaVM_Class*) &jur_LowSurrogateCharSet_Cls, 
    (TeaVM_Class*) &jur_HighSurrogateCharSet_Cls, 
    (TeaVM_Class*) &jur_SupplCharSet_Cls, 
    (TeaVM_Class*) &jur_AbstractLineTerminator_1_Cls, 
    (TeaVM_Class*) &jur_AbstractLineTerminator_2_Cls, 
    (TeaVM_Class*) &jur_SequenceSet_IntHash_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazySpace_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyDigit_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyLower_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyUpper_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyASCII_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyAlpha_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyAlnum_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyPunct_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyGraph_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyPrint_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyBlank_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyCntrl_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyXDigit_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaLowerCase_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaUpperCase_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaWhitespace_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaMirrored_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaDefined_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaDigit_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaIdentifierIgnorable_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaISOControl_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaJavaIdentifierPart_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaJavaIdentifierStart_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaLetter_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaLetterOrDigit_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaSpaceChar_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaTitleCase_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaUnicodeIdentifierPart_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaUnicodeIdentifierStart_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyWord_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyNonWord_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyNonSpace_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyNonDigit_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyRange_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazySpecialsBlock_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyCategory_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyCategoryScope_Cls, 
    (TeaVM_Class*) &jur_CharClass_BitSetCharClass_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_WithoutSurrogatesCharClass_Cls, 
    (TeaVM_Class*) &ju_TemplateCollections_SingleElementList_Cls, 
    (TeaVM_Class*) &jur_IntHash_Cls, 
    (TeaVM_Class*) &otpp_StringAmplifier_Cls, 
    (TeaVM_Class*) &otciu_UnicodeHelper_Cls, 
    (TeaVM_Class*) &otciu_CharMapping_Cls, 
    (TeaVM_Class*) &otciu_UnicodeHelper_Range_Cls, 
    (TeaVM_Class*) &otci_CharFlow_Cls, 
    (TeaVM_Class*) &otci_Base46_Cls, 
    (TeaVM_Class*) &ju_LinkedHashMap_LinkedHashMapEntry_Cls, 
    (TeaVM_Class*) &ju_HashMap_HashEntry_Cls, 
    (TeaVM_Class*) &ju_MapEntry_Cls, 
    (TeaVM_Class*) &ju_Map_Entry_Cls, 
    (TeaVM_Class*) &ju_AbstractList_1_Cls, 
    (TeaVM_Class*) &jl_UnsupportedOperationException_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_SurrogatesCharClass_Cls, 
    (TeaVM_Class*) &ju_AbstractList_SubAbstractList_Cls, 
    (TeaVM_Class*) &ju_AbstractList_SubAbstractListRandomAccess_Cls, 
    (TeaVM_Class*) &jur_CharClass_1_Cls, 
    (TeaVM_Class*) &jur_CharClass_3_Cls, 
    (TeaVM_Class*) &jur_CharClass_2_Cls, 
    (TeaVM_Class*) &jur_CharClass_5_Cls, 
    (TeaVM_Class*) &jur_CharClass_4_Cls, 
    (TeaVM_Class*) &jur_CharClass_7_Cls, 
    (TeaVM_Class*) &jur_CharClass_6_Cls, 
    (TeaVM_Class*) &jur_CharClass_9_Cls, 
    (TeaVM_Class*) &jur_CharClass_8_Cls, 
    (TeaVM_Class*) &jur_CharClass_11_Cls, 
    (TeaVM_Class*) &jur_CharClass_10_Cls, 
    (TeaVM_Class*) &jur_CharClass_13_Cls, 
    (TeaVM_Class*) &jur_CharClass_12_Cls, 
    (TeaVM_Class*) &jur_CharClass_15_Cls, 
    (TeaVM_Class*) &jur_CharClass_14_Cls, 
    (TeaVM_Class*) &jur_CharClass_17_Cls, 
    (TeaVM_Class*) &jur_CharClass_16_Cls, 
    (TeaVM_Class*) &jur_BackReferencedSingleSet_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaLowerCase_1_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaUpperCase_1_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaWhitespace_1_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaMirrored_1_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaDefined_1_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaDigit_1_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaIdentifierIgnorable_1_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaISOControl_1_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaJavaIdentifierPart_1_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaJavaIdentifierStart_1_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaLetter_1_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaLetterOrDigit_1_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaSpaceChar_1_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaTitleCase_1_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaUnicodeIdentifierPart_1_Cls, 
    (TeaVM_Class*) &jur_AbstractCharClass_LazyJavaUnicodeIdentifierStart_1_Cls, 
    (TeaVM_Class*) &jur_UnicodeCategory_Cls, 
    (TeaVM_Class*) &jur_UnicodeCategoryScope_Cls, 
    (TeaVM_Class*) &jn_CharBuffer_Cls, 
    (TeaVM_Class*) &jn_Buffer_Cls, 
    (TeaVM_Class*) &jl_Readable_Cls, 
    (TeaVM_Class*) &ju_ConcurrentModificationException_Cls, 
    (TeaVM_Class*) &jl_Object_Monitor_Cls, 
    (TeaVM_Class*) &jn_CharBufferNative_Cls, 
    (TeaVM_Class*) &jn_CharBufferImpl_Cls, 
    (TeaVM_Class*) &jn_ArrayBufferViewProvider_Cls, 
    (TeaVM_Class*) &jnf_AddressBasedBuffer_Cls, 
    (TeaVM_Class*) &jn_ByteBuffer_Cls, 
    (TeaVM_Class*) &jnc_CodingErrorAction_Cls, 
    (TeaVM_Class*) &jnc_CharsetEncoder_Cls, 
    (TeaVM_Class*) &jnc_CoderResult_Cls, 
    (TeaVM_Class*) &jl_IllegalStateException_Cls, 
    (TeaVM_Class*) &jnc_CoderMalfunctionError_Cls, 
    (TeaVM_Class*) &jl_Error_Cls, 
    (TeaVM_Class*) &jn_ByteBufferNative_Cls, 
    (TeaVM_Class*) &jn_NativeBuffer_Cls, 
    (TeaVM_Class*) &jn_ByteOrder_Cls, 
    (TeaVM_Class*) &jn_ReadOnlyBufferException_Cls, 
    (TeaVM_Class*) &jn_BufferOverflowException_Cls, 
    (TeaVM_Class*) &jnci_UTF8Encoder_Cls, 
    (TeaVM_Class*) &jnci_BufferedEncoder_Cls, 
    (TeaVM_Class*) &ji_IOException_Cls, 
    (TeaVM_Class*) &jnci_BufferedEncoder_Controller_Cls, 
    (TeaVM_Class*) &otcic_Console_Cls, 
    (TeaVM_Class*) &jn_BufferUnderflowException_Cls, 
    (TeaVM_Class*) &ju_AbstractList_SubAbstractList_SubAbstractListIterator_Cls, 
    (TeaVM_Class*) &ju_NoSuchElementException_Cls, 
    (TeaVM_Class*) &ju_AbstractList_TListIteratorImpl_Cls, 
    (TeaVM_Class*) &C_Cls, 
    (TeaVM_Class*) &Arr_C_Cls, 
    (TeaVM_Class*) &I_Cls, 
    (TeaVM_Class*) &Arr_I_Cls, 
    (TeaVM_Class*) &J_Cls, 
    (TeaVM_Class*) &Arr_J_Cls, 
    (TeaVM_Class*) &F_Cls, 
    (TeaVM_Class*) &Arr_F_Cls, 
    (TeaVM_Class*) &D_Cls, 
    (TeaVM_Class*) &Arr_D_Cls, 
    (TeaVM_Class*) &V_Cls, 
    (TeaVM_Class*) &B_Cls, 
    (TeaVM_Class*) &Arr_B_Cls, 
    (TeaVM_Class*) &S_Cls, 
    (TeaVM_Class*) &Arr_S_Cls, 
    (TeaVM_Class*) &Z_Cls, 
    (TeaVM_Class*) &Arr_Z_Cls
};
int32_t teavm_classReferencesCount = 334;
int main(int argc, char** argv) {
    teavm_beforeInit();
    teavm_initHeap(1048576, 16777216);
    teavm_classClass = (TeaVM_Class*) &jl_Class_Cls;
    teavm_objectClass = (TeaVM_Class*) &jl_Object_Cls;
    teavm_stringClass = (TeaVM_Class*) &jl_String_Cls;
    teavm_charArrayClass = (TeaVM_Class*) &Arr_C_Cls;
    teavm_initClasses();
    teavm_initStringPool();
    sysinitclass_jl_String();
    sysinitclass_jl_Object();
    sysinitclass_ji_Serializable();
    sysinitclass_jl_Comparable();
    sysinitclass_jl_CharSequence();
    sysinitclass_jl_Class();
    sysinitclass_jlr_GenericDeclaration();
    sysinitclass_jlr_AnnotatedElement();
    sysinitclass_jlr_Type();
    sysinitclass_jl_NullPointerException();
    sysinitclass_jl_RuntimeException();
    sysinitclass_jl_Exception();
    sysinitclass_jl_Throwable();
    sysinitclass_otr_Allocator();
    sysinitclass_otr_GC();
    sysinitclass_jl_ClassCastException();
    sysinitclass_otr_ExceptionHandling();
    sysinitclass_otr_ShadowStack();
    sysinitclass_jl_ArrayIndexOutOfBoundsException();
    sysinitclass_jl_IndexOutOfBoundsException();
    sysinitclass_jl_ArithmeticException();
    sysinitclass_otr_Fiber();
    sysinitclass_otr_Fiber_startMain_lambda__38_0();
    sysinitclass_otr_Fiber_FiberRunner();
    sysinitclass_otr_EventQueue();
    sysinitclass_jl_Thread();
    sysinitclass_jl_Runnable();
    sysinitclass_jl_System();
    sysinitclass_ju_Arrays();
    sysinitclass_otr_Fiber_PlatformObjectWrapper();
    sysinitclass_otr_Fiber_PlatformFunctionWrapper();
    sysinitclass_otr_Fiber_PlatformExceptionWrapper();
    sysinitclass_otbcr_CResources();
    sysinitclass_otbcr_CResources_Resource();
    sysinitclass_BitCount();
    sysinitclass_otr_MemoryTrace();
    sysinitclass_otr_Console();
    sysinitclass_otr_EventQueue_Node();
    sysinitclass_jl_Math();
    sysinitclass_jlr_Array();
    sysinitclass_ju_BitSet();
    sysinitclass_jl_Cloneable();
    sysinitclass_jl_Integer();
    sysinitclass_jl_Number();
    sysinitclass_jl_StringBuilder();
    sysinitclass_jl_AbstractStringBuilder();
    sysinitclass_jl_Appendable();
    sysinitclass_jur_Pattern();
    sysinitclass_jl_DefaultUncaughtExceptionHandler();
    sysinitclass_jl_Thread_UncaughtExceptionHandler();
    sysinitclass_jl_IllegalArgumentException();
    sysinitclass_jl_NegativeArraySizeException();
    sysinitclass_ju_HashMap();
    sysinitclass_ju_AbstractMap();
    sysinitclass_ju_Map();
    sysinitclass_ji_PrintStream();
    sysinitclass_ji_FilterOutputStream();
    sysinitclass_ji_OutputStream();
    sysinitclass_ji_Closeable();
    sysinitclass_jl_AutoCloseable();
    sysinitclass_ji_Flushable();
    sysinitclass_otcic_StdoutOutputStream();
    sysinitclass_otcic_ConsoleOutputStream();
    sysinitclass_otci_IntegerUtil();
    sysinitclass_otr_Mutator();
    sysinitclass_jl_ArrayStoreException();
    sysinitclass_jnci_UTF8Charset();
    sysinitclass_jnc_Charset();
    sysinitclass_jl_Character();
    sysinitclass_jur_AbstractSet();
    sysinitclass_jl_String__clinit__lambda__123_0();
    sysinitclass_ju_Comparator();
    sysinitclass_ju_Objects();
    sysinitclass_jur_FSet();
    sysinitclass_jur_Lexer();
    sysinitclass_jur_PatternSyntaxException();
    sysinitclass_jl_StackTraceElement();
    sysinitclass_otr_MarkQueue();
    sysinitclass_otbcr_Memory();
    sysinitclass_ju_ArrayList();
    sysinitclass_ju_AbstractList();
    sysinitclass_ju_AbstractCollection();
    sysinitclass_ju_Collection();
    sysinitclass_jl_Iterable();
    sysinitclass_ju_List();
    sysinitclass_ju_SequencedCollection();
    sysinitclass_ju_RandomAccess();
    sysinitclass_jur_NonCapFSet();
    sysinitclass_jur_AheadFSet();
    sysinitclass_jur_BehindFSet();
    sysinitclass_jur_AtomicFSet();
    sysinitclass_jur_FinalSet();
    sysinitclass_jur_StateMachineSet();
    sysinitclass_jur_EmptySet();
    sysinitclass_jur_LeafSet();
    sysinitclass_jur_NonCapJointSet();
    sysinitclass_jur_JointSet();
    sysinitclass_jur_PositiveLookAhead();
    sysinitclass_jur_AtomicJointSet();
    sysinitclass_jur_NegativeLookAhead();
    sysinitclass_jur_PositiveLookBehind();
    sysinitclass_jur_NegativeLookBehind();
    sysinitclass_jur_SingleSet();
    sysinitclass_ju_LinkedHashMap();
    sysinitclass_ju_SequencedMap();
    sysinitclass_ju_Collections();
    sysinitclass_jur_AbstractCharClass();
    sysinitclass_jur_SpecialToken();
    sysinitclass_ju_MissingResourceException();
    sysinitclass_jur_CharClass();
    sysinitclass_jur_StateMachineSet_Item();
    sysinitclass_jur_LeafQuantifierSet();
    sysinitclass_jur_QuantifierSet();
    sysinitclass_jur_CompositeQuantifierSet();
    sysinitclass_jur_GroupQuantifierSet();
    sysinitclass_jur_AltQuantifierSet();
    sysinitclass_jur_UnifiedQuantifierSet();
    sysinitclass_ju_UnmodifiableMap();
    sysinitclass_jur_AbstractCharClass_PredefinedCharacterClasses();
    sysinitclass_jur_AbstractCharClass_LazyCharClass();
    sysinitclass_jl_NumberFormatException();
    sysinitclass_jur_Quantifier();
    sysinitclass_jur_FSet_PossessiveFSet();
    sysinitclass_jur_LowHighSurrogateRangeSet();
    sysinitclass_jur_CompositeRangeSet();
    sysinitclass_jur_UCISupplRangeSet();
    sysinitclass_jur_SupplRangeSet();
    sysinitclass_jur_UCIRangeSet();
    sysinitclass_jur_RangeSet();
    sysinitclass_jur_StateMachineSet_Position();
    sysinitclass_jur_ReluctantQuantifierSet();
    sysinitclass_jur_PossessiveQuantifierSet();
    sysinitclass_jur_ReluctantAltQuantifierSet();
    sysinitclass_jur_PossessiveAltQuantifierSet();
    sysinitclass_jur_ReluctantCompositeQuantifierSet();
    sysinitclass_jur_PossessiveCompositeQuantifierSet();
    sysinitclass_jur_SequenceSet();
    sysinitclass_jur_CharSet();
    sysinitclass_jur_HangulDecomposedCharSet();
    sysinitclass_jur_UCICharSet();
    sysinitclass_jur_CICharSet();
    sysinitclass_jur_DecomposedCharSet();
    sysinitclass_jur_UCIDecomposedCharSet();
    sysinitclass_jur_CIDecomposedCharSet();
    sysinitclass_jur_PossessiveGroupQuantifierSet();
    sysinitclass_jur_PosPlusGroupQuantifierSet();
    sysinitclass_jur_PosAltGroupQuantifierSet();
    sysinitclass_jur_AltGroupQuantifierSet();
    sysinitclass_jur_PosCompositeGroupQuantifierSet();
    sysinitclass_jur_CompositeGroupQuantifierSet();
    sysinitclass_jur_ReluctantGroupQuantifierSet();
    sysinitclass_jur_RelAltGroupQuantifierSet();
    sysinitclass_jur_RelCompositeGroupQuantifierSet();
    sysinitclass_jur_DotAllQuantifierSet();
    sysinitclass_jur_DotQuantifierSet();
    sysinitclass_jur_AbstractLineTerminator();
    sysinitclass_jur_SOLSet();
    sysinitclass_jur_WordBoundary();
    sysinitclass_jur_PreviousMatch();
    sysinitclass_jur_EOLSet();
    sysinitclass_jur_EOISet();
    sysinitclass_jur_MultiLineSOLSet();
    sysinitclass_jur_DotAllSet();
    sysinitclass_jur_DotSet();
    sysinitclass_jur_UEOLSet();
    sysinitclass_jur_UMultiLineEOLSet();
    sysinitclass_jur_MultiLineEOLSet();
    sysinitclass_jur_BackReferenceSet();
    sysinitclass_jur_CIBackReferenceSet();
    sysinitclass_jur_UCIBackReferenceSet();
    sysinitclass_jl_StringBuffer();
    sysinitclass_jur_UCISequenceSet();
    sysinitclass_jur_CISequenceSet();
    sysinitclass_ju_Collections_1();
    sysinitclass_ju_TemplateCollections_AbstractImmutableSet();
    sysinitclass_ju_AbstractSet();
    sysinitclass_ju_Set();
    sysinitclass_ju_Collections_2();
    sysinitclass_ju_TemplateCollections_AbstractImmutableMap();
    sysinitclass_ju_Collections_3();
    sysinitclass_ju_TemplateCollections_AbstractImmutableList();
    sysinitclass_ju_Collections_4();
    sysinitclass_ju_Iterator();
    sysinitclass_ju_Collections_5();
    sysinitclass_ju_ListIterator();
    sysinitclass_ju_Collections__clinit__lambda__59_0();
    sysinitclass_jnc_IllegalCharsetNameException();
    sysinitclass_jl_StringIndexOutOfBoundsException();
    sysinitclass_jur_UCISupplCharSet();
    sysinitclass_jur_LowSurrogateCharSet();
    sysinitclass_jur_HighSurrogateCharSet();
    sysinitclass_jur_SupplCharSet();
    sysinitclass_jur_AbstractLineTerminator_1();
    sysinitclass_jur_AbstractLineTerminator_2();
    sysinitclass_jur_SequenceSet_IntHash();
    sysinitclass_jur_AbstractCharClass_LazySpace();
    sysinitclass_jur_AbstractCharClass_LazyDigit();
    sysinitclass_jur_AbstractCharClass_LazyLower();
    sysinitclass_jur_AbstractCharClass_LazyUpper();
    sysinitclass_jur_AbstractCharClass_LazyASCII();
    sysinitclass_jur_AbstractCharClass_LazyAlpha();
    sysinitclass_jur_AbstractCharClass_LazyAlnum();
    sysinitclass_jur_AbstractCharClass_LazyPunct();
    sysinitclass_jur_AbstractCharClass_LazyGraph();
    sysinitclass_jur_AbstractCharClass_LazyPrint();
    sysinitclass_jur_AbstractCharClass_LazyBlank();
    sysinitclass_jur_AbstractCharClass_LazyCntrl();
    sysinitclass_jur_AbstractCharClass_LazyXDigit();
    sysinitclass_jur_AbstractCharClass_LazyJavaLowerCase();
    sysinitclass_jur_AbstractCharClass_LazyJavaUpperCase();
    sysinitclass_jur_AbstractCharClass_LazyJavaWhitespace();
    sysinitclass_jur_AbstractCharClass_LazyJavaMirrored();
    sysinitclass_jur_AbstractCharClass_LazyJavaDefined();
    sysinitclass_jur_AbstractCharClass_LazyJavaDigit();
    sysinitclass_jur_AbstractCharClass_LazyJavaIdentifierIgnorable();
    sysinitclass_jur_AbstractCharClass_LazyJavaISOControl();
    sysinitclass_jur_AbstractCharClass_LazyJavaJavaIdentifierPart();
    sysinitclass_jur_AbstractCharClass_LazyJavaJavaIdentifierStart();
    sysinitclass_jur_AbstractCharClass_LazyJavaLetter();
    sysinitclass_jur_AbstractCharClass_LazyJavaLetterOrDigit();
    sysinitclass_jur_AbstractCharClass_LazyJavaSpaceChar();
    sysinitclass_jur_AbstractCharClass_LazyJavaTitleCase();
    sysinitclass_jur_AbstractCharClass_LazyJavaUnicodeIdentifierPart();
    sysinitclass_jur_AbstractCharClass_LazyJavaUnicodeIdentifierStart();
    sysinitclass_jur_AbstractCharClass_LazyWord();
    sysinitclass_jur_AbstractCharClass_LazyNonWord();
    sysinitclass_jur_AbstractCharClass_LazyNonSpace();
    sysinitclass_jur_AbstractCharClass_LazyNonDigit();
    sysinitclass_jur_AbstractCharClass_LazyRange();
    sysinitclass_jur_AbstractCharClass_LazySpecialsBlock();
    sysinitclass_jur_AbstractCharClass_LazyCategory();
    sysinitclass_jur_AbstractCharClass_LazyCategoryScope();
    sysinitclass_jur_CharClass_BitSetCharClass();
    sysinitclass_jur_AbstractCharClass_WithoutSurrogatesCharClass();
    sysinitclass_ju_TemplateCollections_SingleElementList();
    sysinitclass_jur_IntHash();
    sysinitclass_otpp_StringAmplifier();
    sysinitclass_otciu_UnicodeHelper();
    sysinitclass_otciu_CharMapping();
    sysinitclass_otciu_UnicodeHelper_Range();
    sysinitclass_otci_CharFlow();
    sysinitclass_otci_Base46();
    sysinitclass_ju_LinkedHashMap_LinkedHashMapEntry();
    sysinitclass_ju_HashMap_HashEntry();
    sysinitclass_ju_MapEntry();
    sysinitclass_ju_Map_Entry();
    sysinitclass_ju_AbstractList_1();
    sysinitclass_jl_UnsupportedOperationException();
    sysinitclass_jur_AbstractCharClass_SurrogatesCharClass();
    sysinitclass_ju_AbstractList_SubAbstractList();
    sysinitclass_ju_AbstractList_SubAbstractListRandomAccess();
    sysinitclass_jur_CharClass_1();
    sysinitclass_jur_CharClass_3();
    sysinitclass_jur_CharClass_2();
    sysinitclass_jur_CharClass_5();
    sysinitclass_jur_CharClass_4();
    sysinitclass_jur_CharClass_7();
    sysinitclass_jur_CharClass_6();
    sysinitclass_jur_CharClass_9();
    sysinitclass_jur_CharClass_8();
    sysinitclass_jur_CharClass_11();
    sysinitclass_jur_CharClass_10();
    sysinitclass_jur_CharClass_13();
    sysinitclass_jur_CharClass_12();
    sysinitclass_jur_CharClass_15();
    sysinitclass_jur_CharClass_14();
    sysinitclass_jur_CharClass_17();
    sysinitclass_jur_CharClass_16();
    sysinitclass_jur_BackReferencedSingleSet();
    sysinitclass_jur_AbstractCharClass_LazyJavaLowerCase_1();
    sysinitclass_jur_AbstractCharClass_LazyJavaUpperCase_1();
    sysinitclass_jur_AbstractCharClass_LazyJavaWhitespace_1();
    sysinitclass_jur_AbstractCharClass_LazyJavaMirrored_1();
    sysinitclass_jur_AbstractCharClass_LazyJavaDefined_1();
    sysinitclass_jur_AbstractCharClass_LazyJavaDigit_1();
    sysinitclass_jur_AbstractCharClass_LazyJavaIdentifierIgnorable_1();
    sysinitclass_jur_AbstractCharClass_LazyJavaISOControl_1();
    sysinitclass_jur_AbstractCharClass_LazyJavaJavaIdentifierPart_1();
    sysinitclass_jur_AbstractCharClass_LazyJavaJavaIdentifierStart_1();
    sysinitclass_jur_AbstractCharClass_LazyJavaLetter_1();
    sysinitclass_jur_AbstractCharClass_LazyJavaLetterOrDigit_1();
    sysinitclass_jur_AbstractCharClass_LazyJavaSpaceChar_1();
    sysinitclass_jur_AbstractCharClass_LazyJavaTitleCase_1();
    sysinitclass_jur_AbstractCharClass_LazyJavaUnicodeIdentifierPart_1();
    sysinitclass_jur_AbstractCharClass_LazyJavaUnicodeIdentifierStart_1();
    sysinitclass_jur_UnicodeCategory();
    sysinitclass_jur_UnicodeCategoryScope();
    sysinitclass_jn_CharBuffer();
    sysinitclass_jn_Buffer();
    sysinitclass_jl_Readable();
    sysinitclass_ju_ConcurrentModificationException();
    sysinitclass_jl_Object_Monitor();
    sysinitclass_jn_CharBufferNative();
    sysinitclass_jn_CharBufferImpl();
    sysinitclass_jn_ArrayBufferViewProvider();
    sysinitclass_jnf_AddressBasedBuffer();
    sysinitclass_jn_ByteBuffer();
    sysinitclass_jnc_CodingErrorAction();
    sysinitclass_jnc_CharsetEncoder();
    sysinitclass_jnc_CoderResult();
    sysinitclass_jl_IllegalStateException();
    sysinitclass_jnc_CoderMalfunctionError();
    sysinitclass_jl_Error();
    sysinitclass_jn_ByteBufferNative();
    sysinitclass_jn_NativeBuffer();
    sysinitclass_jn_ByteOrder();
    sysinitclass_jn_ReadOnlyBufferException();
    sysinitclass_jn_BufferOverflowException();
    sysinitclass_jnci_UTF8Encoder();
    sysinitclass_jnci_BufferedEncoder();
    sysinitclass_ji_IOException();
    sysinitclass_jnci_BufferedEncoder_Controller();
    sysinitclass_otcic_Console();
    sysinitclass_jn_BufferUnderflowException();
    sysinitclass_ju_AbstractList_SubAbstractList_SubAbstractListIterator();
    sysinitclass_ju_NoSuchElementException();
    sysinitclass_ju_AbstractList_TListIteratorImpl();
    sysinitclass_C();
    sysinitclass_Arr_C();
    sysinitclass_I();
    sysinitclass_Arr_I();
    sysinitclass_J();
    sysinitclass_Arr_J();
    sysinitclass_F();
    sysinitclass_Arr_F();
    sysinitclass_D();
    sysinitclass_Arr_D();
    sysinitclass_V();
    sysinitclass_B();
    sysinitclass_Arr_B();
    sysinitclass_S();
    sysinitclass_Arr_S();
    sysinitclass_Z();
    sysinitclass_Arr_Z();
    teavm_afterInitClasses();
    meth_otr_GC__clinit_();
    meth_otr_Fiber__clinit_();
    meth_otr_EventQueue__clinit_();
    teavm_getClassObject((TeaVM_Class*) &V_Cls);
    teavm_getClassObject((TeaVM_Class*) &I_Cls);
    teavm_getClassObject((TeaVM_Class*) &C_Cls);
    teavm_getClassObject((TeaVM_Class*) &jur_CharSet_Cls);
    teavm_getClassObject((TeaVM_Class*) &jur_SequenceSet_Cls);
    teavm_getClassObject((TeaVM_Class*) &jur_UnifiedQuantifierSet_Cls);
    teavm_getClassObject((TeaVM_Class*) &jur_LeafQuantifierSet_Cls);
    teavm_getClassObject((TeaVM_Class*) &jur_ReluctantQuantifierSet_Cls);
    teavm_getClassObject((TeaVM_Class*) &jur_PossessiveQuantifierSet_Cls);
    teavm_getClassObject((TeaVM_Class*) &jur_AltQuantifierSet_Cls);
    teavm_getClassObject((TeaVM_Class*) &jur_ReluctantAltQuantifierSet_Cls);
    teavm_getClassObject((TeaVM_Class*) &jur_PossessiveAltQuantifierSet_Cls);
    teavm_getClassObject((TeaVM_Class*) &jur_CompositeQuantifierSet_Cls);
    teavm_getClassObject((TeaVM_Class*) &jur_ReluctantCompositeQuantifierSet_Cls);
    teavm_getClassObject((TeaVM_Class*) &jur_PossessiveCompositeQuantifierSet_Cls);
    teavm_getClassObject((TeaVM_Class*) &jur_CompositeRangeSet_Cls);
    teavm_getClassObject((TeaVM_Class*) &jur_SupplRangeSet_Cls);
    teavm_getClassObject((TeaVM_Class*) &jur_RangeSet_Cls);
    teavm_getClassObject((TeaVM_Class*) &jur_AbstractCharClass_WithoutSurrogatesCharClass_Cls);
    teavm_getClassObject((TeaVM_Class*) &jur_CharClass_BitSetCharClass_Cls);
    teavm_getClassObject((TeaVM_Class*) &jur_CharClass_Cls);
    meth_otr_Fiber_startMain(teavm_parseArguments(argc, argv));
    meth_otr_EventQueue_process();
    return 0;
}
