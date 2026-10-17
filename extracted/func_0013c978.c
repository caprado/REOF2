void func_0013c978() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013c978: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0013c97c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0013c980: move $s0, $a0
    if (s0 == 0) goto label_0x13c9b8;                           // 0x0013c984: beqz $s0, 0x13c9b8
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0013c988: sd $ra, 8($sp)
    func_0013cc38();  // 13cc38                                 // 0x0013c98c: jal 0x13cc38
    /* nop */                                                   // 0x0013c990: nop 
    a1 = 0;                                                     // 0x0013c994: move $a1, $zero
    *(uint8_t*)(s0) = 0;                                        // 0x0013c998: sb $zero, 0($s0)
    a0 = s0;                                                    // 0x0013c99c: move $a0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x0013c9a0: ld $ra, 8($sp)
    a2 = 0x238;                                                 // 0x0013c9a4: addiu $a2, $zero, 0x238
    s0 = *(int64_t*)(sp);                                       // 0x0013c9a8: ld $s0, 0($sp)
    return func_00107c70();  // Tail call                       // 0x0013c9ac: j 0x107c70
    sp = sp + 0x10;                                             // 0x0013c9b0: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0013c9b4: nop 
label_0x13c9b8:
    s0 = *(int64_t*)(sp);                                       // 0x0013c9b8: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0013c9bc: ld $ra, 8($sp)
    return;                                                     // 0x0013c9c0: jr $ra
    sp = sp + 0x10;                                             // 0x0013c9c4: addiu $sp, $sp, 0x10
}