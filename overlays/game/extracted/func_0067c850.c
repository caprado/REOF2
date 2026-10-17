void func_0067c850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0067c850: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0067c854: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0067c858: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0067c85c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0067c860: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0067c864: swc1 $f20, 0($sp)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x0067c868: lh $v1, 0x540($a0)
    if (v1 > 0) goto label_0x67c888;                            // 0x0067c86c: bgtz $v1, 0x67c888
    s2 = a0;                                                    // 0x0067c870: move $s2, $a0
    a0 = *(int32_t*)((s2) + 0xcb0);                             // 0x0067c874: lw $a0, 0xcb0($s2)
    v1 = 0xff;                                                  // 0x0067c878: addiu $v1, $zero, 0xff
    a0 = a0 | 0x201;                                            // 0x0067c87c: ori $a0, $a0, 0x201
    *(uint32_t*)((s2) + 0xcb0) = a0;                            // 0x0067c880: sw $a0, 0xcb0($s2)
    *(uint8_t*)((s2) + 0x32) = v1;                              // 0x0067c884: sb $v1, 0x32($s2)
label_0x67c888:
    a2 = *(uint8_t*)((s2) + 0xbb0);                             // 0x0067c888: lbu $a2, 0xbb0($s2)
    v1 = 0x76 << 16;                                            // 0x0067c88c: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0067c890: addiu $v1, $v1, 0x675
    a0 = 2;                                                     // 0x0067c894: addiu $a0, $zero, 2
    a1 = a2 << 1;                                               // 0x0067c898: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0067c89c: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0067c8a0: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x0067c8a4: addu $a1, $v1, $a1
    v1 = *(uint8_t*)(a1);                                       // 0x0067c8a8: lbu $v1, 0($a1)
    v1 = v1 & 0xf7;                                             // 0x0067c8ac: andi $v1, $v1, 0xf7
    *(uint8_t*)(a1) = v1;                                       // 0x0067c8b0: sb $v1, 0($a1)
    a1 = *(uint8_t*)((s2) + 0xa);                               // 0x0067c8b4: lbu $a1, 0xa($s2)
    if (a1 == a0) goto label_0x67caa0;                          // 0x0067c8b8: beq $a1, $a0, 0x67caa0
    v1 = 1;                                                     // 0x0067c8bc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x67c91c;                          // 0x0067c8c0: beq $a1, $v1, 0x67c91c
    /* nop */                                                   // 0x0067c8c4: nop 
    if (a1 == 0) goto label_0x67c8d8;                           // 0x0067c8c8: beqz $a1, 0x67c8d8
    /* nop */                                                   // 0x0067c8cc: nop 
    goto label_0x67cb44;                                        // 0x0067c8d0: b 0x67cb44
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0067c8d4: ld $ra, 0x40($sp)
label_0x67c8d8:
    v0 = a1 + 1;                                                // 0x0067c8d8: addiu $v0, $a1, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0067c8dc: sb $v0, 0xa($s2)
    v0 = *(uint8_t*)((s2) + 0xbbb);                             // 0x0067c8e0: lbu $v0, 0xbbb($s2)
    if (v0 != a0) goto label_0x67c904;                          // 0x0067c8e4: bne $v0, $a0, 0x67c904
    /* nop */                                                   // 0x0067c8e8: nop 
    a0 = s2;                                                    // 0x0067c8ec: move $a0, $s2
    a1 = 0xd;                                                   // 0x0067c8f0: addiu $a1, $zero, 0xd
    func_00686670();  // 686670                                 // 0x0067c8f4: jal 0x686670
    a2 = 0;                                                     // 0x0067c8f8: move $a2, $zero
    goto label_0x67cb40;                                        // 0x0067c8fc: b 0x67cb40
    /* nop */                                                   // 0x0067c900: nop 
