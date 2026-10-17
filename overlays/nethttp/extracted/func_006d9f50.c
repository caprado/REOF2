void func_006d9f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x006d9f50: addiu $sp, $sp, -0x170
    *(uint64_t*)((sp) + 0x150) = s6;                            // 0x006d9f54: sd $s6, 0x150($sp)
    *(uint64_t*)((sp) + 0x140) = s5;                            // 0x006d9f58: sd $s5, 0x140($sp)
    s6 = a2;                                                    // 0x006d9f5c: move $s6, $a2
    *(uint64_t*)((sp) + 0x130) = s4;                            // 0x006d9f60: sd $s4, 0x130($sp)
    s5 = t1;                                                    // 0x006d9f64: move $s5, $t1
    *(uint64_t*)((sp) + 0x120) = s3;                            // 0x006d9f68: sd $s3, 0x120($sp)
    s4 = t0;                                                    // 0x006d9f6c: move $s4, $t0
    *(uint64_t*)((sp) + 0x110) = s2;                            // 0x006d9f70: sd $s2, 0x110($sp)
    s3 = a3;                                                    // 0x006d9f74: move $s3, $a3
    *(uint64_t*)((sp) + 0xf0) = s0;                             // 0x006d9f78: sd $s0, 0xf0($sp)
    s2 = a0;                                                    // 0x006d9f7c: move $s2, $a0
    *(uint64_t*)((sp) + 0x160) = ra;                            // 0x006d9f80: sd $ra, 0x160($sp)
    s0 = a1;                                                    // 0x006d9f84: move $s0, $a1
    if (s2 != 0) goto label_0x6d9fb0;                           // 0x006d9f88: bnez $s2, 0x6d9fb0
    *(uint64_t*)((sp) + 0x100) = s1;                            // 0x006d9f8c: sd $s1, 0x100($sp)
    func_006d8c58();  // 6d8c58                                 // 0x006d9f90: jal 0x6d8c58
    a0 = sp;                                                    // 0x006d9f94: move $a0, $sp
    a1 = 0x6e << 16;                                            // 0x006d9f98: lui $a1, 0x6e
    a0 = sp;                                                    // 0x006d9f9c: move $a0, $sp
    func_006d8c88();  // 6d8c88                                 // 0x006d9fa0: jal 0x6d8c88
    a1 = 0x006d8a38;  // a1 + -0x75c8                           // 0x006d9fa4: addiu $a1, $a1, -0x75c8
    goto label_0x6d9fbc;                                        // 0x006d9fa8: b 0x6d9fbc
    s1 = sp;                                                    // 0x006d9fac: move $s1, $sp
label_0x6d9fb0:
    a0 = s2;                                                    // 0x006d9fb0: move $a0, $s2
    func_006d8fd0();  // 6d8fd0                                 // 0x006d9fb4: jal 0x6d8fd0
    s1 = s2;                                                    // 0x006d9fb8: move $s1, $s2
label_0x6d9fbc:
    if (s0 == 0) goto label_0x6d9fd8;                           // 0x006d9fbc: beqz $s0, 0x6d9fd8
    a1 = s0;                                                    // 0x006d9fc0: move $a1, $s0
    func_006d8c98();  // 6d8c98                                 // 0x006d9fc4: jal 0x6d8c98
    a0 = s1;                                                    // 0x006d9fc8: move $a0, $s1
    s0 = v0;                                                    // 0x006d9fcc: move $s0, $v0
    if (s0 != 0) goto label_0x6da004;                           // 0x006d9fd0: bnez $s0, 0x6da004
    /* nop */                                                   // 0x006d9fd4: nop 
label_0x6d9fd8:
    a1 = s3;                                                    // 0x006d9fd8: move $a1, $s3
    a2 = s4;                                                    // 0x006d9fdc: move $a2, $s4
    a3 = s5;                                                    // 0x006d9fe0: move $a3, $s5
    func_006d90a8();  // 6d90a8                                 // 0x006d9fe4: jal 0x6d90a8
    a0 = s1;                                                    // 0x006d9fe8: move $a0, $s1
    s0 = v0;                                                    // 0x006d9fec: move $s0, $v0
    if (s0 != 0) goto label_0x6da004;                           // 0x006d9ff0: bnez $s0, 0x6da004
    a0 = s1;                                                    // 0x006d9ff4: move $a0, $s1
    func_006d9e00();  // 6d9e00                                 // 0x006d9ff8: jal 0x6d9e00
    a1 = s6;                                                    // 0x006d9ffc: move $a1, $s6
    s0 = v0;                                                    // 0x006da000: move $s0, $v0
label_0x6da004:
    if (s2 != 0) goto label_0x6da018;                           // 0x006da004: bnez $s2, 0x6da018
    v0 = s0;                                                    // 0x006da008: move $v0, $s0
    func_006d8f48();  // 6d8f48                                 // 0x006da00c: jal 0x6d8f48
    a0 = sp;                                                    // 0x006da010: move $a0, $sp
    v0 = s0;                                                    // 0x006da014: move $v0, $s0
label_0x6da018:
    ra = *(int64_t*)((sp) + 0x160);                             // 0x006da018: ld $ra, 0x160($sp)
    s6 = *(int64_t*)((sp) + 0x150);                             // 0x006da01c: ld $s6, 0x150($sp)
    s5 = *(int64_t*)((sp) + 0x140);                             // 0x006da020: ld $s5, 0x140($sp)
    s4 = *(int64_t*)((sp) + 0x130);                             // 0x006da024: ld $s4, 0x130($sp)
    s3 = *(int64_t*)((sp) + 0x120);                             // 0x006da028: ld $s3, 0x120($sp)
    s2 = *(int64_t*)((sp) + 0x110);                             // 0x006da02c: ld $s2, 0x110($sp)
    s1 = *(int64_t*)((sp) + 0x100);                             // 0x006da030: ld $s1, 0x100($sp)
    s0 = *(int64_t*)((sp) + 0xf0);                              // 0x006da034: ld $s0, 0xf0($sp)
    return;                                                     // 0x006da038: jr $ra
    sp = sp + 0x170;                                            // 0x006da03c: addiu $sp, $sp, 0x170
}