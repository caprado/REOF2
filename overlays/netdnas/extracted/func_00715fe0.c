void func_00715fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00715fe0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00715fe4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00715fe8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00715fec: sd $s1, 8($sp)
    s1 = -1;                                                    // 0x00715ff0: addiu $s1, $zero, -1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00715ff4: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00715ff8: sd $ra, 0x18($sp)
    v1 = 0x71 << 16;                                            // 0x00715ffc: lui $v1, 0x71
    v1 = 0x00716048;  // v1 + 0x6048                            // 0x00716000: addiu $v1, $v1, 0x6048
    v0 = g_00716048;  // Global at 0x00716048                   // 0x00716004: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x716028;                           // 0x00716008: bnez $v0, 0x716028
    /* nop */                                                   // 0x0071600c: nop 
    a0 = 0x71 << 16;                                            // 0x00716010: lui $a0, 0x71
    a0 = 0x0071605c;  // a0 + 0x605c                            // 0x00716014: addiu $a0, $a0, 0x605c
    a3 = g_00716050;  // Global at 0x00716050                   // 0x00716018: lw $a3, 8($v1)
    a1 = g_00716054;  // Global at 0x00716054                   // 0x0071601c: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x00716020: jal 0x714f00
    a2 = g_0071604c;  // Global at 0x0071604c                   // 0x00716024: lw $a2, 4($v1)
label_0x716028:
    goto label_0x71605c;                                        // 0x00716028: b 0x71605c
    /* nop */                                                   // 0x0071602c: nop 
    *(uint64_t*)((t2) + 0x6d9a) = t1;                           // 0x00716030: sd $t1, 0x6d9a($t2)
    a2 = *(int64_t*)((s7) + 0x6ae7);                            // 0x00716034: ld $a2, 0x6ae7($s7)
    s7 = s1 + s1;                                               // 0x00716038: add $s7, $s1, $s1
    t1 = t7 + k0;                                               // 0x0071603c: add $t1, $t7, $k0
    g_0024ad71 = v0;  // Global at 0x0024ad71 (gp-0x637f)       // 0x00716040: sb $v0, -0x637f($gp)
    s3 = *(int16_t*)((v1) + 0x77f3);                            // 0x00716044: lh $s3, 0x77f3($v1)
    /* nop */                                                   // 0x00716048: nop 
    return func_0ac58d78();  // Tail call                       // 0x0071604c: j 0xac58d78
    /* .word 0xd6078f7e (not an instruction) */                 // 0x00716050: .word 0xd6078f7e
    return func_0ac58c18();  // Tail call                       // 0x00716054: j 0xac58c18
    /* nop */                                                   // 0x00716058: nop 