label_0x67c904:
    a0 = s2;                                                    // 0x0067c904: move $a0, $s2
    a1 = 0xe;                                                   // 0x0067c908: addiu $a1, $zero, 0xe
    func_00686670();  // 686670                                 // 0x0067c90c: jal 0x686670
    a2 = 0;                                                     // 0x0067c910: move $a2, $zero
    goto label_0x67cb40;                                        // 0x0067c914: b 0x67cb40
    /* nop */                                                   // 0x0067c918: nop 
label_0x67c91c:
    FPU_F20 = *(float*)((s2) + 0x1e4);  // Load float           // 0x0067c91c: lwc1 $f20, 0x1e4($s2)
    v0 = 0x3f80 << 16;                                          // 0x0067c920: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067c924: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067c928: jal 0x55eb00
    a0 = s2;                                                    // 0x0067c92c: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067c930: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067c934: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67c9c8;                           // 0x0067c938: blez $v1, 0x67c9c8
    v1 = 0x72 << 16;                                            // 0x0067c93c: lui $v1, 0x72
    v1 = *(uint8_t*)((s2) + 0xbbb);                             // 0x0067c940: lbu $v1, 0xbbb($s2)
    v0 = 2;                                                     // 0x0067c944: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x67c98c;                          // 0x0067c948: bne $v1, $v0, 0x67c98c
    a0 = s2;                                                    // 0x0067c94c: move $a0, $s2
    func_00688010();  // 688010                                 // 0x0067c950: jal 0x688010
    a0 = s2;                                                    // 0x0067c954: move $a0, $s2
    if (v0 == 0) goto label_0x67c978;                           // 0x0067c958: beqz $v0, 0x67c978
    a0 = s2;                                                    // 0x0067c95c: move $a0, $s2
    a0 = s2;                                                    // 0x0067c960: move $a0, $s2
    a1 = 4;                                                     // 0x0067c964: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067c968: jal 0x685980
    a2 = 0xa;                                                   // 0x0067c96c: addiu $a2, $zero, 0xa
    goto label_0x67cb40;                                        // 0x0067c970: b 0x67cb40
    /* nop */                                                   // 0x0067c974: nop 
label_0x67c978:
    a1 = 4;                                                     // 0x0067c978: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067c97c: jal 0x685980
    a2 = 0;                                                     // 0x0067c980: move $a2, $zero
    goto label_0x67cb40;                                        // 0x0067c984: b 0x67cb40
    /* nop */                                                   // 0x0067c988: nop 
label_0x67c98c:
    func_00688010();  // 688010                                 // 0x0067c98c: jal 0x688010
    /* nop */                                                   // 0x0067c990: nop 
    if (v0 == 0) goto label_0x67c9b4;                           // 0x0067c994: beqz $v0, 0x67c9b4
    a0 = s2;                                                    // 0x0067c998: move $a0, $s2
    a0 = s2;                                                    // 0x0067c99c: move $a0, $s2
    a1 = 4;                                                     // 0x0067c9a0: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067c9a4: jal 0x685980
    a2 = 0xb;                                                   // 0x0067c9a8: addiu $a2, $zero, 0xb
    goto label_0x67cb40;                                        // 0x0067c9ac: b 0x67cb40
    /* nop */                                                   // 0x0067c9b0: nop 
label_0x67c9b4:
    a1 = 4;                                                     // 0x0067c9b4: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067c9b8: jal 0x685980
    a2 = 2;                                                     // 0x0067c9bc: addiu $a2, $zero, 2
    goto label_0x67cb40;                                        // 0x0067c9c0: b 0x67cb40
    /* nop */                                                   // 0x0067c9c4: nop 
