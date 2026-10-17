void func_00613ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00613ca0: addiu $sp, $sp, -0x30
    v0 = a1;                                                    // 0x00613ca4: move $v0, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00613ca8: sd $ra, 0x10($sp)
    a1 = a0 + 0x38;                                             // 0x00613cac: addiu $a1, $a0, 0x38
    *(vec128_t*)(sp) = s0;                                      // 0x00613cb0: sq $s0, 0($sp)
    a0 = sp + 0x28;                                             // 0x00613cb4: addiu $a0, $sp, 0x28
    s0 = a2;                                                    // 0x00613cb8: move $s0, $a2
    func_00349f50();  // 349f50                                 // 0x00613cbc: jal 0x349f50
    a2 = v0;                                                    // 0x00613cc0: move $a2, $v0
    v1 = *(uint16_t*)((sp) + 0x2a);                             // 0x00613cc4: lhu $v1, 0x2a($sp)
    v0 = (unsigned)s0 >> 1;                                     // 0x00613cc8: srl $v0, $s0, 1
    v0 = v0 & 0xffff;                                           // 0x00613ccc: andi $v0, $v0, 0xffff
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00613cd0: ld $ra, 0x10($sp)
    v0 = v1 + v0;                                               // 0x00613cd4: addu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x00613cd8: andi $v0, $v0, 0xffff
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x00613cdc: sltu $v0, $s0, $v0
    s0 = *(vec128_t*)(sp);                                      // 0x00613ce0: lq $s0, 0($sp)
    v0 = v0 ^ 1;                                                // 0x00613ce4: xori $v0, $v0, 1
    return;                                                     // 0x00613ce8: jr $ra
    sp = sp + 0x30;                                             // 0x00613cec: addiu $sp, $sp, 0x30
}