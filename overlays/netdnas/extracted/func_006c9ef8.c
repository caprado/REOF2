void func_006c9ef8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c9ef8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c9efc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c9f00: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006c9f04: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c9f08: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006c9f0c: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c9f10: sd $ra, 0x30($sp)
    func_001ca4f0();  // 1ca4f0                                 // 0x006c9f14: jal 0x1ca4f0
    s0 = a1;                                                    // 0x006c9f18: move $s0, $a1
    *(uint32_t*)(v0) = 0;                                       // 0x006c9f1c: sw $zero, 0($v0)
    a1 = s0;                                                    // 0x006c9f20: move $a1, $s0
    a2 = s1;                                                    // 0x006c9f24: move $a2, $s1
    a3 = 0;                                                     // 0x006c9f28: move $a3, $zero
    func_001caea0();  // 1caea0                                 // 0x006c9f2c: jal 0x1caea0
    a0 = *(int32_t*)((s2) + 0x1c);                              // 0x006c9f30: lw $a0, 0x1c($s2)
    s0 = (int64_t)v0 << 0x20;                                   // 0x006c9f34: dsll32 $s0, $v0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006c9f38: dsra32 $s0, $s0, 0
    func_006c29e0();  // 6c29e0                                 // 0x006c9f3c: jal 0x6c29e0
    a0 = s2;                                                    // 0x006c9f40: move $a0, $s2
    if (s0 > 0) goto label_0x6c9f68;                            // 0x006c9f44: bgtz $s0, 0x6c9f68
    v0 = s0;                                                    // 0x006c9f48: move $v0, $s0
    func_006f6550();  // 6f6550                                 // 0x006c9f4c: jal 0x6f6550
    a0 = s0;                                                    // 0x006c9f50: move $a0, $s0
    if (v0 == 0) goto label_0x6c9f68;                           // 0x006c9f54: beqz $v0, 0x6c9f68
    v0 = s0;                                                    // 0x006c9f58: move $v0, $s0
    func_006c29b8();  // 6c29b8                                 // 0x006c9f5c: jal 0x6c29b8
    a0 = s2;                                                    // 0x006c9f60: move $a0, $s2
    v0 = s0;                                                    // 0x006c9f64: move $v0, $s0
label_0x6c9f68:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c9f68: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c9f6c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c9f70: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c9f74: ld $s0, 0($sp)
    return;                                                     // 0x006c9f78: jr $ra
    sp = sp + 0x40;                                             // 0x006c9f7c: addiu $sp, $sp, 0x40
}