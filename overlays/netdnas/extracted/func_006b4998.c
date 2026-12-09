void func_006b4998() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b4998: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b499c: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x006b49a0: move $s1, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006b49a4: sd $s0, 0($sp)
    s0 = s1 + 2;                                                // 0x006b49a8: addiu $s0, $s1, 2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b49ac: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x006b49b0: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b49b4: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x006b49b8: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b49bc: sd $ra, 0x20($sp)
    v1 = 0x6b << 16;                                            // 0x006b49c0: lui $v1, 0x6b
    v1 = 0x006b4a0c;  // v1 + 0x4a0c                            // 0x006b49c4: addiu $v1, $v1, 0x4a0c
    v0 = g_006b4a0c;  // Global at 0x006b4a0c                   // 0x006b49c8: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b49ec;                           // 0x006b49cc: bnez $v0, 0x6b49ec
    /* nop */                                                   // 0x006b49d0: nop 
    a0 = 0x6b << 16;                                            // 0x006b49d4: lui $a0, 0x6b
    a0 = 0x006b4a20;  // a0 + 0x4a20                            // 0x006b49d8: addiu $a0, $a0, 0x4a20
    a3 = g_006b4a14;  // Global at 0x006b4a14                   // 0x006b49dc: lw $a3, 8($v1)
    a1 = g_006b4a18;  // Global at 0x006b4a18                   // 0x006b49e0: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b49e4: jal 0x6db1a0
    a2 = g_006b4a10;  // Global at 0x006b4a10                   // 0x006b49e8: lw $a2, 4($v1)
label_0x6b49ec:
    goto label_0x6b4a20;                                        // 0x006b49ec: b 0x6b4a20
    /* nop */                                                   // 0x006b49f0: nop 
    gp = *(int32_t*)((a1) + -0x1c6b);                           // 0x006b49f4: lw $gp, -0x1c6b($a1)
    t4 = *(int64_t*)((s6) + 0x70af);                            // 0x006b49f8: ld $t4, 0x70af($s6)
    s6 = s6 + 0x2f40;                                           // 0x006b49fc: addiu $s6, $s6, 0x2f40
    a3 = *(int64_t*)((s7) + 0x70f);                             // 0x006b4a00: ld $a3, 0x70f($s7)
    *(uint8_t*)((t8) + 0x3329) = v0;                            // 0x006b4a04: sb $v0, 0x3329($t8)
    *(uint64_t*)((v0) + 0x6a82) = a2;                           // 0x006b4a08: sd $a2, 0x6a82($v0)
    /* nop */                                                   // 0x006b4a0c: nop 
    /* .word 0xf2aaf693 (not an instruction) */                 // 0x006b4a10: .word 0xf2aaf693
    /* nop */                                                   // 0x006b4a14: nop 
    /* .word 0xf2aaf6a3 (not an instruction) */                 // 0x006b4a18: .word 0xf2aaf6a3
    /* nop */                                                   // 0x006b4a1c: nop 
label_0x6b4a20:
    /* lwr $t9, -0x23e1($k1) */                                 // 0x006b4a20: lwr $t9, -0x23e1($k1)
    /* lwr $t9, -0x27ec($t9) */                                 // 0x006b4a24: lwr $t9, -0x27ec($t9)
    /* lwr $t9, -0x21f1($k0) */                                 // 0x006b4a28: lwr $t9, -0x21f1($k0)
    /* swr $t9, -0x63e4($k1) */                                 // 0x006b4a2c: swr $t9, -0x63e4($k1)
    /* sdl $t9, -0x47ea($k1) */                                 // 0x006b4a30: sdl $t9, -0x47ea($k1)
    /* swr $t9, -0x63e1($k1) */                                 // 0x006b4a34: swr $t9, -0x63e1($k1)
    /* swr $t1, -0x63e4($k1) */                                 // 0x006b4a38: swr $t1, -0x63e4($k1)
    /* swr $t9, -0x25fa($gp) */                                 // 0x006b4a3c: swr $t9, -0x25fa($gp)
    /* swr $t8, -0x3cb($k1) */                                  // 0x006b4a40: swr $t8, -0x3cb($k1)
    /* sdr $a2, -0x5fa($a0) */                                  // 0x006b4a44: sdr $a2, -0x5fa($a0)
    /* swr $t8, -0x57b($t1) */                                  // 0x006b4a48: swr $t8, -0x57b($t1)
    /* swr $t1, -0x63e1($k1) */                                 // 0x006b4a4c: swr $t1, -0x63e1($k1)
    goto label_0x6b4a80;                                        // 0x006b4a50: b 0x6b4a80
    /* nop */                                                   // 0x006b4a54: nop 
    v0 = *(int16_t*)((a3) + -0x4af5);                           // 0x006b4a58: lh $v0, -0x4af5($a3)
    *(uint8_t*)((k0) + 0x56f1) = t3;                            // 0x006b4a5c: sb $t3, 0x56f1($k0)
    t2 = *(int64_t*)((fp) + -0x7959);                           // 0x006b4a60: ld $t2, -0x7959($fp)
    fp = s7 + t3;                                               // 0x006b4a64: add $fp, $s7, $t3
    t5 = *(int32_t*)((sp) + 0x3f45);                            // 0x006b4a68: lw $t5, 0x3f45($sp)
    t1 = *(int16_t*)((t3) + 0x542b);                            // 0x006b4a6c: lh $t1, 0x542b($t3)
    /* .word 0xf396faa2 (not an instruction) */                 // 0x006b4a70: .word 0xf396faa2
    /* .word 0x00000001 (not an instruction) */                 // 0x006b4a74: .word 0x00000001
    /* .word 0xf396fa92 (not an instruction) */                 // 0x006b4a78: .word 0xf396fa92
    /* nop */                                                   // 0x006b4a7c: nop 
label_0x6b4a80:
    v0 = 0x6b << 16;                                            // 0x006b4a80: lui $v0, 0x6b
    v0 = 0x006b4a70;  // v0 + 0x4a70                            // 0x006b4a84: addiu $v0, $v0, 0x4a70
    a0 = 0x6b << 16;                                            // 0x006b4a88: lui $a0, 0x6b
    a0 = 0x006b4a50;  // a0 + 0x4a50                            // 0x006b4a8c: addiu $a0, $a0, 0x4a50
    a3 = g_006b4a74;  // Global at 0x006b4a74                   // 0x006b4a90: lw $a3, 4($v0)
    a1 = g_006b4a78;  // Global at 0x006b4a78                   // 0x006b4a94: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b4a98: jal 0x6db1a0
    a2 = g_006b4a70;  // Global at 0x006b4a70                   // 0x006b4a9c: lw $a2, 0($v0)
    s0 = *(int64_t*)(sp);                                       // 0x006b4aa0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b4aa4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b4aa8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b4aac: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b4ab0: ld $ra, 0x20($sp)
    return;                                                     // 0x006b4ab4: jr $ra
    sp = sp + 0x30;                                             // 0x006b4ab8: addiu $sp, $sp, 0x30
}