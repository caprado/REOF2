void func_006f85a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f85a8: addiu $sp, $sp, -0x10
    v0 = 0x301;                                                 // 0x006f85ac: addiu $v0, $zero, 0x301
    if (a0 != v0) goto label_0x6f85c8;                          // 0x006f85b0: bne $a0, $v0, 0x6f85c8
    *(uint64_t*)(sp) = ra;                                      // 0x006f85b4: sd $ra, 0($sp)
    func_006f85d8();  // 6f85d8                                 // 0x006f85b8: jal 0x6f85d8
    /* nop */                                                   // 0x006f85bc: nop 
    goto label_0x6f85d0;                                        // 0x006f85c0: b 0x6f85d0
    ra = *(int64_t*)(sp);                                       // 0x006f85c4: ld $ra, 0($sp)
label_0x6f85c8:
    v0 = 0;                                                     // 0x006f85c8: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006f85cc: ld $ra, 0($sp)
label_0x6f85d0:
    return;                                                     // 0x006f85d0: jr $ra
    sp = sp + 0x10;                                             // 0x006f85d4: addiu $sp, $sp, 0x10
}