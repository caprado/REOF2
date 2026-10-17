void func_0058c590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058c590: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x0058c594: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058c598: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058c59c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x0058c5a0: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x58c6b4;                          // 0x0058c5a4: beq $a2, $v1, 0x58c6b4
    s0 = a0;                                                    // 0x0058c5a8: move $s0, $a0
    a1 = 2;                                                     // 0x0058c5ac: addiu $a1, $zero, 2
    if (a2 == a1) goto label_0x58c664;                          // 0x0058c5b0: beq $a2, $a1, 0x58c664
    v1 = a2 + 1;                                                // 0x0058c5b4: addiu $v1, $a2, 1
    v1 = 1;                                                     // 0x0058c5b8: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x58c628;                          // 0x0058c5bc: beq $a2, $v1, 0x58c628
    /* nop */                                                   // 0x0058c5c0: nop 
    if (a2 == 0) goto label_0x58c5d4;                           // 0x0058c5c4: beqz $a2, 0x58c5d4
    /* nop */                                                   // 0x0058c5c8: nop 
    goto label_0x58c704;                                        // 0x0058c5cc: b 0x58c704
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058c5d0: ld $ra, 0x10($sp)
label_0x58c5d4:
    v0 = a2 + 1;                                                // 0x0058c5d4: addiu $v0, $a2, 1
    a1 = 9;                                                     // 0x0058c5d8: addiu $a1, $zero, 9
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0058c5dc: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058c5e0: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0058c5e4: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x0058c5e8: andi $v0, $v0, 0xfe
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0058c5ec: sb $v0, 0x115($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0058c5f0: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x0058c5f4: andi $v0, $v0, 0xfe
    func_0058d9d0();  // 58d9d0                                 // 0x0058c5f8: jal 0x58d9d0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0058c5fc: sb $v0, 0x115($s0)
    a0 = s0;                                                    // 0x0058c600: move $a0, $s0
    a1 = 0x39;                                                  // 0x0058c604: addiu $a1, $zero, 0x39
    func_005abda0();  // 5abda0                                 // 0x0058c608: jal 0x5abda0
    a2 = 1;                                                     // 0x0058c60c: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x0058c610: move $a0, $s0
    a1 = 0x3a;                                                  // 0x0058c614: addiu $a1, $zero, 0x3a
    func_005abda0();  // 5abda0                                 // 0x0058c618: jal 0x5abda0
    a2 = 1;                                                     // 0x0058c61c: addiu $a2, $zero, 1
    goto label_0x58c700;                                        // 0x0058c620: b 0x58c700
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0058c624: sb $zero, 0xbbb($s0)
label_0x58c628:
    v0 = 0x3f80 << 16;                                          // 0x0058c628: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058c62c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0058c630: jal 0x55eb00
    /* nop */                                                   // 0x0058c634: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0058c638: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0058c63c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x58c700;                           // 0x0058c640: blez $v1, 0x58c700
    /* nop */                                                   // 0x0058c644: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0058c648: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0058c64c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0058c650: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x0058c654: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x0058c658: ori $v1, $v1, 1
    goto label_0x58c700;                                        // 0x0058c65c: b 0x58c700
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x0058c660: sb $v1, 0x115($s0)
label_0x58c664:
    v0 = 0x431e << 16;                                          // 0x0058c664: lui $v0, 0x431e
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0058c668: sb $v1, 0xa($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0058c66c: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s0) + 0x184);  // Load float            // 0x0058c670: lwc1 $f1, 0x184($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058c674: mtc1 $zero, $f12
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0058c678: sub.s $f0, $f1, $f0
    func_0058d9d0();  // 58d9d0                                 // 0x0058c67c: jal 0x58d9d0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0058c680: swc1 $f0, 0x3c($s0)
    func_0055efb0();  // 55efb0                                 // 0x0058c684: jal 0x55efb0
    a0 = s0;                                                    // 0x0058c688: move $a0, $s0
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0058c68c: lbu $a0, -0x5f20($gp)
    a1 = 0x3c;                                                  // 0x0058c690: addiu $a1, $zero, 0x3c
    v1 = 1;                                                     // 0x0058c694: addiu $v1, $zero, 1
    lo = a1 / a0; hi = a1 % a0;                                 // 0x0058c698: div $zero, $a1, $a0
    /* nop */                                                   // 0x0058c69c: nop 
    /* nop */                                                   // 0x0058c6a0: nop 
    a0 = lo;                                                    // 0x0058c6a4: mflo $a0
    *(uint16_t*)((s0) + 0xe) = a0;                              // 0x0058c6a8: sh $a0, 0xe($s0)
    goto label_0x58c700;                                        // 0x0058c6ac: b 0x58c700
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x0058c6b0: sb $v1, 0xbbb($s0)
label_0x58c6b4:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0058c6b4: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0058c6b8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0058c6bc: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058c6c0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058c6c4: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x58c6d8;                           // 0x0058c6c8: bgez $v0, 0x58c6d8
    /* nop */                                                   // 0x0058c6cc: nop 
    func_0058d2d0();  // 58d2d0                                 // 0x0058c6d0: jal 0x58d2d0
    /* nop */                                                   // 0x0058c6d4: nop 
label_0x58c6d8:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0058c6d8: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x0058c6dc: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x0058c6e0: addiu $v0, $v0, 0x5194
    v1 = a1 << 1;                                               // 0x0058c6e4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0058c6e8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0058c6ec: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0058c6f0: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0058c6f4: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x0058c6f8: jal 0x55eb00
    a0 = s0;                                                    // 0x0058c6fc: move $a0, $s0
label_0x58c700:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058c700: ld $ra, 0x10($sp)
label_0x58c704:
    s0 = *(vec128_t*)(sp);                                      // 0x0058c704: lq $s0, 0($sp)
    return;                                                     // 0x0058c708: jr $ra
    sp = sp + 0x20;                                             // 0x0058c70c: addiu $sp, $sp, 0x20
}