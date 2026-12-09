void func_007171d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007171d0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x007171d4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x007171d8: sd $ra, 8($sp)
    v1 = 0x71 << 16;                                            // 0x007171dc: lui $v1, 0x71
    v1 = 0x00717228;  // v1 + 0x7228                            // 0x007171e0: addiu $v1, $v1, 0x7228
    v0 = g_00717228;  // Global at 0x00717228                   // 0x007171e4: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x717208;                           // 0x007171e8: bnez $v0, 0x717208
    /* nop */                                                   // 0x007171ec: nop 
    a0 = 0x71 << 16;                                            // 0x007171f0: lui $a0, 0x71
    a0 = 0x0071723c;  // a0 + 0x723c                            // 0x007171f4: addiu $a0, $a0, 0x723c
    a3 = g_00717230;  // Global at 0x00717230                   // 0x007171f8: lw $a3, 8($v1)
    a1 = g_00717234;  // Global at 0x00717234                   // 0x007171fc: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x00717200: jal 0x714f00
    a2 = g_0071722c;  // Global at 0x0071722c                   // 0x00717204: lw $a2, 4($v1)
label_0x717208:
    goto label_0x71723c;                                        // 0x00717208: b 0x71723c
    /* nop */                                                   // 0x0071720c: nop 
    t1 = *(int64_t*)((t1) + -0x7a99);                           // 0x00717210: ld $t1, -0x7a99($t1)
    *(uint8_t*)((s3) + -0x4ddf) = sp;                           // 0x00717214: sb $sp, -0x4ddf($s3)
    s5 = *(int64_t*)((t2) + -0xa79);                            // 0x00717218: ld $s5, -0xa79($t2)
    t9 = v0 + s6;                                               // 0x0071721c: add $t9, $v0, $s6
    func_02967ad0();  // 2967ad0                                // 0x00717220: jal 0x2967ad0
    *(uint8_t*)((s2) + 0x7561) = s1;                            // 0x00717224: sb $s1, 0x7561($s2)
    /* nop */                                                   // 0x00717228: nop 
    /* .word 0xf595cb80 (not an instruction) */                 // 0x0071722c: .word 0xf595cb80
    /* .word 0xd6079b82 (not an instruction) */                 // 0x00717230: .word 0xd6079b82
    /* .word 0xf595cb98 (not an instruction) */                 // 0x00717234: .word 0xf595cb98
    /* nop */                                                   // 0x00717238: nop 
label_0x71723c:
    *(uint64_t*)((t6) + 0x3ad2) = s1;                           // 0x0071723c: sd $s1, 0x3ad2($t6)
    v1 = 0x74 << 16;                                            // 0x00717240: lui $v1, 0x74
    t5 = lo;                                                    // 0x00717244: mflo $t5
    v0 = g_00746a00;  // Global at 0x00746a00                   // 0x00717248: lw $v0, 0x6a00($v1)
    t6 = s1 - s5;                                               // 0x0071724c: subu $t6, $s1, $s5
    t6 = t9 << 0xd;                                             // 0x00717250: sll $t6, $t9, 0xd
    goto label_0x717284;                                        // 0x00717254: b 0x717284
    /* nop */                                                   // 0x00717258: nop 
    s2 = s1 + 0x44e0;                                           // 0x0071725c: addiu $s2, $s1, 0x44e0
    *(uint64_t*)((s6) + 0x33da) = v0;                           // 0x00717260: sd $v0, 0x33da($s6)
    s0 = *(int16_t*)((s5) + 0x4253);                            // 0x00717264: lh $s0, 0x4253($s5)
    func_01d3d020();  // 1d3d020                                // 0x00717268: jal 0x1d3d020
    s3 = *(int64_t*)((s0) + 0x2caf);                            // 0x0071726c: ld $s3, 0x2caf($s0)
    func_01775f9c();  // 1775f9c                                // 0x00717270: jal 0x1775f9c
    /* .word 0xf08bc595 (not an instruction) */                 // 0x00717274: .word 0xf08bc595
    /* .word 0xd6079b83 (not an instruction) */                 // 0x00717278: .word 0xd6079b83
    /* .word 0xf08bc58d (not an instruction) */                 // 0x0071727c: .word 0xf08bc58d
    /* nop */                                                   // 0x00717280: nop 
label_0x717284:
    v0 = 0x71 << 16;                                            // 0x00717284: lui $v0, 0x71
    v0 = 0x00717274;  // v0 + 0x7274                            // 0x00717288: addiu $v0, $v0, 0x7274
    a0 = 0x71 << 16;                                            // 0x0071728c: lui $a0, 0x71
    a0 = 0x00717254;  // a0 + 0x7254                            // 0x00717290: addiu $a0, $a0, 0x7254
    a3 = g_00717278;  // Global at 0x00717278                   // 0x00717294: lw $a3, 4($v0)
    a1 = g_0071727c;  // Global at 0x0071727c                   // 0x00717298: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x0071729c: jal 0x714f00
    a2 = g_00717274;  // Global at 0x00717274                   // 0x007172a0: lw $a2, 0($v0)
    v0 = s0;                                                    // 0x007172a4: move $v0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x007172a8: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x007172ac: ld $s0, 0($sp)
    return;                                                     // 0x007172b0: jr $ra
    sp = sp + 0x10;                                             // 0x007172b4: addiu $sp, $sp, 0x10
}