label_0x67c9c8:
    a1 = sp + 0x50;                                             // 0x0067c9c8: addiu $a1, $sp, 0x50
    v1 = 0x00726c00;  // v1 + 0x6c00                            // 0x0067c9cc: addiu $v1, $v1, 0x6c00
    s1 = 0;                                                     // 0x0067c9d0: move $s1, $zero
    a0 = g_00726c00;  // Global at 0x00726c00                   // 0x0067c9d4: lq $a0, 0($v1)
    v1 = *(int64_t*)((v1) + 0x10);                              // 0x0067c9d8: ld $v1, 0x10($v1)
    *(vec128_t*)(a1) = a0;                                      // 0x0067c9dc: sq $a0, 0($a1)
    *(uint64_t*)((a1) + 0x10) = v1;                             // 0x0067c9e0: sd $v1, 0x10($a1)
    v1 = *(uint8_t*)((s2) + 0xbbb);                             // 0x0067c9e4: lbu $v1, 0xbbb($s2)
    v1 = v1 ^ 2;                                                // 0x0067c9e8: xori $v1, $v1, 2
    a0 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x0067c9ec: sltu $a0, $zero, $v1
    v1 = a0 << 1;                                               // 0x0067c9f0: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0067c9f4: addu $v1, $v1, $a0
    s0 = v1 & 0xffff;                                           // 0x0067c9f8: andi $s0, $v1, 0xffff
    v1 = s1 & 0xffff;                                           // 0x0067c9fc: andi $v1, $s1, 0xffff
label_0x67ca00:
    v1 = v1 + s0;                                               // 0x0067ca00: addu $v1, $v1, $s0
    v1 = v1 << 2;                                               // 0x0067ca04: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x0067ca08: addu $v1, $v1, $sp
    FPU_F1 = *(float*)((v1) + 0x50);  // Load float             // 0x0067ca0c: lwc1 $f1, 0x50($v1)
    FPU_cond = (FPU_F1 <= FPU_F20);                             // 0x0067ca10: c.le.s $f1, $f20
    if (FPU_cond) goto label_0x67ca44;                          // 0x0067ca14: bc1t 0x67ca44
    v1 = s1 + 1;                                                // 0x0067ca18: addiu $v1, $s1, 1
    FPU_F0 = *(float*)((s2) + 0x1e4);  // Load float            // 0x0067ca1c: lwc1 $f0, 0x1e4($s2)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0067ca20: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x67ca40;                         // 0x0067ca24: bc1f 0x67ca40
    /* nop */                                                   // 0x0067ca28: nop 
    v0 = 0x40a0 << 16;                                          // 0x0067ca2c: lui $v0, 0x40a0
    a0 = s2;                                                    // 0x0067ca30: move $a0, $s2
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067ca34: mtc1 $v0, $f12
    func_005b0640();  // 5b0640                                 // 0x0067ca38: jal 0x5b0640
    a1 = 0xb;                                                   // 0x0067ca3c: addiu $a1, $zero, 0xb
label_0x67ca40:
    v1 = s1 + 1;                                                // 0x0067ca40: addiu $v1, $s1, 1
label_0x67ca44:
    s1 = v1 & 0xffff;                                           // 0x0067ca44: andi $s1, $v1, 0xffff
    v1 = (s1 < 3) ? 1 : 0;                                      // 0x0067ca48: slti $v1, $s1, 3
    if (v1 != 0) goto label_0x67ca00;                           // 0x0067ca4c: bnez $v1, 0x67ca00
    v1 = s1 & 0xffff;                                           // 0x0067ca50: andi $v1, $s1, 0xffff
    v1 = *(int8_t*)((s2) + 0xd5d);                              // 0x0067ca54: lb $v1, 0xd5d($s2)
    if (v1 == 0) goto label_0x67cb40;                           // 0x0067ca58: beqz $v1, 0x67cb40
    /* nop */                                                   // 0x0067ca5c: nop 
    FPU_F1 = *(float*)((s2) + 0x1e4);  // Load float            // 0x0067ca60: lwc1 $f1, 0x1e4($s2)
    v1 = 0x4248 << 16;                                          // 0x0067ca64: lui $v1, 0x4248
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0067ca68: mtc1 $v1, $f0
    /* nop */                                                   // 0x0067ca6c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0067ca70: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x67cb40;                          // 0x0067ca74: bc1t 0x67cb40
    /* nop */                                                   // 0x0067ca78: nop 
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x0067ca7c: lbu $v0, 0xb($s2)
    a0 = s2;                                                    // 0x0067ca80: move $a0, $s2
    a2 = 0;                                                     // 0x0067ca84: move $a2, $zero
    v0 = v0 & 1;                                                // 0x0067ca88: andi $v0, $v0, 1
    a1 = (int64_t)v0 << 0x38;                                   // 0x0067ca8c: dsll32 $a1, $v0, 0x18
    func_00687210();  // 687210                                 // 0x0067ca90: jal 0x687210
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0067ca94: dsra32 $a1, $a1, 0x18
    goto label_0x67cb40;                                        // 0x0067ca98: b 0x67cb40
    /* nop */                                                   // 0x0067ca9c: nop 
