void func_0071ce98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0071ce98: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0071ce9c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0071cea0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071cea4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0071cea8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0071ceac: sd $ra, 0x18($sp)
    v1 = 0x72 << 16;                                            // 0x0071ceb0: lui $v1, 0x72
    v1 = 0x0071cefc;  // v1 + -0x3104                           // 0x0071ceb4: addiu $v1, $v1, -0x3104
    v0 = g_0071cefc;  // Global at 0x0071cefc                   // 0x0071ceb8: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x71cedc;                           // 0x0071cebc: bnez $v0, 0x71cedc
    /* nop */                                                   // 0x0071cec0: nop 
    a0 = 0x72 << 16;                                            // 0x0071cec4: lui $a0, 0x72
    a0 = 0x0071cf10;  // a0 + -0x30f0                           // 0x0071cec8: addiu $a0, $a0, -0x30f0
    a3 = g_0071cf04;  // Global at 0x0071cf04                   // 0x0071cecc: lw $a3, 8($v1)
    a1 = g_0071cf08;  // Global at 0x0071cf08                   // 0x0071ced0: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x0071ced4: jal 0x714f00
    a2 = g_0071cf00;  // Global at 0x0071cf00                   // 0x0071ced8: lw $a2, 4($v1)
label_0x71cedc:
    goto label_0x71cf10;                                        // 0x0071cedc: b 0x71cf10
    /* nop */                                                   // 0x0071cee0: nop 
    v0 = t8 + 0x7f40;                                           // 0x0071cee4: addiu $v0, $t8, 0x7f40
    a3 = t8 + 0x20b8;                                           // 0x0071cee8: addiu $a3, $t8, 0x20b8
    ra = *(int64_t*)((a0) + -0x61);                             // 0x0071ceec: ld $ra, -0x61($a0)
    fp = *(int64_t*)((k1) + -0x7e91);                           // 0x0071cef0: ld $fp, -0x7e91($k1)
    t9 = *(int32_t*)((s3) + -0x6f3);                            // 0x0071cef4: lw $t9, -0x6f3($s3)
    s7 = t5 + 0x30e8;                                           // 0x0071cef8: addiu $s7, $t5, 0x30e8
    /* nop */                                                   // 0x0071cefc: nop 
    /* .word 0x01c0ef77 (not an instruction) */                 // 0x0071cf00: .word 0x01c0ef77
    VPU_VF1 = *(vec128_t*)0xffffd868;  // Load 128-bit vector   // 0x0071cf04: lqc2 $vf1, -0x2798($zero)
    lo = (unsigned)t6 / (unsigned)0; hi = (unsigned)t6 % (unsigned)0;  // 0x0071cf08: divu $sp, $t6, $zero
    /* nop */                                                   // 0x0071cf0c: nop 
