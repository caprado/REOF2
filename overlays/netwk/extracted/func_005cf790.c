void func_005cf790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0x6b << 16;                                            // 0x005cf790: lui $a3, 0x6b
    a2 = 0;                                                     // 0x005cf794: move $a2, $zero
    a3 = 0x006ae3c0;  // a3 + -0x1c40                           // 0x005cf798: addiu $a3, $a3, -0x1c40
    v1 = 1;                                                     // 0x005cf79c: addiu $v1, $zero, 1
    a1 = 0x3e;                                                  // 0x005cf7a0: addiu $a1, $zero, 0x3e
label_0x5cf7a4:
    v0 = *(int8_t*)(a0);                                        // 0x005cf7a4: lb $v0, 0($a0)
    if (v0 != a1) goto label_0x5cf7b4;                          // 0x005cf7a8: bne $v0, $a1, 0x5cf7b4
    /* nop */                                                   // 0x005cf7ac: nop 
    a2 = v1;                                                    // 0x005cf7b0: move $a2, $v1
label_0x5cf7b4:
    *(uint8_t*)(a3) = v0;                                       // 0x005cf7b4: sb $v0, 0($a3)
    a0 = a0 + 1;                                                // 0x005cf7b8: addiu $a0, $a0, 1
    v0 = ((unsigned)0 < (unsigned)a2) ? 1 : 0;                  // 0x005cf7bc: sltu $v0, $zero, $a2
    v0 = v0 ^ 1;                                                // 0x005cf7c0: xori $v0, $v0, 1
    if (v0 != 0) goto label_0x5cf7a4;                           // 0x005cf7c4: bnez $v0, 0x5cf7a4
    a3 = a3 + 1;                                                // 0x005cf7c8: addiu $a3, $a3, 1
    return;                                                     // 0x005cf7cc: jr $ra
    v0 = a0;                                                    // 0x005cf7d0: move $v0, $a0
}