void func_005d0380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005d0380: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005d0384: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005d0388: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005d038c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005d0390: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005d0394: move $s3, $a0
    s2 = a1;                                                    // 0x005d0398: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d039c: sq $s1, 0x10($sp)
    a1 = 0x6b << 16;                                            // 0x005d03a0: lui $a1, 0x6b
    *(vec128_t*)(sp) = s0;                                      // 0x005d03a4: sq $s0, 0($sp)
    func_005d11d0();  // 5d11d0                                 // 0x005d03a8: jal 0x5d11d0
    a1 = 0x006ae3e0;  // a1 + -0x1c20                           // 0x005d03ac: addiu $a1, $a1, -0x1c20
    if (v0 == 0) goto label_0x5d0514;                           // 0x005d03b0: beqz $v0, 0x5d0514
    /* nop */                                                   // 0x005d03b4: nop 
    v0 = 1;                                                     // 0x005d03b8: addiu $v0, $zero, 1
    *(uint8_t*)(s2) = v0;                                       // 0x005d03bc: sb $v0, 0($s2)
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x005d03c0: sb $zero, 1($s2)
    func_00549240();  // 549240                                 // 0x005d03c4: jal 0x549240
    *(uint8_t*)((s2) + 2) = 0;                                  // 0x005d03c8: sb $zero, 2($s2)
    a0 = s2;                                                    // 0x005d03cc: move $a0, $s2
    func_005d0ef0();  // 5d0ef0                                 // 0x005d03d0: jal 0x5d0ef0
    a1 = 0;                                                     // 0x005d03d4: move $a1, $zero
    a0 = s2;                                                    // 0x005d03d8: move $a0, $s2
    func_005cde20();  // 5cde20                                 // 0x005d03dc: jal 0x5cde20
    a1 = 3;                                                     // 0x005d03e0: addiu $a1, $zero, 3
    a0 = s2;                                                    // 0x005d03e4: move $a0, $s2
    func_005cde20();  // 5cde20                                 // 0x005d03e8: jal 0x5cde20
    a1 = 4;                                                     // 0x005d03ec: addiu $a1, $zero, 4
    s1 = 0;                                                     // 0x005d03f0: move $s1, $zero
    s0 = 0;                                                     // 0x005d03f4: move $s0, $zero
    v0 = s1 << 3;                                               // 0x005d03f8: sll $v0, $s1, 3
label_0x5d03fc:
    a0 = 0x6b << 16;                                            // 0x005d03fc: lui $a0, 0x6b
    v0 = v0 - s1;                                               // 0x005d0400: subu $v0, $v0, $s1
    a0 = 0x006ae3e1;  // a0 + -0x1c1f                           // 0x005d0404: addiu $a0, $a0, -0x1c1f
    v0 = v0 << 2;                                               // 0x005d0408: sll $v0, $v0, 2
    v0 = v0 + s1;                                               // 0x005d040c: addu $v0, $v0, $s1
    s4 = s3 + v0;                                               // 0x005d0410: addu $s4, $s3, $v0
    func_0010ab20();  // 10ab20                                 // 0x005d0414: jal 0x10ab20
    a1 = s4 + 0xfed;                                            // 0x005d0418: addiu $a1, $s4, 0xfed
    if (v0 != 0) goto label_0x5d044c;                           // 0x005d041c: bnez $v0, 0x5d044c
    a0 = 0x6b << 16;                                            // 0x005d0420: lui $a0, 0x6b
    a1 = s4 + 0xff5;                                            // 0x005d0424: addiu $a1, $s4, 0xff5
    func_0010ab20();  // 10ab20                                 // 0x005d0428: jal 0x10ab20
    a0 = 0x006ae3e9;  // a0 + -0x1c17                           // 0x005d042c: addiu $a0, $a0, -0x1c17
    if (v0 == 0) goto label_0x5d044c;                           // 0x005d0430: beqz $v0, 0x5d044c
    s0 = 1;                                                     // 0x005d0434: addiu $s0, $zero, 1
    a1 = 0x6b << 16;                                            // 0x005d0438: lui $a1, 0x6b
    a0 = s4 + 0xff5;                                            // 0x005d043c: addiu $a0, $s4, 0xff5
    func_0010ac68();  // 10ac68                                 // 0x005d0440: jal 0x10ac68
    a1 = 0x006ae3e9;  // a1 + -0x1c17                           // 0x005d0444: addiu $a1, $a1, -0x1c17
    s0 = 1;                                                     // 0x005d0448: addiu $s0, $zero, 1
