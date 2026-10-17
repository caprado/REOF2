void func_00174c18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00174c18: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00174c1c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00174c20: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00174c24: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00174c28: sd $ra, 0x10($sp)
    func_00169af0();  // 169af0                                 // 0x00174c2c: jal 0x169af0
    s1 = a1;                                                    // 0x00174c30: move $s1, $a1
    a1 = 0xff00 << 16;                                          // 0x00174c34: lui $a1, 0xff00
    if (v0 == 0) goto label_0x174c58;                           // 0x00174c38: beqz $v0, 0x174c58
    a0 = 0;                                                     // 0x00174c3c: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00174c40: ld $s0, 0($sp)
    a1 = 0xff000159;  // a1 | 0x159                             // 0x00174c44: ori $a1, $a1, 0x159
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00174c48: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00174c4c: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x00174c50: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00174c54: addiu $sp, $sp, 0x20
label_0x174c58:
    v1 = *(int32_t*)((s0) + 0x2ab0);                            // 0x00174c58: lw $v1, 0x2ab0($s0)
    if (v1 == 0) { s0 = *(int64_t*)(sp); goto label_0x174c78; } // 0x00174c5c: beqzl $v1, 0x174c78
    /* (delay slot executed only when the branch above is taken) */  // 0x00174c60: ld $s0, 0($sp)
    *(uint32_t*)((v1) + 0xdb0) = s1;                            // 0x00174c64: sw $s1, 0xdb0($v1)
    func_00174f18();  // 174f18                                 // 0x00174c68: jal 0x174f18
    a0 = s0;                                                    // 0x00174c6c: move $a0, $s0
    v0 = 0;                                                     // 0x00174c70: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00174c74: ld $s0, 0($sp)
label_0x174c78:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00174c78: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00174c7c: ld $ra, 0x10($sp)
    return;                                                     // 0x00174c80: jr $ra
    sp = sp + 0x20;                                             // 0x00174c84: addiu $sp, $sp, 0x20
}