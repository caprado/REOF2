void func_006f7db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f7db0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f7db4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f7db8: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006f7dbc: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006f7dc0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006f7dc4: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f7dc8: sd $ra, 0x30($sp)
    if (s1 != 0) goto label_0x6f7ddc;                           // 0x006f7dcc: bnez $s1, 0x6f7ddc
    s0 = 0;                                                     // 0x006f7dd0: move $s0, $zero
    goto label_0x6f7e60;                                        // 0x006f7dd4: b 0x6f7e60
    v0 = 0;                                                     // 0x006f7dd8: move $v0, $zero
label_0x6f7ddc:
    func_006f7d88();  // 6f7d88                                 // 0x006f7ddc: jal 0x6f7d88
    a0 = s1;                                                    // 0x006f7de0: move $a0, $s1
    v1 = v0;                                                    // 0x006f7de4: move $v1, $v0
    v0 = 0x1c;                                                  // 0x006f7de8: addiu $v0, $zero, 0x1c
    if (v1 == v0) goto label_0x6f7e20;                          // 0x006f7dec: beq $v1, $v0, 0x6f7e20
    v0 = (v1 < 0x1d) ? 1 : 0;                                   // 0x006f7df0: slti $v0, $v1, 0x1d
    if (v0 == 0) goto label_0x6f7e0c;                           // 0x006f7df4: beqz $v0, 0x6f7e0c
    v0 = 6;                                                     // 0x006f7df8: addiu $v0, $zero, 6
    if (v1 == v0) { s0 = 0x31; goto label_0x6f7e28; }           // 0x006f7dfc: beql $v1, $v0, 0x6f7e28
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7e00: addiu $s0, $zero, 0x31
    goto label_0x6f7e28;                                        // 0x006f7e04: b 0x6f7e28
    /* nop */                                                   // 0x006f7e08: nop 
label_0x6f7e0c:
    v0 = 0x74;                                                  // 0x006f7e0c: addiu $v0, $zero, 0x74
    if (v1 != v0) goto label_0x6f7e28;                          // 0x006f7e10: bne $v1, $v0, 0x6f7e28
    v0 = 6;                                                     // 0x006f7e14: addiu $v0, $zero, 6
    goto label_0x6f7e28;                                        // 0x006f7e18: b 0x6f7e28
    s0 = 0x12;                                                  // 0x006f7e1c: addiu $s0, $zero, 0x12
label_0x6f7e20:
    s0 = 0x44;                                                  // 0x006f7e20: addiu $s0, $zero, 0x44
    v0 = 6;                                                     // 0x006f7e24: addiu $v0, $zero, 6
label_0x6f7e28:
    if (s2 == v0) goto label_0x6f7e40;                          // 0x006f7e28: beq $s2, $v0, 0x6f7e40
    v0 = 0x200;                                                 // 0x006f7e2c: addiu $v0, $zero, 0x200
    if (s2 == v0) { s0 = s0 | 0x200; goto label_0x6f7e44; }     // 0x006f7e30: beql $s2, $v0, 0x6f7e44
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7e34: ori $s0, $s0, 0x200
    goto label_0x6f7e44;                                        // 0x006f7e38: b 0x6f7e44
    /* nop */                                                   // 0x006f7e3c: nop 
label_0x6f7e40:
    s0 = s0 | 0x100;                                            // 0x006f7e40: ori $s0, $s0, 0x100
label_0x6f7e44:
    func_006f7bb8();  // 6f7bb8                                 // 0x006f7e44: jal 0x6f7bb8
    a0 = s1;                                                    // 0x006f7e48: move $a0, $s1
    v1 = 0x200;                                                 // 0x006f7e4c: addiu $v1, $zero, 0x200
    a0 = s0 | 0x1000;                                           // 0x006f7e50: ori $a0, $s0, 0x1000
    v1 = (v1 < v0) ? 1 : 0;                                     // 0x006f7e54: slt $v1, $v1, $v0
    v0 = a0;                                                    // 0x006f7e58: move $v0, $a0
    if (v1 != 0) v0 = s0;                                       // 0x006f7e5c: movn $v0, $s0, $v1
label_0x6f7e60:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f7e60: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f7e64: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f7e68: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f7e6c: ld $s0, 0($sp)
    return;                                                     // 0x006f7e70: jr $ra
    sp = sp + 0x40;                                             // 0x006f7e74: addiu $sp, $sp, 0x40
}