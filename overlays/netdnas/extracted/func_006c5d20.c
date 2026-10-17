void func_006c5d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006c5d20: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c5d24: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c5d28: sd $s4, 0x40($sp)
    s5 = a2;                                                    // 0x006c5d2c: move $s5, $a2
    s4 = a0;                                                    // 0x006c5d30: move $s4, $a0
    v0 = s5 << 4;                                               // 0x006c5d34: sll $v0, $s5, 4
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006c5d38: sd $fp, 0x80($sp)
    v0 = v0 + s4;                                               // 0x006c5d3c: addu $v0, $v0, $s4
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006c5d40: sd $s7, 0x70($sp)
    fp = s5 << 1;                                               // 0x006c5d44: sll $fp, $s5, 1
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c5d48: sd $s6, 0x60($sp)
    s7 = a3;                                                    // 0x006c5d4c: move $s7, $a3
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c5d50: sd $s3, 0x30($sp)
    s6 = a1;                                                    // 0x006c5d54: move $s6, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c5d58: sd $s2, 0x20($sp)
    s3 = s6;                                                    // 0x006c5d5c: move $s3, $s6
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c5d60: sd $s1, 0x10($sp)
    s2 = s4 + 8;                                                // 0x006c5d64: addiu $s2, $s4, 8
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006c5d68: sd $ra, 0x90($sp)
    s1 = s5 + -1;                                               // 0x006c5d6c: addiu $s1, $s5, -1
    *(uint64_t*)(sp) = s0;                                      // 0x006c5d70: sd $s0, 0($sp)
    *(uint64_t*)((v0) + -8) = 0;                                // 0x006c5d74: sd $zero, -8($v0)
    if (s1 <= 0) goto label_0x6c5da8;                           // 0x006c5d78: blez $s1, 0x6c5da8
    *(uint64_t*)(s4) = 0;                                       // 0x006c5d7c: sd $zero, 0($s4)
    s3 = s6 + 8;                                                // 0x006c5d80: addiu $s3, $s6, 8
    a3 = *(int64_t*)(s6);                                       // 0x006c5d84: ld $a3, 0($s6)
    a0 = s2;                                                    // 0x006c5d88: move $a0, $s2
    a1 = s3;                                                    // 0x006c5d8c: move $a1, $s3
    func_006c66b0();  // 6c66b0                                 // 0x006c5d90: jal 0x6c66b0
    a2 = s1;                                                    // 0x006c5d94: move $a2, $s1
    v1 = s1 << 3;                                               // 0x006c5d98: sll $v1, $s1, 3
    v1 = v1 + s2;                                               // 0x006c5d9c: addu $v1, $v1, $s2
    *(uint64_t*)(v1) = v0;                                      // 0x006c5da0: sd $v0, 0($v1)
    s2 = s4 + 0x18;                                             // 0x006c5da4: addiu $s2, $s4, 0x18
label_0x6c5da8:
    s0 = s5 + -2;                                               // 0x006c5da8: addiu $s0, $s5, -2
    if (s0 <= 0) goto label_0x6c5df0;                           // 0x006c5dac: blez $s0, 0x6c5df0
    a0 = s4;                                                    // 0x006c5db0: move $a0, $s4
    /* nop */                                                   // 0x006c5db4: nop 
label_0x6c5db8:
    a3 = *(int64_t*)(s3);                                       // 0x006c5db8: ld $a3, 0($s3)
    s1 = s1 + -1;                                               // 0x006c5dbc: addiu $s1, $s1, -1
    s3 = s3 + 8;                                                // 0x006c5dc0: addiu $s3, $s3, 8
    a0 = s2;                                                    // 0x006c5dc4: move $a0, $s2
    a1 = s3;                                                    // 0x006c5dc8: move $a1, $s3
    func_006c6338();  // 6c6338                                 // 0x006c5dcc: jal 0x6c6338
    a2 = s1;                                                    // 0x006c5dd0: move $a2, $s1
    s0 = s0 + -1;                                               // 0x006c5dd4: addiu $s0, $s0, -1
    v1 = s1 << 3;                                               // 0x006c5dd8: sll $v1, $s1, 3
    v1 = v1 + s2;                                               // 0x006c5ddc: addu $v1, $v1, $s2
    *(uint64_t*)(v1) = v0;                                      // 0x006c5de0: sd $v0, 0($v1)
    if (s0 > 0) goto label_0x6c5db8;                            // 0x006c5de4: bgtz $s0, 0x6c5db8
    s2 = s2 + 0x10;                                             // 0x006c5de8: addiu $s2, $s2, 0x10
    a0 = s4;                                                    // 0x006c5dec: move $a0, $s4
label_0x6c5df0:
    a1 = s4;                                                    // 0x006c5df0: move $a1, $s4
    a2 = s4;                                                    // 0x006c5df4: move $a2, $s4
    func_006c6c48();  // 6c6c48                                 // 0x006c5df8: jal 0x6c6c48
    a3 = fp;                                                    // 0x006c5dfc: move $a3, $fp
    a1 = s6;                                                    // 0x006c5e00: move $a1, $s6
    a2 = s5;                                                    // 0x006c5e04: move $a2, $s5
    func_006c6a18();  // 6c6a18                                 // 0x006c5e08: jal 0x6c6a18
    a0 = s7;                                                    // 0x006c5e0c: move $a0, $s7
    a0 = s4;                                                    // 0x006c5e10: move $a0, $s4
    a2 = s7;                                                    // 0x006c5e14: move $a2, $s7
    a3 = fp;                                                    // 0x006c5e18: move $a3, $fp
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c5e1c: ld $ra, 0x90($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006c5e20: ld $fp, 0x80($sp)
    a1 = a0;                                                    // 0x006c5e24: move $a1, $a0
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006c5e28: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c5e2c: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c5e30: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c5e34: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c5e38: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c5e3c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c5e40: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c5e44: ld $s0, 0($sp)
    return func_006c6c48();  // Tail call                       // 0x006c5e48: j 0x6c6c48
    sp = sp + 0xa0;                                             // 0x006c5e4c: addiu $sp, $sp, 0xa0
}