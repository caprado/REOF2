void func_006e8d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e8d00: addiu $sp, $sp, -0x40
    a2 = 0;                                                     // 0x006e8d04: move $a2, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e8d08: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e8d0c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e8d10: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e8d14: move $s1, $a0
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006e8d18: lwc1 $f0, 0x38($a0)
    s0 = a1;                                                    // 0x006e8d1c: move $s0, $a1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e8d20: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e8d24: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e8d28: nop 
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006e8d2c: sw $v0, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006e8d30: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e8d34: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e8d38: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e8d3c: nop 
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x006e8d40: sw $v0, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006e8d44: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e8d48: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e8d4c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e8d50: nop 
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x006e8d54: sw $v0, 0x18($a1)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006e8d58: lh $v0, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v0;                              // 0x006e8d5c: sw $v0, 0xc($a1)
    v0 = *(uint8_t*)((a0) + 0xbbb);                             // 0x006e8d60: lbu $v0, 0xbbb($a0)
    *(uint8_t*)((a1) + 0x20) = v0;                              // 0x006e8d64: sb $v0, 0x20($a1)
    a0 = 0x76 << 16;                                            // 0x006e8d68: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006e8d6c: addiu $a0, $a0, 0x600
label_0x6e8d70:
    v1 = a2 & 0xffff;                                           // 0x006e8d70: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006e8d74: addiu $v0, $a2, 1
    a2 = v0 & 0xffff;                                           // 0x006e8d78: andi $a2, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006e8d7c: addu $v0, $s1, $v1
    a1 = *(uint8_t*)((v0) + 8);                                 // 0x006e8d80: lbu $a1, 8($v0)
    v1 = a0 + v1;                                               // 0x006e8d84: addu $v1, $a0, $v1
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006e8d88: slti $v0, $a2, 4
    if (v0 != 0) goto label_0x6e8d70;                           // 0x006e8d8c: bnez $v0, 0x6e8d70
    *(uint8_t*)((v1) + 4) = a1;                                 // 0x006e8d90: sb $a1, 4($v1)
    a2 = 0;                                                     // 0x006e8d94: move $a2, $zero
    a0 = 0x76 << 16;                                            // 0x006e8d98: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006e8d9c: addiu $a0, $a0, 0x600
label_0x6e8da0:
    v1 = a2 & 0xffff;                                           // 0x006e8da0: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006e8da4: addiu $v0, $a2, 1
    v1 = v1 << 1;                                               // 0x006e8da8: sll $v1, $v1, 1
    a2 = v0 & 0xffff;                                           // 0x006e8dac: andi $a2, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006e8db0: addu $v0, $s1, $v1
    a1 = *(int16_t*)((v0) + 0xc);                               // 0x006e8db4: lh $a1, 0xc($v0)
    v1 = a0 + v1;                                               // 0x006e8db8: addu $v1, $a0, $v1
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x006e8dbc: slti $v0, $a2, 2
    if (v0 != 0) goto label_0x6e8da0;                           // 0x006e8dc0: bnez $v0, 0x6e8da0
    *(uint16_t*)((v1) + 8) = a1;                                // 0x006e8dc4: sh $a1, 8($v1)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006e8dc8: lh $v0, 0x92($s1)
    at = 0x76 << 16;                                            // 0x006e8dcc: lui $at, 0x76
    a1 = 0x76 << 16;                                            // 0x006e8dd0: lui $a1, 0x76
    a0 = s1 + 0x38;                                             // 0x006e8dd4: addiu $a0, $s1, 0x38
    a1 = 0x0076060e;  // a1 + 0x60e                             // 0x006e8dd8: addiu $a1, $a1, 0x60e
    a2 = 0;                                                     // 0x006e8ddc: move $a2, $zero
    a3 = sp + 0x3f;                                             // 0x006e8de0: addiu $a3, $sp, 0x3f
    g_0076060c = v0;  // Global at 0x0076060c                   // 0x006e8de4: sh $v0, 0x60c($at)
    v0 = *(uint8_t*)((s0) + 0x45);                              // 0x006e8de8: lbu $v0, 0x45($s0)
    at = 0x76 << 16;                                            // 0x006e8dec: lui $at, 0x76
    g_0076061d = v0;  // Global at 0x0076061d                   // 0x006e8df0: sb $v0, 0x61d($at)
    func_006f01d0();  // 6f01d0                                 // 0x006e8df4: jal 0x6f01d0
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x006e8df8: sb $zero, 0x3f($sp)
    a0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006e8dfc: lbu $a0, 0xbbb($s1)
    a1 = v0;                                                    // 0x006e8e00: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e8e04: lb $a2, 0x3f($sp)
    a3 = 4;                                                     // 0x006e8e08: addiu $a3, $zero, 4
    func_006eff90();  // 6eff90                                 // 0x006e8e0c: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006e8e10: addiu $t0, $sp, 0x3f
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e8e14: lb $a2, 0x3f($sp)
    a1 = v0;                                                    // 0x006e8e18: move $a1, $v0
    a0 = s1;                                                    // 0x006e8e1c: move $a0, $s1
    a3 = sp + 0x3f;                                             // 0x006e8e20: addiu $a3, $sp, 0x3f
    t0 = 0;                                                     // 0x006e8e24: move $t0, $zero
    func_006f0310();  // 6f0310                                 // 0x006e8e28: jal 0x6f0310
    t1 = 4;                                                     // 0x006e8e2c: addiu $t1, $zero, 4
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x006e8e30: lbu $v1, 0xc43($s1)
    at = 0x76 << 16;                                            // 0x006e8e34: lui $at, 0x76
    v0 = 1;                                                     // 0x006e8e38: addiu $v0, $zero, 1
    g_0076061c = v1;  // Global at 0x0076061c                   // 0x006e8e3c: sb $v1, 0x61c($at)
    v1 = *(uint8_t*)((s1) + 0xc42);                             // 0x006e8e40: lbu $v1, 0xc42($s1)
    if (v1 != v0) goto label_0x6e8e60;                          // 0x006e8e44: bne $v1, $v0, 0x6e8e60
    /* nop */                                                   // 0x006e8e48: nop 
    at = 0x76 << 16;                                            // 0x006e8e4c: lui $at, 0x76
    v0 = g_0076061c;  // Global at 0x0076061c                   // 0x006e8e50: lbu $v0, 0x61c($at)
    v0 = v0 | 0x80;                                             // 0x006e8e54: ori $v0, $v0, 0x80
    at = 0x76 << 16;                                            // 0x006e8e58: lui $at, 0x76
    g_0076061c = v0;  // Global at 0x0076061c                   // 0x006e8e5c: sb $v0, 0x61c($at)
label_0x6e8e60:
    at = 0x76 << 16;                                            // 0x006e8e60: lui $at, 0x76
    a0 = s0;                                                    // 0x006e8e64: move $a0, $s0
    v0 = g_0076061c;  // Global at 0x0076061c                   // 0x006e8e68: lbu $v0, 0x61c($at)
    func_006144a0();  // 6144a0                                 // 0x006e8e6c: jal 0x6144a0
    *(uint8_t*)((s0) + 7) = v0;                                 // 0x006e8e70: sb $v0, 7($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e8e74: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e8e78: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e8e7c: lq $s0, 0($sp)
    return;                                                     // 0x006e8e80: jr $ra
    sp = sp + 0x40;                                             // 0x006e8e84: addiu $sp, $sp, 0x40
}