label_0x5d044c:
    s1 = s1 + 1;                                                // 0x005d044c: addiu $s1, $s1, 1
    v0 = (s1 < 3) ? 1 : 0;                                      // 0x005d0450: slti $v0, $s1, 3
    if (v0 != 0) goto label_0x5d03fc;                           // 0x005d0454: bnez $v0, 0x5d03fc
    v0 = s1 << 3;                                               // 0x005d0458: sll $v0, $s1, 3
    at = 0x6b << 16;                                            // 0x005d045c: lui $at, 0x6b
    v0 = g_006ae3e1;  // Global at 0x006ae3e1                   // 0x005d0460: lb $v0, -0x1c1f($at)
    if (v0 != 0) goto label_0x5d04bc;                           // 0x005d0464: bnez $v0, 0x5d04bc
    /* nop */                                                   // 0x005d0468: nop 
    v1 = *(int16_t*)((s2) + 0xa);                               // 0x005d046c: lh $v1, 0xa($s2)
    a1 = 0;                                                     // 0x005d0470: move $a1, $zero
    a2 = 8;                                                     // 0x005d0474: addiu $a2, $zero, 8
    v0 = v1 << 3;                                               // 0x005d0478: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005d047c: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d0480: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d0484: addu $v0, $v0, $v1
    v0 = s3 + v0;                                               // 0x005d0488: addu $v0, $s3, $v0
    func_00107c70();  // 107c70                                 // 0x005d048c: jal 0x107c70
    a0 = v0 + 0xfed;                                            // 0x005d0490: addiu $a0, $v0, 0xfed
    v1 = *(int16_t*)((s2) + 0xa);                               // 0x005d0494: lh $v1, 0xa($s2)
    a1 = 0;                                                     // 0x005d0498: move $a1, $zero
    a2 = 0x14;                                                  // 0x005d049c: addiu $a2, $zero, 0x14
    v0 = v1 << 3;                                               // 0x005d04a0: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005d04a4: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d04a8: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d04ac: addu $v0, $v0, $v1
    v0 = s3 + v0;                                               // 0x005d04b0: addu $v0, $s3, $v0
    func_00107c70();  // 107c70                                 // 0x005d04b4: jal 0x107c70
    a0 = v0 + 0xff5;                                            // 0x005d04b8: addiu $a0, $v0, 0xff5
label_0x5d04bc:
    if (s0 != 0) goto label_0x5d0514;                           // 0x005d04bc: bnez $s0, 0x5d0514
    /* nop */                                                   // 0x005d04c0: nop 
    v1 = *(int16_t*)((s2) + 0xa);                               // 0x005d04c4: lh $v1, 0xa($s2)
    a1 = 0x6b << 16;                                            // 0x005d04c8: lui $a1, 0x6b
    a1 = 0x006ae3e1;  // a1 + -0x1c1f                           // 0x005d04cc: addiu $a1, $a1, -0x1c1f
    v0 = v1 << 3;                                               // 0x005d04d0: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005d04d4: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d04d8: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d04dc: addu $v0, $v0, $v1
    v0 = s3 + v0;                                               // 0x005d04e0: addu $v0, $s3, $v0
    func_0010ac68();  // 10ac68                                 // 0x005d04e4: jal 0x10ac68
    a0 = v0 + 0xfed;                                            // 0x005d04e8: addiu $a0, $v0, 0xfed
    v1 = *(int16_t*)((s2) + 0xa);                               // 0x005d04ec: lh $v1, 0xa($s2)
    a1 = 0x6b << 16;                                            // 0x005d04f0: lui $a1, 0x6b
    a1 = 0x006ae3e9;  // a1 + -0x1c17                           // 0x005d04f4: addiu $a1, $a1, -0x1c17
    v0 = v1 << 3;                                               // 0x005d04f8: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005d04fc: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d0500: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d0504: addu $v0, $v0, $v1
    v0 = s3 + v0;                                               // 0x005d0508: addu $v0, $s3, $v0
    func_0010ac68();  // 10ac68                                 // 0x005d050c: jal 0x10ac68
    a0 = v0 + 0xff5;                                            // 0x005d0510: addiu $a0, $v0, 0xff5
label_0x5d0514:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005d0514: ld $ra, 0x50($sp)
    v0 = 0;                                                     // 0x005d0518: move $v0, $zero
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005d051c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005d0520: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005d0524: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d0528: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d052c: lq $s0, 0($sp)
    return;                                                     // 0x005d0530: jr $ra
    sp = sp + 0x60;                                             // 0x005d0534: addiu $sp, $sp, 0x60
}