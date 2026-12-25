/** @category game/state @status complete @author caprado */
void func_00543650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a2 & 0xff;                                             // 0x00543650: andi $v1, $a2, 0xff
    a2 = 1;                                                     // 0x00543654: addiu $a2, $zero, 1
    v1 = v1 << 1;                                               // 0x00543658: sll $v1, $v1, 1
    a2 = a2 << a1;                                              // 0x0054365c: sllv $a2, $a2, $a1
    a1 = a0 << 1;                                               // 0x00543660: sll $a1, $a0, 1
    a0 = a1 + a0;                                               // 0x00543664: addu $a0, $a1, $a0
    a1 = ~(a2 | 0);                                             // 0x00543668: nor $a1, $a2, $zero
    a2 = a1 & 0xffff;                                           // 0x0054366c: andi $a2, $a1, 0xffff
    a1 = a0 << 2;                                               // 0x00543670: sll $a1, $a0, 2
    a0 = 0x49 << 16;                                            // 0x00543674: lui $a0, 0x49
    a0 = 0x00490210;  // a0 + 0x210                             // 0x00543678: addiu $a0, $a0, 0x210
    a0 = a0 + a1;                                               // 0x0054367c: addu $a0, $a0, $a1
    a0 = v1 + a0;                                               // 0x00543680: addu $a0, $v1, $a0
    v1 = *(uint16_t*)(a0);                                      // 0x00543684: lhu $v1, 0($a0)
    v1 = v1 & a2;                                               // 0x00543688: and $v1, $v1, $a2
    return;                                                     // 0x0054368c: jr $ra
    *(uint16_t*)(a0) = v1;                                      // 0x00543690: sh $v1, 0($a0)
}