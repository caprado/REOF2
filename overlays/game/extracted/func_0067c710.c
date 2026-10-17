void func_0067c710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067c710: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067c714: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067c718: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x0067c71c: lh $v1, 0x540($a0)
    if (v1 > 0) goto label_0x67c73c;                            // 0x0067c720: bgtz $v1, 0x67c73c
    s0 = a0;                                                    // 0x0067c724: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067c728: lw $a0, 0xcb0($s0)
    v1 = 0xff;                                                  // 0x0067c72c: addiu $v1, $zero, 0xff
    a0 = a0 | 0x201;                                            // 0x0067c730: ori $a0, $a0, 0x201
    *(uint32_t*)((s0) + 0xcb0) = a0;                            // 0x0067c734: sw $a0, 0xcb0($s0)
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0067c738: sb $v1, 0x32($s0)
label_0x67c73c:
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067c73c: lbu $a2, 0xbb0($s0)
    a0 = 0x76 << 16;                                            // 0x0067c740: lui $a0, 0x76
    a0 = 0x00760675;  // a0 + 0x675                             // 0x0067c744: addiu $a0, $a0, 0x675
    v1 = 1;                                                     // 0x0067c748: addiu $v1, $zero, 1
    a1 = a2 << 1;                                               // 0x0067c74c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0067c750: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0067c754: sll $a1, $a1, 5
    a1 = a0 + a1;                                               // 0x0067c758: addu $a1, $a0, $a1
    a0 = *(uint8_t*)(a1);                                       // 0x0067c75c: lbu $a0, 0($a1)
    a0 = a0 & 0xf7;                                             // 0x0067c760: andi $a0, $a0, 0xf7
    *(uint8_t*)(a1) = a0;                                       // 0x0067c764: sb $a0, 0($a1)
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067c768: lbu $a0, 0xa($s0)
    if (a0 == v1) goto label_0x67c7a4;                          // 0x0067c76c: beq $a0, $v1, 0x67c7a4
    /* nop */                                                   // 0x0067c770: nop 
    if (a0 == 0) goto label_0x67c784;                           // 0x0067c774: beqz $a0, 0x67c784
    /* nop */                                                   // 0x0067c778: nop 
    goto label_0x67c838;                                        // 0x0067c77c: b 0x67c838
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067c780: ld $ra, 0x10($sp)
label_0x67c784:
    v0 = a0 + 1;                                                // 0x0067c784: addiu $v0, $a0, 1
    a1 = 0x11;                                                  // 0x0067c788: addiu $a1, $zero, 0x11
    a0 = s0;                                                    // 0x0067c78c: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067c790: sb $v0, 0xa($s0)
    func_00686670();  // 686670                                 // 0x0067c794: jal 0x686670
    a2 = 0;                                                     // 0x0067c798: move $a2, $zero
    goto label_0x67c834;                                        // 0x0067c79c: b 0x67c834
    /* nop */                                                   // 0x0067c7a0: nop 
label_0x67c7a4:
    v0 = 0x3f80 << 16;                                          // 0x0067c7a4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067c7a8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067c7ac: jal 0x55eb00
    a0 = s0;                                                    // 0x0067c7b0: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067c7b4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067c7b8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67c800;                           // 0x0067c7bc: blez $v1, 0x67c800
    a0 = s0;                                                    // 0x0067c7c0: move $a0, $s0
    func_00688010();  // 688010                                 // 0x0067c7c4: jal 0x688010
    /* nop */                                                   // 0x0067c7c8: nop 
    if (v0 == 0) goto label_0x67c7ec;                           // 0x0067c7cc: beqz $v0, 0x67c7ec
    a0 = s0;                                                    // 0x0067c7d0: move $a0, $s0
    a0 = s0;                                                    // 0x0067c7d4: move $a0, $s0
    a1 = 4;                                                     // 0x0067c7d8: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067c7dc: jal 0x685980
    a2 = 0xb;                                                   // 0x0067c7e0: addiu $a2, $zero, 0xb
    goto label_0x67c834;                                        // 0x0067c7e4: b 0x67c834
    /* nop */                                                   // 0x0067c7e8: nop 
label_0x67c7ec:
    a1 = 4;                                                     // 0x0067c7ec: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067c7f0: jal 0x685980
    a2 = 2;                                                     // 0x0067c7f4: addiu $a2, $zero, 2
    goto label_0x67c834;                                        // 0x0067c7f8: b 0x67c834
    /* nop */                                                   // 0x0067c7fc: nop 
label_0x67c800:
    v1 = *(int8_t*)((s0) + 0xd5d);                              // 0x0067c800: lb $v1, 0xd5d($s0)
    if (v1 == 0) goto label_0x67c834;                           // 0x0067c804: beqz $v1, 0x67c834
    /* nop */                                                   // 0x0067c808: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0067c80c: lwc1 $f1, 0x1e4($s0)
    v1 = 0x42c8 << 16;                                          // 0x0067c810: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0067c814: mtc1 $v1, $f0
    /* nop */                                                   // 0x0067c818: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0067c81c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x67c834;                          // 0x0067c820: bc1t 0x67c834
    a0 = s0;                                                    // 0x0067c824: move $a0, $s0
    a1 = 1;                                                     // 0x0067c828: addiu $a1, $zero, 1
    func_00687210();  // 687210                                 // 0x0067c82c: jal 0x687210
    a2 = 0;                                                     // 0x0067c830: move $a2, $zero
label_0x67c834:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067c834: ld $ra, 0x10($sp)
label_0x67c838:
    s0 = *(vec128_t*)(sp);                                      // 0x0067c838: lq $s0, 0($sp)
    return;                                                     // 0x0067c83c: jr $ra
    sp = sp + 0x20;                                             // 0x0067c840: addiu $sp, $sp, 0x20
}