label_0x71605c:
    v0 = 0x74 << 16;                                            // 0x0071605c: lui $v0, 0x74
    s2 = 0x00746a00;  // v0 + 0x6a00                            // 0x00716060: addiu $s2, $v0, 0x6a00
    s7 = *(int8_t*)((a1) + 0x3ea8);                             // 0x00716064: lb $s7, 0x3ea8($a1)
    /* lwr $s5, 0x7eec($fp) */                                  // 0x00716068: lwr $s5, 0x7eec($fp)
    s2 = *(uint8_t*)((t6) + -0x70a0);                           // 0x0071606c: lbu $s2, -0x70a0($t6)
    func_006b8d60();  // 6b8d60                                 // 0x00716070: jal 0x6b8d60
    s7 = *(uint8_t*)((t6) + 0x3e60);                            // 0x00716074: lbu $s7, 0x3e60($t6)
    s6 = *(uint8_t*)((t6) + -0x118);                            // 0x00716078: lbu $s6, -0x118($t6)
    s2 = *(uint8_t*)((t6) + -0x65e0);                           // 0x0071607c: lbu $s2, -0x65e0($t6)
    func_0071dd50();  // 71dd50                                 // 0x00716080: jal 0x71dd50
    if (t7 != k0) { s2 = *(uint8_t*)((t6) + -0x7198); goto label_0x6f6810; }  // 0x00716084: bnel $t7, $k0, 0x6f6810
    /* (delay slot executed only when the branch above is taken) */  // 0x00716088: lbu $s2, -0x7198($t6)
    s7 = *(uint16_t*)((t4) + 0x1ee0);                           // 0x0071608c: lhu $s7, 0x1ee0($t4)
    s6 = g_00254f90;  // Global at 0x00254f90 (gp+0x3ea0)       // 0x00716090: lbu $s6, 0x3ea0($gp)
    s7 = *(uint8_t*)((t6) + 0x3e60);                            // 0x00716094: lbu $s7, 0x3e60($t6)
    func_00719088();  // 719088                                 // 0x00716098: jal 0x719088
    s7 = *(uint8_t*)((t6) + 0x3e60);                            // 0x0071609c: lbu $s7, 0x3e60($t6)
    s7 = *(uint8_t*)((t6) + -0x4118);                           // 0x007160a0: lbu $s7, -0x4118($t6)
    s7 = *(uint8_t*)((t6) + 0x3e60);                            // 0x007160a4: lbu $s7, 0x3e60($t6)
    func_0071a1c0();  // 71a1c0                                 // 0x007160a8: jal 0x71a1c0
    s2 = *(uint8_t*)((t6) + -0x70a0);                           // 0x007160ac: lbu $s2, -0x70a0($t6)
    s7 = *(int16_t*)((a2) + 0x3eaa);                            // 0x007160b0: lh $s7, 0x3eaa($a2)
    goto label_0x7160e4;                                        // 0x007160b4: b 0x7160e4
    /* nop */                                                   // 0x007160b8: nop 
    t2 = s2 + gp;                                               // 0x007160bc: add $t2, $s2, $gp
    fp = *(int64_t*)((s0) + -0x65d9);                           // 0x007160c0: ld $fp, -0x65d9($s0)
    func_03082278();  // 3082278                                // 0x007160c4: jal 0x3082278
    v0 = *(int32_t*)((t6) + 0x1bbd);                            // 0x007160c8: lw $v0, 0x1bbd($t6)
    func_02711bb0();  // 2711bb0                                // 0x007160cc: jal 0x2711bb0
    func_02ad2c74();  // 2ad2c74                                // 0x007160d0: jal 0x2ad2c74
    return func_0af94d84();  // Tail call                       // 0x007160d4: j 0xaf94d84
    /* .word 0xd6078f7f (not an instruction) */                 // 0x007160d8: .word 0xd6078f7f
    return func_0af94ce4();  // Tail call                       // 0x007160dc: j 0xaf94ce4
    /* nop */                                                   // 0x007160e0: nop 
label_0x7160e4:
    v0 = 0x71 << 16;                                            // 0x007160e4: lui $v0, 0x71
    v0 = 0x007160d4;  // v0 + 0x60d4                            // 0x007160e8: addiu $v0, $v0, 0x60d4
    a0 = 0x71 << 16;                                            // 0x007160ec: lui $a0, 0x71
    a0 = 0x007160b4;  // a0 + 0x60b4                            // 0x007160f0: addiu $a0, $a0, 0x60b4
    a3 = g_007160d8;  // Global at 0x007160d8                   // 0x007160f4: lw $a3, 4($v0)
    a1 = g_007160dc;  // Global at 0x007160dc                   // 0x007160f8: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x007160fc: jal 0x714f00
    a2 = g_007160d4;  // Global at 0x007160d4                   // 0x00716100: lw $a2, 0($v0)
    v0 = s1;                                                    // 0x00716104: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00716108: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0071610c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00716110: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00716114: ld $ra, 0x18($sp)
    return;                                                     // 0x00716118: jr $ra
    sp = sp + 0x20;                                             // 0x0071611c: addiu $sp, $sp, 0x20
}