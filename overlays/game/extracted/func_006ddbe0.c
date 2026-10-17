void func_006ddbe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006ddbe0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ddbe4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006ddbe8: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006ddbec: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x006ddbf0: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006ddbf4: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x006ddbf8: move $s1, $a1
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x006ddbfc: swc1 $f21, 4($sp)
    s0 = a2;                                                    // 0x006ddc00: move $s0, $a2
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006ddc04: swc1 $f20, 0($sp)
    FPU_F21 = FPU_F12;                                          // 0x006ddc08: mov.s $f21, $f12
    func_006ddd20();  // 6ddd20                                 // 0x006ddc0c: jal 0x6ddd20
    FPU_F20 = FPU_F13;                                          // 0x006ddc10: mov.s $f20, $f13
    v0 = s1 << 1;                                               // 0x006ddc14: sll $v0, $s1, 1
    a0 = *(uint16_t*)((s2) + 0x1f2);                            // 0x006ddc18: lhu $a0, 0x1f2($s2)
    v1 = v0 + s1;                                               // 0x006ddc1c: addu $v1, $v0, $s1
    v0 = 0x75 << 16;                                            // 0x006ddc20: lui $v0, 0x75
    v1 = v1 << 1;                                               // 0x006ddc24: sll $v1, $v1, 1
    v0 = 0x0074dd64;  // v0 + -0x229c                           // 0x006ddc28: addiu $v0, $v0, -0x229c
    v0 = v0 + v1;                                               // 0x006ddc2c: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x006ddc30: lh $v0, 0($v0)
    if (a0 == v0) goto label_0x6ddcf4;                          // 0x006ddc34: beq $a0, $v0, 0x6ddcf4
    v0 = 0x3f80 << 16;                                          // 0x006ddc38: lui $v0, 0x3f80
    a0 = s0 & 0xff;                                             // 0x006ddc3c: andi $a0, $s0, 0xff
    v0 = 0x75 << 16;                                            // 0x006ddc40: lui $v0, 0x75
    v1 = a0 << 2;                                               // 0x006ddc44: sll $v1, $a0, 2
    v0 = 0x0074db00;  // v0 + -0x2500                           // 0x006ddc48: addiu $v0, $v0, -0x2500
    v1 = v1 + a0;                                               // 0x006ddc4c: addu $v1, $v1, $a0
    g_0024b2a4 = 0;  // Global at 0x0024b2a4 (gp-0x5e4c)        // 0x006ddc50: sh $zero, -0x5e4c($gp)
    goto label_0x6ddc78;                                        // 0x006ddc54: b 0x6ddc78
    a1 = v0 + v1;                                               // 0x006ddc58: addu $a1, $v0, $v1
label_0x6ddc5c:
    v0 = a0 << 5;                                               // 0x006ddc5c: sll $v0, $a0, 5
    v1 = *(uint8_t*)(v1);                                       // 0x006ddc60: lbu $v1, 0($v1)
    v0 = s2 + v0;                                               // 0x006ddc64: addu $v0, $s2, $v0
    *(uint8_t*)((v0) + 0x1ff) = v1;                             // 0x006ddc68: sb $v1, 0x1ff($v0)
    v0 = g_0024b2a4;  // Global at 0x0024b2a4 (gp-0x5e4c)       // 0x006ddc6c: lh $v0, -0x5e4c($gp)
    v0 = v0 + 1;                                                // 0x006ddc70: addiu $v0, $v0, 1
    g_0024b2a4 = v0;  // Global at 0x0024b2a4 (gp-0x5e4c)       // 0x006ddc74: sh $v0, -0x5e4c($gp)
label_0x6ddc78:
    v0 = *(int32_t*)((s2) + 0x51c);                             // 0x006ddc78: lw $v0, 0x51c($s2)
    a0 = g_0024b2a4;  // Global at 0x0024b2a4 (gp-0x5e4c)       // 0x006ddc7c: lh $a0, -0x5e4c($gp)
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x006ddc80: lbu $v0, 1($v0)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x006ddc84: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x6ddc5c;                           // 0x006ddc88: bnez $v0, 0x6ddc5c
    v1 = a1 + a0;                                               // 0x006ddc8c: addu $v1, $a1, $a0
    v0 = 0x4f00 << 16;                                          // 0x006ddc90: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ddc94: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ddc98: nop 
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x006ddc9c: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x6ddcb8;                          // 0x006ddca0: bc1t 0x6ddcb8
    /* nop */                                                   // 0x006ddca4: nop 
    FPU_F20 = (int32_t)FPU_F20;  // float -> int                // 0x006ddca8: cvt.w.s $f20, $f20
    a2 = FPU_F20;  // move from FPU (bit copy)                  // 0x006ddcac: mfc1 $a2, $f20
    goto label_0x6ddcd4;                                        // 0x006ddcb0: b 0x6ddcd4
    a1 = (int64_t)s1 << 0x30;                                   // 0x006ddcb4: dsll32 $a1, $s1, 0x10
label_0x6ddcb8:
    FPU_F20 = FPU_F20 - FPU_F0;                                 // 0x006ddcb8: sub.s $f20, $f20, $f0
    v0 = 0x8000 << 16;                                          // 0x006ddcbc: lui $v0, 0x8000
    FPU_F20 = (int32_t)FPU_F20;  // float -> int                // 0x006ddcc0: cvt.w.s $f20, $f20
    a2 = FPU_F20;  // move from FPU (bit copy)                  // 0x006ddcc4: mfc1 $a2, $f20
    /* nop */                                                   // 0x006ddcc8: nop 
    a2 = a2 | v0;                                               // 0x006ddccc: or $a2, $a2, $v0
    a1 = (int64_t)s1 << 0x30;                                   // 0x006ddcd0: dsll32 $a1, $s1, 0x10
label_0x6ddcd4:
    a0 = s2;                                                    // 0x006ddcd4: move $a0, $s2
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006ddcd8: dsra32 $a1, $a1, 0x10
    func_006ddda0();  // 6ddda0                                 // 0x006ddcdc: jal 0x6ddda0
    FPU_F12 = FPU_F21;                                          // 0x006ddce0: mov.s $f12, $f21
    func_0055efb0();  // 55efb0                                 // 0x006ddce4: jal 0x55efb0
    a0 = s2;                                                    // 0x006ddce8: move $a0, $s2
    goto label_0x6ddd04;                                        // 0x006ddcec: b 0x6ddd04
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ddcf0: ld $ra, 0x40($sp)
label_0x6ddcf4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ddcf4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006ddcf8: jal 0x55eb00
    a0 = s2;                                                    // 0x006ddcfc: move $a0, $s2
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ddd00: ld $ra, 0x40($sp)
label_0x6ddd04:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x006ddd04: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006ddd08: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006ddd0c: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006ddd10: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006ddd14: lq $s0, 0x10($sp)
    return;                                                     // 0x006ddd18: jr $ra
    sp = sp + 0x50;                                             // 0x006ddd1c: addiu $sp, $sp, 0x50
}