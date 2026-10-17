void func_00710d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00710d70: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00710d74: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00710d78: sd $ra, 8($sp)
    func_00710dd8();  // 710dd8                                 // 0x00710d7c: jal 0x710dd8
    s0 = a0;                                                    // 0x00710d80: move $s0, $a0
    v1 = s0 + 0x78;                                             // 0x00710d84: addiu $v1, $s0, 0x78
    v0 = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x00710d88: sltu $v0, $s0, $v1
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x710dcc; } // 0x00710d8c: beqzl $v0, 0x710dcc
    /* (delay slot executed only when the branch above is taken) */  // 0x00710d90: ld $s0, 0($sp)
    a0 = *(int32_t*)(s0);                                       // 0x00710d94: lw $a0, 0($s0)
label_0x710d98:
    v0 = *(int32_t*)(v1);                                       // 0x00710d98: lw $v0, 0($v1)
    *(uint32_t*)(s0) = v0;                                      // 0x00710d9c: sw $v0, 0($s0)
    *(uint32_t*)(v1) = a0;                                      // 0x00710da0: sw $a0, 0($v1)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x00710da4: lw $v0, 4($v1)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00710da8: lw $a0, 4($s0)
    *(uint32_t*)((s0) + 4) = v0;                                // 0x00710dac: sw $v0, 4($s0)
    s0 = s0 + 8;                                                // 0x00710db0: addiu $s0, $s0, 8
    *(uint32_t*)((v1) + 4) = a0;                                // 0x00710db4: sw $a0, 4($v1)
    v1 = v1 + -8;                                               // 0x00710db8: addiu $v1, $v1, -8
    v0 = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x00710dbc: sltu $v0, $s0, $v1
    if (v0 != 0) { a0 = *(int32_t*)(s0); goto label_0x710d98; } // 0x00710dc0: bnezl $v0, 0x710d98
    /* (delay slot executed only when the branch above is taken) */  // 0x00710dc4: lw $a0, 0($s0)
    s0 = *(int64_t*)(sp);                                       // 0x00710dc8: ld $s0, 0($sp)
label_0x710dcc:
    ra = *(int64_t*)((sp) + 8);                                 // 0x00710dcc: ld $ra, 8($sp)
    return;                                                     // 0x00710dd0: jr $ra
    sp = sp + 0x10;                                             // 0x00710dd4: addiu $sp, $sp, 0x10
}