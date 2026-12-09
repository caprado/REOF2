void func_0071e650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0071e650: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0071e654: sd $s0, 0x20($sp)
    s0 = t0;                                                    // 0x0071e658: move $s0, $t0
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0071e65c: sd $s1, 0x28($sp)
    s1 = a0;                                                    // 0x0071e660: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0071e664: sd $s2, 0x30($sp)
    s2 = a2;                                                    // 0x0071e668: move $s2, $a2
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x0071e66c: sd $s3, 0x38($sp)
    s3 = 0;                                                     // 0x0071e670: move $s3, $zero
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x0071e674: sd $s4, 0x40($sp)
    s4 = t1;                                                    // 0x0071e678: move $s4, $t1
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x0071e67c: sd $s5, 0x48($sp)
    s5 = t2;                                                    // 0x0071e680: move $s5, $t2
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x0071e684: sd $s6, 0x50($sp)
    s6 = a3;                                                    // 0x0071e688: move $s6, $a3
    *(uint64_t*)((sp) + 0x58) = s7;                             // 0x0071e68c: sd $s7, 0x58($sp)
    s7 = a1;                                                    // 0x0071e690: move $s7, $a1
    *(uint64_t*)((sp) + 0x60) = fp;                             // 0x0071e694: sd $fp, 0x60($sp)
    fp = -1;                                                    // 0x0071e698: addiu $fp, $zero, -1
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x0071e69c: sd $ra, 0x68($sp)
    *(float*)((sp) + 0x80) = FPU_F22;  // Store float           // 0x0071e6a0: swc1 $f22, 0x80($sp)
    *(float*)((sp) + 0x78) = FPU_F21;  // Store float           // 0x0071e6a4: swc1 $f21, 0x78($sp)
    *(float*)((sp) + 0x70) = FPU_F20;  // Store float           // 0x0071e6a8: swc1 $f20, 0x70($sp)
    v1 = 0x72 << 16;                                            // 0x0071e6ac: lui $v1, 0x72
    v1 = 0x0071e6f8;  // v1 + -0x1908                           // 0x0071e6b0: addiu $v1, $v1, -0x1908
    v0 = g_0071e6f8;  // Global at 0x0071e6f8                   // 0x0071e6b4: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x71e6d8;                           // 0x0071e6b8: bnez $v0, 0x71e6d8
    /* nop */                                                   // 0x0071e6bc: nop 
    a0 = 0x72 << 16;                                            // 0x0071e6c0: lui $a0, 0x72
    a0 = 0x0071e70c;  // a0 + -0x18f4                           // 0x0071e6c4: addiu $a0, $a0, -0x18f4
    a3 = g_0071e700;  // Global at 0x0071e700                   // 0x0071e6c8: lw $a3, 8($v1)
    a1 = g_0071e704;  // Global at 0x0071e704                   // 0x0071e6cc: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x0071e6d0: jal 0x714f00
    a2 = g_0071e6fc;  // Global at 0x0071e6fc                   // 0x0071e6d4: lw $a2, 4($v1)
label_0x71e6d8:
    goto label_0x71e70c;                                        // 0x0071e6d8: b 0x71e70c
    /* nop */                                                   // 0x0071e6dc: nop 
    t2 = *(int32_t*)((t4) + -0x154b);                           // 0x0071e6e0: lw $t2, -0x154b($t4)
    s1 = *(int16_t*)((a0) + -0xeb5);                            // 0x0071e6e4: lh $s1, -0xeb5($a0)
    t4 = *(int16_t*)((s0) + -0x2c3d);                           // 0x0071e6e8: lh $t4, -0x2c3d($s0)
    s4 = *(int16_t*)((s5) + 0x145b);                            // 0x0071e6ec: lh $s4, 0x145b($s5)
    t5 = *(int32_t*)((fp) + -0x4423);                           // 0x0071e6f0: lw $t5, -0x4423($fp)
    *(uint8_t*)((t5) + -0x12c7) = t5;                           // 0x0071e6f4: sb $t5, -0x12c7($t5)
    /* nop */                                                   // 0x0071e6f8: nop 
    /* .word 0xe822f920 (not an instruction) */                 // 0x0071e6fc: .word 0xe822f920
    VPU_VF19 = *(vec128_t*)0x1a32;  // Load 128-bit vector      // 0x0071e700: lqc2 $vf19, 0x1a32($zero)
    /* .word 0xe822f818 (not an instruction) */                 // 0x0071e704: .word 0xe822f818
    /* nop */                                                   // 0x0071e708: nop 
label_0x71e70c:
    if (v0 > 0) goto label_0x710f18;                            // 0x0071e70c: bgtz $v0, 0x710f18
    /* .word 0x7540a903 (not an instruction) */                 // 0x0071e710: .word 0x7540a903
    if (fp <= 0) goto label_0x709320;                           // 0x0071e714: blez $fp, 0x709320
    if (k0 <= 0) goto label_0x708b24;                           // 0x0071e718: blez $k0, 0x708b24
    return func_0902ac08();  // Tail call                       // 0x0071e71c: j 0x902ac08
    func_0071b418();  // 71b418                                 // 0x0071e720: jal 0x71b418
}