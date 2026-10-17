void func_00174d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00174d10: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00174d14: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00174d18: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00174d1c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00174d20: sd $ra, 0x10($sp)
    func_00169af0();  // 169af0                                 // 0x00174d24: jal 0x169af0
    s1 = a1;                                                    // 0x00174d28: move $s1, $a1
    a1 = 0xff00 << 16;                                          // 0x00174d2c: lui $a1, 0xff00
    if (v0 == 0) goto label_0x174d50;                           // 0x00174d30: beqz $v0, 0x174d50
    a0 = 0;                                                     // 0x00174d34: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00174d38: ld $s0, 0($sp)
    a1 = 0xff00015b;  // a1 | 0x15b                             // 0x00174d3c: ori $a1, $a1, 0x15b
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00174d40: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00174d44: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x00174d48: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00174d4c: addiu $sp, $sp, 0x20
label_0x174d50:
    v1 = *(int32_t*)((s0) + 0x2ab0);                            // 0x00174d50: lw $v1, 0x2ab0($s0)
    if (v1 == 0) { s0 = *(int64_t*)(sp); goto label_0x174d70; } // 0x00174d54: beqzl $v1, 0x174d70
    /* (delay slot executed only when the branch above is taken) */  // 0x00174d58: ld $s0, 0($sp)
    *(uint32_t*)((v1) + 0xdbc) = s1;                            // 0x00174d5c: sw $s1, 0xdbc($v1)
    func_00174f18();  // 174f18                                 // 0x00174d60: jal 0x174f18
    a0 = s0;                                                    // 0x00174d64: move $a0, $s0
    v0 = 0;                                                     // 0x00174d68: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00174d6c: ld $s0, 0($sp)
label_0x174d70:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00174d70: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00174d74: ld $ra, 0x10($sp)
    return;                                                     // 0x00174d78: jr $ra
    sp = sp + 0x20;                                             // 0x00174d7c: addiu $sp, $sp, 0x20
}