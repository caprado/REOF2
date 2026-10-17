void func_00127de8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00127de8: addiu $sp, $sp, -0x20
    v0 = 0x1f << 16;                                            // 0x00127dec: lui $v0, 0x1f
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00127df0: sd $s1, 8($sp)
    s1 = 0x001f2db8;  // v0 + 0x2db8                            // 0x00127df4: addiu $s1, $v0, 0x2db8
    *(uint64_t*)(sp) = s0;                                      // 0x00127df8: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00127dfc: move $s0, $a1
    a2 = 0xff;                                                  // 0x00127e00: addiu $a2, $zero, 0xff
    a1 = a0;                                                    // 0x00127e04: move $a1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00127e08: sd $ra, 0x10($sp)
    func_0010b2a0();  // 10b2a0                                 // 0x00127e0c: jal 0x10b2a0
    a0 = s1;                                                    // 0x00127e10: move $a0, $s1
    a0 = s1;                                                    // 0x00127e14: move $a0, $s1
    a1 = s0;                                                    // 0x00127e18: move $a1, $s0
    func_0010af38();  // 10af38                                 // 0x00127e1c: jal 0x10af38
    a2 = 0xff;                                                  // 0x00127e20: addiu $a2, $zero, 0xff
    v1 = 0x1f << 16;                                            // 0x00127e24: lui $v1, 0x1f
    v1 = *(int32_t*)((v1) + 0x2db0);                            // 0x00127e28: lw $v1, 0x2db0($v1)
    if (v1 == 0) goto label_0x127e40;                           // 0x00127e2c: beqz $v1, 0x127e40
    a1 = s1;                                                    // 0x00127e30: move $a1, $s1
    v0 = 0x1f << 16;                                            // 0x00127e34: lui $v0, 0x1f
    /* call function at address in v1 */                        // 0x00127e38: jalr $v1
    a0 = g_001f2db4;  // Global at 0x001f2db4                   // 0x00127e3c: lw $a0, 0x2db4($v0)
label_0x127e40:
    a0 = s1;                                                    // 0x00127e40: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00127e44: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00127e48: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00127e4c: ld $ra, 0x10($sp)
    return func_001414c0();  // Tail call                       // 0x00127e50: j 0x1414c0
    sp = sp + 0x20;                                             // 0x00127e54: addiu $sp, $sp, 0x20
}