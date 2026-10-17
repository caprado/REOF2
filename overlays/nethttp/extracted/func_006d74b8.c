void func_006d74b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006d74b8: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = s2;                             // 0x006d74bc: sd $s2, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s1;                             // 0x006d74c0: sd $s1, 0x70($sp)
    s2 = a1;                                                    // 0x006d74c4: move $s2, $a1
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x006d74c8: sd $s0, 0x60($sp)
    s1 = a0;                                                    // 0x006d74cc: move $s1, $a0
    s0 = a2;                                                    // 0x006d74d0: move $s0, $a2
    if (s0 != 0) goto label_0x6d74e4;                           // 0x006d74d4: bnez $s0, 0x6d74e4
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006d74d8: sd $ra, 0x90($sp)
    v0 = 0x71 << 16;                                            // 0x006d74dc: lui $v0, 0x71
    s0 = 0x0070f710;  // v0 + -0x8f0                            // 0x006d74e0: addiu $s0, $v0, -0x8f0
label_0x6d74e4:
    func_006d6c70();  // 6d6c70                                 // 0x006d74e4: jal 0x6d6c70
    a0 = sp;                                                    // 0x006d74e8: move $a0, $sp
    a1 = s1;                                                    // 0x006d74ec: move $a1, $s1
    a2 = s2;                                                    // 0x006d74f0: move $a2, $s2
    func_006d6cc0();  // 6d6cc0                                 // 0x006d74f4: jal 0x6d6cc0
    a0 = sp;                                                    // 0x006d74f8: move $a0, $sp
    a0 = s0;                                                    // 0x006d74fc: move $a0, $s0
    func_006d7200();  // 6d7200                                 // 0x006d7500: jal 0x6d7200
    a1 = sp;                                                    // 0x006d7504: move $a1, $sp
    a0 = sp;                                                    // 0x006d7508: move $a0, $sp
    a1 = 0;                                                     // 0x006d750c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d7510: jal 0x107c70
    a2 = 0x5c;                                                  // 0x006d7514: addiu $a2, $zero, 0x5c
    v0 = s0;                                                    // 0x006d7518: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006d751c: ld $ra, 0x90($sp)
    s2 = *(int64_t*)((sp) + 0x80);                              // 0x006d7520: ld $s2, 0x80($sp)
    s1 = *(int64_t*)((sp) + 0x70);                              // 0x006d7524: ld $s1, 0x70($sp)
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x006d7528: ld $s0, 0x60($sp)
    return;                                                     // 0x006d752c: jr $ra
    sp = sp + 0xa0;                                             // 0x006d7530: addiu $sp, $sp, 0xa0
}