label_0x71cf10:
    v0 = 0x75 << 16;                                            // 0x0071cf10: lui $v0, 0x75
    a2 = 0x0074ad50;  // v0 + -0x52b0                           // 0x0071cf14: addiu $a2, $v0, -0x52b0
    t8 = *(uint8_t*)((t2) + -0x608);                            // 0x0071cf18: lbu $t8, -0x608($t2)
    t4 = *(uint8_t*)((fp) + -0x1208);                           // 0x0071cf1c: lbu $t4, -0x1208($fp)
    fp = *(uint8_t*)((k0) + 0x6598);                            // 0x0071cf20: lbu $fp, 0x6598($k0)
    fp = *(uint8_t*)((k0) + 0x7df9);                            // 0x0071cf24: lbu $fp, 0x7df9($k0)
    /* lwr $t5, 0x2dd8($fp) */                                  // 0x0071cf28: lwr $t5, 0x2dd8($fp)
    t6 = *(int8_t*)((k0) + 0x6daa);                             // 0x0071cf2c: lb $t6, 0x6daa($k0)
    FPU_F29 = *(float*)((s6) + -0x1256);  // Load float         // 0x0071cf30: lwc1 $f29, -0x1256($s6)
    *(vec128_t*)((s5) + -0xda6) = VPU_VF16;  // Store 128-bit vector  // 0x0071cf34: sqc2 $vf16, -0xda6($s5)
    t5 = *(int8_t*)((fp) + 0x2db8);                             // 0x0071cf38: lb $t5, 0x2db8($fp)
    v0 = 0x75 << 16;                                            // 0x0071cf3c: lui $v0, 0x75
    t8 = *(uint8_t*)((t2) + -0x207);                            // 0x0071cf40: lbu $t8, -0x207($t2)
    s1 = 0x0074ad48;  // v0 + -0x52b8                           // 0x0071cf44: addiu $s1, $v0, -0x52b8
    t8 = *(uint8_t*)((t2) + -0xa07);                            // 0x0071cf48: lbu $t8, -0xa07($t2)
    t8 = *(uint8_t*)((t2) + -0x617);                            // 0x0071cf4c: lbu $t8, -0x617($t2)
    func_0071b418();  // 71b418                                 // 0x0071cf50: jal 0x71b418
    t7 = g_00751b4a;  // Global at 0x00751b4a                   // 0x0071cf54: lb $t7, 0x6dfa($a2)
    t0 = *(uint8_t*)((fp) + -0x1226);                           // 0x0071cf58: lbu $t0, -0x1226($fp)
    /* .word 0xe031f272 (not an instruction) */                 // 0x0071cf5c: .word 0xe031f272
    /* .word 0xc2caedfb (not an instruction) */                 // 0x0071cf60: .word 0xc2caedfb
    t8 = *(uint8_t*)((t2) + -0x617);                            // 0x0071cf64: lbu $t8, -0x617($t2)
    t7 = *(int8_t*)((s2) + 0x6dfa);                             // 0x0071cf68: lb $t7, 0x6dfa($s2)
    func_0071b418();  // 71b418                                 // 0x0071cf6c: jal 0x71b418
    t8 = *(uint8_t*)((t2) + -0xa48);                            // 0x0071cf70: lbu $t8, -0xa48($t2)
    t5 = *(int16_t*)((fp) + -0x1228);                           // 0x0071cf74: lh $t5, -0x1228($fp)
    t1 = *(uint8_t*)((s4) + -0x1a08);                           // 0x0071cf78: lbu $t1, -0x1a08($s4)
    goto label_0x71cfac;                                        // 0x0071cf7c: b 0x71cfac
    /* nop */                                                   // 0x0071cf80: nop 
    func_026f8e8c();  // 26f8e8c                                // 0x0071cf84: jal 0x26f8e8c
    a1 = *(int16_t*)((fp) + 0x5ab);                             // 0x0071cf88: lh $a1, 0x5ab($fp)
    t3 = t0 + -0x14e0;                                          // 0x0071cf8c: addiu $t3, $t0, -0x14e0
    s1 = *(int16_t*)((t4) + -0x2725);                           // 0x0071cf90: lh $s1, -0x2725($t4)
    s7 = s0 + 0x7bc0;                                           // 0x0071cf94: addiu $s7, $s0, 0x7bc0
    s1 = sp + s6;                                               // 0x0071cf98: add $s1, $sp, $s6
    t7 = t6 + a3;                                               // 0x0071cf9c: add $t7, $t6, $a3
    VPU_VF1 = *(vec128_t*)0xffffd869;  // Load 128-bit vector   // 0x0071cfa0: lqc2 $vf1, -0x2797($zero)
    syscall();                                                  // 0x0071cfa4: syscall 0x71dfe
    /* nop */                                                   // 0x0071cfa8: nop 
label_0x71cfac:
    v0 = 0x72 << 16;                                            // 0x0071cfac: lui $v0, 0x72
    v0 = 0x0071cf9c;  // v0 + -0x3064                           // 0x0071cfb0: addiu $v0, $v0, -0x3064
    a0 = 0x72 << 16;                                            // 0x0071cfb4: lui $a0, 0x72
    a0 = 0x0071cf7c;  // a0 + -0x3084                           // 0x0071cfb8: addiu $a0, $a0, -0x3084
    a3 = g_0071cfa0;  // Global at 0x0071cfa0                   // 0x0071cfbc: lw $a3, 4($v0)
    a1 = g_0071cfa4;  // Global at 0x0071cfa4                   // 0x0071cfc0: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x0071cfc4: jal 0x714f00
    a2 = g_0071cf9c;  // Global at 0x0071cf9c                   // 0x0071cfc8: lw $a2, 0($v0)
    v0 = s2;                                                    // 0x0071cfcc: move $v0, $s2
    s0 = *(int64_t*)(sp);                                       // 0x0071cfd0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0071cfd4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0071cfd8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0071cfdc: ld $ra, 0x18($sp)
    return;                                                     // 0x0071cfe0: jr $ra
    sp = sp + 0x20;                                             // 0x0071cfe4: addiu $sp, $sp, 0x20
}