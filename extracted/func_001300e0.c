void func_001300e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001300e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x001300e4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x001300e8: move $s0, $a0
    if (s0 == 0) goto label_0x130128;                           // 0x001300ec: beqz $s0, 0x130128
    *(uint64_t*)((sp) + 8) = ra;                                // 0x001300f0: sd $ra, 8($sp)
    func_00130408();  // 130408                                 // 0x001300f4: jal 0x130408
    /* nop */                                                   // 0x001300f8: nop 
    func_00130220();  // 130220                                 // 0x001300fc: jal 0x130220
    a0 = s0;                                                    // 0x00130100: move $a0, $s0
    *(uint8_t*)(s0) = 0;                                        // 0x00130104: sb $zero, 0($s0)
    a0 = s0;                                                    // 0x00130108: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0013010c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00130110: ld $ra, 8($sp)
    a1 = 0;                                                     // 0x00130114: move $a1, $zero
    a2 = 0x5c;                                                  // 0x00130118: addiu $a2, $zero, 0x5c
    return func_00107c70();  // Tail call                       // 0x0013011c: j 0x107c70
    sp = sp + 0x10;                                             // 0x00130120: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x00130124: nop 
label_0x130128:
    s0 = *(int64_t*)(sp);                                       // 0x00130128: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0013012c: ld $ra, 8($sp)
    return;                                                     // 0x00130130: jr $ra
    sp = sp + 0x10;                                             // 0x00130134: addiu $sp, $sp, 0x10
}