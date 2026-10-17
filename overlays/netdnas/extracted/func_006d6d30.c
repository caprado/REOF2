void func_006d6d30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006d6d30: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = s2;                             // 0x006d6d34: sd $s2, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s1;                             // 0x006d6d38: sd $s1, 0x70($sp)
    s2 = a1;                                                    // 0x006d6d3c: move $s2, $a1
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x006d6d40: sd $s0, 0x60($sp)
    s1 = a0;                                                    // 0x006d6d44: move $s1, $a0
    s0 = a2;                                                    // 0x006d6d48: move $s0, $a2
    if (s0 != 0) goto label_0x6d6d5c;                           // 0x006d6d4c: bnez $s0, 0x6d6d5c
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006d6d50: sd $ra, 0x90($sp)
    v0 = 0x7c << 16;                                            // 0x006d6d54: lui $v0, 0x7c
    s0 = 0x007c0e18;  // v0 + 0xe18                             // 0x006d6d58: addiu $s0, $v0, 0xe18
label_0x6d6d5c:
    func_006d64e8();  // 6d64e8                                 // 0x006d6d5c: jal 0x6d64e8
    a0 = sp;                                                    // 0x006d6d60: move $a0, $sp
    a1 = s1;                                                    // 0x006d6d64: move $a1, $s1
    a2 = s2;                                                    // 0x006d6d68: move $a2, $s2
    func_006d6538();  // 6d6538                                 // 0x006d6d6c: jal 0x6d6538
    a0 = sp;                                                    // 0x006d6d70: move $a0, $sp
    a0 = s0;                                                    // 0x006d6d74: move $a0, $s0
    func_006d6a78();  // 6d6a78                                 // 0x006d6d78: jal 0x6d6a78
    a1 = sp;                                                    // 0x006d6d7c: move $a1, $sp
    a0 = sp;                                                    // 0x006d6d80: move $a0, $sp
    a1 = 0;                                                     // 0x006d6d84: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d6d88: jal 0x107c70
    a2 = 0x5c;                                                  // 0x006d6d8c: addiu $a2, $zero, 0x5c
    v0 = s0;                                                    // 0x006d6d90: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006d6d94: ld $ra, 0x90($sp)
    s2 = *(int64_t*)((sp) + 0x80);                              // 0x006d6d98: ld $s2, 0x80($sp)
    s1 = *(int64_t*)((sp) + 0x70);                              // 0x006d6d9c: ld $s1, 0x70($sp)
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x006d6da0: ld $s0, 0x60($sp)
    return;                                                     // 0x006d6da4: jr $ra
    sp = sp + 0xa0;                                             // 0x006d6da8: addiu $sp, $sp, 0xa0
}