/** @category game/state @status complete @author caprado */
void func_005436a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a2 & 0xff;                                             // 0x005436a0: andi $v1, $a2, 0xff
    a2 = 1;                                                     // 0x005436a4: addiu $a2, $zero, 1
    v1 = v1 << 1;                                               // 0x005436a8: sll $v1, $v1, 1
    a2 = a2 << a1;                                              // 0x005436ac: sllv $a2, $a2, $a1
    a1 = a0 << 1;                                               // 0x005436b0: sll $a1, $a0, 1
    a2 = a2 & 0xffff;                                           // 0x005436b4: andi $a2, $a2, 0xffff
    a0 = a1 + a0;                                               // 0x005436b8: addu $a0, $a1, $a0
    a1 = a0 << 2;                                               // 0x005436bc: sll $a1, $a0, 2
    a0 = 0x49 << 16;                                            // 0x005436c0: lui $a0, 0x49
    a0 = 0x00490210;  // a0 + 0x210                             // 0x005436c4: addiu $a0, $a0, 0x210
    a0 = a0 + a1;                                               // 0x005436c8: addu $a0, $a0, $a1
    a0 = v1 + a0;                                               // 0x005436cc: addu $a0, $v1, $a0
    v1 = *(uint16_t*)(a0);                                      // 0x005436d0: lhu $v1, 0($a0)
    v1 = v1 | a2;                                               // 0x005436d4: or $v1, $v1, $a2
    return;                                                     // 0x005436d8: jr $ra
    *(uint16_t*)(a0) = v1;                                      // 0x005436dc: sh $v1, 0($a0)
}