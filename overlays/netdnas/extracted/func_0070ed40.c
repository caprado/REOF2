void func_0070ed40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070ed40: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0070ed44: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0070ed48: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070ed4c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070ed50: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x0070ed54: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0070ed58: sd $ra, 0x18($sp)
    a3 = *(int32_t*)((s0) + 4);                                 // 0x0070ed5c: lw $a3, 4($s0)
    a2 = *(int32_t*)((s0) + 8);                                 // 0x0070ed60: lw $a2, 8($s0)
    s1 = a3 << 3;                                               // 0x0070ed64: sll $s1, $a3, 3
    t0 = a3 + 1;                                                // 0x0070ed68: addiu $t0, $a3, 1
    v1 = a2 + s1;                                               // 0x0070ed6c: addu $v1, $a2, $s1
    v0 = *(int64_t*)((v1) + -8);                                // 0x0070ed70: ld $v0, -8($v1)
    if (v0 == 0) goto label_0x70edd0;                           // 0x0070ed74: beqz $v0, 0x70edd0
    a0 = a2;                                                    // 0x0070ed78: move $a0, $a2
    v0 = *(int32_t*)(s0);                                       // 0x0070ed7c: lw $v0, 0($s0)
    v0 = (v0 < t0) ? 1 : 0;                                     // 0x0070ed80: slt $v0, $v0, $t0
    if (v0 == 0) { a1 = a0; goto label_0x70eda4; }              // 0x0070ed84: beqzl $v0, 0x70eda4
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ed88: move $a1, $a0
    func_0070d900();  // 70d900                                 // 0x0070ed8c: jal 0x70d900
    a0 = a3 + 2;                                                // 0x0070ed90: addiu $a0, $a3, 2
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x70ede4; } // 0x0070ed94: bnezl $v0, 0x70ede4
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ed98: ld $s0, 0($sp)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0070ed9c: lw $a0, 8($s0)
    a1 = a0;                                                    // 0x0070eda0: move $a1, $a0
label_0x70eda4:
    a0 = a0 + 8;                                                // 0x0070eda4: addiu $a0, $a0, 8
    func_007142d8();  // 7142d8                                 // 0x0070eda8: jal 0x7142d8
    a2 = s1;                                                    // 0x0070edac: move $a2, $s1
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0070edb0: lw $a0, 8($s0)
    v0 = 0;                                                     // 0x0070edb4: move $v0, $zero
    *(uint64_t*)(a0) = s2;                                      // 0x0070edb8: sd $s2, 0($a0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x0070edbc: lw $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x0070edc0: addiu $v1, $v1, 1
    goto label_0x70ede0;                                        // 0x0070edc4: b 0x70ede0
    *(uint32_t*)((s0) + 4) = v1;                                // 0x0070edc8: sw $v1, 4($s0)
    /* nop */                                                   // 0x0070edcc: nop 
label_0x70edd0:
    v1 = 1;                                                     // 0x0070edd0: addiu $v1, $zero, 1
    *(uint64_t*)(a2) = s2;                                      // 0x0070edd4: sd $s2, 0($a2)
    *(uint32_t*)((s0) + 4) = v1;                                // 0x0070edd8: sw $v1, 4($s0)
    v0 = 0;                                                     // 0x0070eddc: move $v0, $zero
label_0x70ede0:
    s0 = *(int64_t*)(sp);                                       // 0x0070ede0: ld $s0, 0($sp)
label_0x70ede4:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070ede4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070ede8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0070edec: ld $ra, 0x18($sp)
    return;                                                     // 0x0070edf0: jr $ra
    sp = sp + 0x20;                                             // 0x0070edf4: addiu $sp, $sp, 0x20
}