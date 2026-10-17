void func_0016bcb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0016bcb0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0016bcb4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0016bcb8: sd $ra, 8($sp)
    func_00169af0();  // 169af0                                 // 0x0016bcbc: jal 0x169af0
    s0 = a0;                                                    // 0x0016bcc0: move $s0, $a0
    a1 = 0xff00 << 16;                                          // 0x0016bcc4: lui $a1, 0xff00
    a0 = s0;                                                    // 0x0016bcc8: move $a0, $s0
    if (v0 == 0) goto label_0x16bcf0;                           // 0x0016bccc: beqz $v0, 0x16bcf0
    a1 = 0xff000183;  // a1 | 0x183                             // 0x0016bcd0: ori $a1, $a1, 0x183
    func_001698d0();  // 1698d0                                 // 0x0016bcd4: jal 0x1698d0
    a0 = 0;                                                     // 0x0016bcd8: move $a0, $zero
    v0 = 0;                                                     // 0x0016bcdc: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0016bce0: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0016bce4: ld $ra, 8($sp)
    return;                                                     // 0x0016bce8: jr $ra
    sp = sp + 0x10;                                             // 0x0016bcec: addiu $sp, $sp, 0x10
label_0x16bcf0:
    s0 = *(int64_t*)(sp);                                       // 0x0016bcf0: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0016bcf4: ld $ra, 8($sp)
    return func_00170508();  // Tail call                       // 0x0016bcf8: j 0x170508
    sp = sp + 0x10;                                             // 0x0016bcfc: addiu $sp, $sp, 0x10
}