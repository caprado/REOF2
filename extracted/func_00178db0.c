void func_00178db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00178db0: addiu $sp, $sp, -0x40
    v0 = 0;                                                     // 0x00178db4: move $v0, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00178db8: sd $s2, 0x10($sp)
    s2 = 0;                                                     // 0x00178dbc: move $s2, $zero
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00178dc0: sd $s4, 0x20($sp)
    s4 = a1;                                                    // 0x00178dc4: move $s4, $a1
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00178dc8: sd $s5, 0x28($sp)
    s5 = a0;                                                    // 0x00178dcc: move $s5, $a0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00178dd0: sd $s6, 0x30($sp)
    s6 = 0x26 << 16;                                            // 0x00178dd4: lui $s6, 0x26
    *(uint64_t*)(sp) = s0;                                      // 0x00178dd8: sd $s0, 0($sp)
    a0 = 0x002678b8;  // s6 + 0x78b8                            // 0x00178ddc: addiu $a0, $s6, 0x78b8
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00178de0: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00178de4: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x00178de8: sd $ra, 0x38($sp)
    s1 = g_002678b8;  // Global at 0x002678b8                   // 0x00178dec: lw $s1, 0($a0)
    v1 = g_002678bc;  // Global at 0x002678bc                   // 0x00178df0: lw $v1, 4($a0)
    v1 = (v1 < s1) ? 1 : 0;                                     // 0x00178df4: slt $v1, $v1, $s1
    if (v1 == 0) goto label_0x178e50;                           // 0x00178df8: beqz $v1, 0x178e50
    s3 = g_002678c0;  // Global at 0x002678c0                   // 0x00178dfc: lw $s3, 8($a0)
    s0 = 0;                                                     // 0x00178e00: move $s0, $zero
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00178e04: slt $v0, $s0, $s1
label_0x178e08:
    if (v0 == 0) { a0 = s2; goto label_0x178e30; }              // 0x00178e08: beqzl $v0, 0x178e30
    /* (delay slot executed only when the branch above is taken) */  // 0x00178e0c: move $a0, $s2
    v0 = s0 << 4;                                               // 0x00178e10: sll $v0, $s0, 4
    s0 = s0 + 1;                                                // 0x00178e14: addiu $s0, $s0, 1
    s2 = s3 + v0;                                               // 0x00178e18: addu $s2, $s3, $v0
    func_00178f48();  // 178f48                                 // 0x00178e1c: jal 0x178f48
    a0 = s2;                                                    // 0x00178e20: move $a0, $s2
    if (v0 == 0) goto label_0x178e08;                           // 0x00178e24: beqz $v0, 0x178e08
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00178e28: slt $v0, $s0, $s1
    a0 = s2;                                                    // 0x00178e2c: move $a0, $s2
label_0x178e30:
    a1 = s5;                                                    // 0x00178e30: move $a1, $s5
    func_00178ee0();  // 178ee0                                 // 0x00178e34: jal 0x178ee0
    a2 = s4;                                                    // 0x00178e38: move $a2, $s4
    a0 = s6 + 0x78b8;                                           // 0x00178e3c: addiu $a0, $s6, 0x78b8
    v1 = *(int32_t*)((a0) + 4);                                 // 0x00178e40: lw $v1, 4($a0)
    v0 = s2;                                                    // 0x00178e44: move $v0, $s2
    v1 = v1 + 1;                                                // 0x00178e48: addiu $v1, $v1, 1
    *(uint32_t*)((a0) + 4) = v1;                                // 0x00178e4c: sw $v1, 4($a0)
label_0x178e50:
    s0 = *(int64_t*)(sp);                                       // 0x00178e50: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00178e54: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00178e58: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00178e5c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00178e60: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00178e64: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00178e68: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00178e6c: ld $ra, 0x38($sp)
    return;                                                     // 0x00178e70: jr $ra
    sp = sp + 0x40;                                             // 0x00178e74: addiu $sp, $sp, 0x40
}