label_0x67caa0:
    v0 = 0x3f80 << 16;                                          // 0x0067caa0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067caa4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067caa8: jal 0x55eb00
    a0 = s2;                                                    // 0x0067caac: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067cab0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067cab4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67cb40;                           // 0x0067cab8: blez $v1, 0x67cb40
    /* nop */                                                   // 0x0067cabc: nop 
    v1 = *(uint8_t*)((s2) + 0xbbb);                             // 0x0067cac0: lbu $v1, 0xbbb($s2)
    v0 = 2;                                                     // 0x0067cac4: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x67cb0c;                          // 0x0067cac8: bne $v1, $v0, 0x67cb0c
    a0 = s2;                                                    // 0x0067cacc: move $a0, $s2
    func_00688010();  // 688010                                 // 0x0067cad0: jal 0x688010
    a0 = s2;                                                    // 0x0067cad4: move $a0, $s2
    if (v0 == 0) goto label_0x67caf8;                           // 0x0067cad8: beqz $v0, 0x67caf8
    a0 = s2;                                                    // 0x0067cadc: move $a0, $s2
    a0 = s2;                                                    // 0x0067cae0: move $a0, $s2
    a1 = 4;                                                     // 0x0067cae4: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067cae8: jal 0x685980
    a2 = 0xa;                                                   // 0x0067caec: addiu $a2, $zero, 0xa
    goto label_0x67cb40;                                        // 0x0067caf0: b 0x67cb40
    /* nop */                                                   // 0x0067caf4: nop 
label_0x67caf8:
    a1 = 4;                                                     // 0x0067caf8: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067cafc: jal 0x685980
    a2 = 0;                                                     // 0x0067cb00: move $a2, $zero
    goto label_0x67cb40;                                        // 0x0067cb04: b 0x67cb40
    /* nop */                                                   // 0x0067cb08: nop 
label_0x67cb0c:
    func_00688010();  // 688010                                 // 0x0067cb0c: jal 0x688010
    /* nop */                                                   // 0x0067cb10: nop 
    if (v0 == 0) goto label_0x67cb34;                           // 0x0067cb14: beqz $v0, 0x67cb34
    a0 = s2;                                                    // 0x0067cb18: move $a0, $s2
    a0 = s2;                                                    // 0x0067cb1c: move $a0, $s2
    a1 = 4;                                                     // 0x0067cb20: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067cb24: jal 0x685980
    a2 = 0xb;                                                   // 0x0067cb28: addiu $a2, $zero, 0xb
    goto label_0x67cb40;                                        // 0x0067cb2c: b 0x67cb40
    /* nop */                                                   // 0x0067cb30: nop 
label_0x67cb34:
    a1 = 4;                                                     // 0x0067cb34: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067cb38: jal 0x685980
    a2 = 2;                                                     // 0x0067cb3c: addiu $a2, $zero, 2
label_0x67cb40:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0067cb40: ld $ra, 0x40($sp)
label_0x67cb44:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0067cb44: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0067cb48: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0067cb4c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0067cb50: lq $s0, 0x10($sp)
    return;                                                     // 0x0067cb54: jr $ra
    sp = sp + 0x70;                                             // 0x0067cb58: addiu $sp, $sp, 0x70
}