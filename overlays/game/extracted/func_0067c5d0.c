void func_0067c5d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067c5d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067c5d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067c5d8: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x0067c5dc: lh $v1, 0x540($a0)
    if (v1 > 0) goto label_0x67c5fc;                            // 0x0067c5e0: bgtz $v1, 0x67c5fc
    s0 = a0;                                                    // 0x0067c5e4: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067c5e8: lw $a0, 0xcb0($s0)
    v1 = 0xff;                                                  // 0x0067c5ec: addiu $v1, $zero, 0xff
    a0 = a0 | 0x201;                                            // 0x0067c5f0: ori $a0, $a0, 0x201
    *(uint32_t*)((s0) + 0xcb0) = a0;                            // 0x0067c5f4: sw $a0, 0xcb0($s0)
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0067c5f8: sb $v1, 0x32($s0)
label_0x67c5fc:
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067c5fc: lbu $a2, 0xbb0($s0)
    a0 = 0x76 << 16;                                            // 0x0067c600: lui $a0, 0x76
    a0 = 0x00760675;  // a0 + 0x675                             // 0x0067c604: addiu $a0, $a0, 0x675
    v1 = 1;                                                     // 0x0067c608: addiu $v1, $zero, 1
    a1 = a2 << 1;                                               // 0x0067c60c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0067c610: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0067c614: sll $a1, $a1, 5
    a1 = a0 + a1;                                               // 0x0067c618: addu $a1, $a0, $a1
    a0 = *(uint8_t*)(a1);                                       // 0x0067c61c: lbu $a0, 0($a1)
    a0 = a0 & 0xf7;                                             // 0x0067c620: andi $a0, $a0, 0xf7
    *(uint8_t*)(a1) = a0;                                       // 0x0067c624: sb $a0, 0($a1)
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067c628: lbu $a0, 0xa($s0)
    if (a0 == v1) goto label_0x67c66c;                          // 0x0067c62c: beq $a0, $v1, 0x67c66c
    /* nop */                                                   // 0x0067c630: nop 
    if (a0 == 0) goto label_0x67c644;                           // 0x0067c634: beqz $a0, 0x67c644
    /* nop */                                                   // 0x0067c638: nop 
    goto label_0x67c700;                                        // 0x0067c63c: b 0x67c700
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067c640: ld $ra, 0x10($sp)
label_0x67c644:
    v0 = 0x4180 << 16;                                          // 0x0067c644: lui $v0, 0x4180
    v1 = a0 + 1;                                                // 0x0067c648: addiu $v1, $a0, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067c64c: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067c650: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x0067c654: move $a0, $s0
    a1 = 0x11;                                                  // 0x0067c658: addiu $a1, $zero, 0x11
    func_00686a90();  // 686a90                                 // 0x0067c65c: jal 0x686a90
    a2 = 0;                                                     // 0x0067c660: move $a2, $zero
    goto label_0x67c6fc;                                        // 0x0067c664: b 0x67c6fc
    /* nop */                                                   // 0x0067c668: nop 
label_0x67c66c:
    v0 = 0x3f80 << 16;                                          // 0x0067c66c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067c670: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067c674: jal 0x55eb00
    a0 = s0;                                                    // 0x0067c678: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067c67c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067c680: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67c6c8;                           // 0x0067c684: blez $v1, 0x67c6c8
    a0 = s0;                                                    // 0x0067c688: move $a0, $s0
    func_00688010();  // 688010                                 // 0x0067c68c: jal 0x688010
    /* nop */                                                   // 0x0067c690: nop 
    if (v0 == 0) goto label_0x67c6b4;                           // 0x0067c694: beqz $v0, 0x67c6b4
    a0 = s0;                                                    // 0x0067c698: move $a0, $s0
    a0 = s0;                                                    // 0x0067c69c: move $a0, $s0
    a1 = 4;                                                     // 0x0067c6a0: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067c6a4: jal 0x685980
    a2 = 0xb;                                                   // 0x0067c6a8: addiu $a2, $zero, 0xb
    goto label_0x67c6fc;                                        // 0x0067c6ac: b 0x67c6fc
    /* nop */                                                   // 0x0067c6b0: nop 
label_0x67c6b4:
    a1 = 4;                                                     // 0x0067c6b4: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067c6b8: jal 0x685980
    a2 = 2;                                                     // 0x0067c6bc: addiu $a2, $zero, 2
    goto label_0x67c6fc;                                        // 0x0067c6c0: b 0x67c6fc
    /* nop */                                                   // 0x0067c6c4: nop 
label_0x67c6c8:
    v1 = *(int8_t*)((s0) + 0xd5d);                              // 0x0067c6c8: lb $v1, 0xd5d($s0)
    if (v1 == 0) goto label_0x67c6fc;                           // 0x0067c6cc: beqz $v1, 0x67c6fc
    /* nop */                                                   // 0x0067c6d0: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0067c6d4: lwc1 $f1, 0x1e4($s0)
    v1 = 0x42c8 << 16;                                          // 0x0067c6d8: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0067c6dc: mtc1 $v1, $f0
    /* nop */                                                   // 0x0067c6e0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0067c6e4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x67c6fc;                          // 0x0067c6e8: bc1t 0x67c6fc
    a0 = s0;                                                    // 0x0067c6ec: move $a0, $s0
    a1 = 1;                                                     // 0x0067c6f0: addiu $a1, $zero, 1
    func_00687210();  // 687210                                 // 0x0067c6f4: jal 0x687210
    a2 = 0;                                                     // 0x0067c6f8: move $a2, $zero
label_0x67c6fc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067c6fc: ld $ra, 0x10($sp)
label_0x67c700:
    s0 = *(vec128_t*)(sp);                                      // 0x0067c700: lq $s0, 0($sp)
    return;                                                     // 0x0067c704: jr $ra
    sp = sp + 0x20;                                             // 0x0067c708: addiu $sp, $sp, 0x20
}