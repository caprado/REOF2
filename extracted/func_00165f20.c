void func_00165f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00165f20: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00165f24: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00165f28: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00165f2c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00165f30: sd $ra, 0x10($sp)
    func_00169af0();  // 169af0                                 // 0x00165f34: jal 0x169af0
    s1 = a1;                                                    // 0x00165f38: move $s1, $a1
    a1 = 0xff00 << 16;                                          // 0x00165f3c: lui $a1, 0xff00
    if (v0 == 0) goto label_0x165f60;                           // 0x00165f40: beqz $v0, 0x165f60
    a0 = 0;                                                     // 0x00165f44: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00165f48: ld $s0, 0($sp)
    a1 = 0xff0001a3;  // a1 | 0x1a3                             // 0x00165f4c: ori $a1, $a1, 0x1a3
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00165f50: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00165f54: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x00165f58: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00165f5c: addiu $sp, $sp, 0x20
label_0x165f60:
    a0 = s0;                                                    // 0x00165f60: move $a0, $s0
    func_001752e8();  // 1752e8                                 // 0x00165f64: jal 0x1752e8
    a1 = 6;                                                     // 0x00165f68: addiu $a1, $zero, 6
    a0 = s0;                                                    // 0x00165f6c: move $a0, $s0
    if (v0 == 0) goto label_0x165f88;                           // 0x00165f70: beqz $v0, 0x165f88
    a1 = s1;                                                    // 0x00165f74: move $a1, $s1
    v0 = *(int32_t*)((s0) + 0x1c84);                            // 0x00165f78: lw $v0, 0x1c84($s0)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x00165f7c: lw $v1, 0xc($v0)
    /* call function at address in v1 */                        // 0x00165f80: jalr $v1
    /* nop */                                                   // 0x00165f84: nop 
label_0x165f88:
    s0 = *(int64_t*)(sp);                                       // 0x00165f88: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00165f8c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00165f90: ld $ra, 0x10($sp)
    return;                                                     // 0x00165f94: jr $ra
    sp = sp + 0x20;                                             // 0x00165f98: addiu $sp, $sp, 0x20
}