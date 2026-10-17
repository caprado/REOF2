void func_001a8d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001a8d50: addiu $sp, $sp, -0x30
    v0 = 0x6f << 16;                                            // 0x001a8d54: lui $v0, 0x6f
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001a8d58: sd $ra, 0x20($sp)
    v0 = 0x006f574d;  // v0 | 0x574d                            // 0x001a8d5c: ori $v0, $v0, 0x574d
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001a8d60: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001a8d64: sq $s0, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x001a8d68: lw $v1, 0($a0)
    v1 = (int64_t)v1 << 0x28;                                   // 0x001a8d6c: dsll32 $v1, $v1, 8
    v1 = (uint64_t)v1 >> 0x28;                                  // 0x001a8d70: dsrl32 $v1, $v1, 8
    if (v1 == v0) goto label_0x1a8d84;                          // 0x001a8d74: beq $v1, $v0, 0x1a8d84
    a1 = a0;                                                    // 0x001a8d78: move $a1, $a0
    goto label_0x1a8db8;                                        // 0x001a8d7c: b 0x1a8db8
    v0 = 0;                                                     // 0x001a8d80: move $v0, $zero
label_0x1a8d84:
    s0 = *(int32_t*)((a1) + 8);                                 // 0x001a8d84: lw $s0, 8($a1)
    v0 = *(int32_t*)((a1) + 0x18);                              // 0x001a8d88: lw $v0, 0x18($a1)
    s1 = v0 - s0;                                               // 0x001a8d8c: subu $s1, $v0, $s0
    if (s1 > 0) goto label_0x1a8da0;                            // 0x001a8d90: bgtz $s1, 0x1a8da0
    a0 = s0;                                                    // 0x001a8d94: move $a0, $s0
    goto label_0x1a8db8;                                        // 0x001a8d98: b 0x1a8db8
    v0 = 0;                                                     // 0x001a8d9c: move $v0, $zero
label_0x1a8da0:
    func_00107ab8();  // 107ab8                                 // 0x001a8da0: jal 0x107ab8
    a2 = s1;                                                    // 0x001a8da4: move $a2, $s1
    a0 = s0;                                                    // 0x001a8da8: move $a0, $s0
    func_0017ff10();  // 17ff10                                 // 0x001a8dac: jal 0x17ff10
    a1 = s1;                                                    // 0x001a8db0: move $a1, $s1
    v0 = 1;                                                     // 0x001a8db4: addiu $v0, $zero, 1
label_0x1a8db8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001a8db8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001a8dbc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001a8dc0: lq $s0, 0($sp)
    return;                                                     // 0x001a8dc4: jr $ra
    sp = sp + 0x30;                                             // 0x001a8dc8: addiu $sp, $sp, 0x30
}