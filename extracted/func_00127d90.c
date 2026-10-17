void func_00127d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00127d90: addiu $sp, $sp, -0x10
    v0 = 0x1f << 16;                                            // 0x00127d94: lui $v0, 0x1f
    *(uint64_t*)(sp) = s0;                                      // 0x00127d98: sd $s0, 0($sp)
    s0 = 0x001f2db8;  // v0 + 0x2db8                            // 0x00127d9c: addiu $s0, $v0, 0x2db8
    a1 = a0;                                                    // 0x00127da0: move $a1, $a0
    a0 = s0;                                                    // 0x00127da4: move $a0, $s0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00127da8: sd $ra, 8($sp)
    func_0010b2a0();  // 10b2a0                                 // 0x00127dac: jal 0x10b2a0
    a2 = 0xff;                                                  // 0x00127db0: addiu $a2, $zero, 0xff
    v1 = 0x1f << 16;                                            // 0x00127db4: lui $v1, 0x1f
    v1 = *(int32_t*)((v1) + 0x2db0);                            // 0x00127db8: lw $v1, 0x2db0($v1)
    if (v1 == 0) goto label_0x127dd0;                           // 0x00127dbc: beqz $v1, 0x127dd0
    a1 = s0;                                                    // 0x00127dc0: move $a1, $s0
    v0 = 0x1f << 16;                                            // 0x00127dc4: lui $v0, 0x1f
    /* call function at address in v1 */                        // 0x00127dc8: jalr $v1
    a0 = g_001f2db4;  // Global at 0x001f2db4                   // 0x00127dcc: lw $a0, 0x2db4($v0)
label_0x127dd0:
    a0 = s0;                                                    // 0x00127dd0: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x00127dd4: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00127dd8: ld $ra, 8($sp)
    return func_001414c0();  // Tail call                       // 0x00127ddc: j 0x1414c0
    sp = sp + 0x10;                                             // 0x00127de0: addiu $sp, $sp, 0x10
}