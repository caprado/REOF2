void func_007d55c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x007d55c0: addiu $sp, $sp, -0x130
    a0 = 0x6c;                                                  // 0x007d55c4: addiu $a0, $zero, 0x6c
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007d55c8: sd $ra, 0x20($sp)
    a1 = 0;                                                     // 0x007d55cc: move $a1, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d55d0: sq $s1, 0x10($sp)
    func_001aefd0();  // 1aefd0                                 // 0x007d55d4: jal 0x1aefd0
    *(vec128_t*)(sp) = s0;                                      // 0x007d55d8: sq $s0, 0($sp)
    a0 = 0x7f << 16;                                            // 0x007d55dc: lui $a0, 0x7f
    v0 = 0x3000 << 16;                                          // 0x007d55e0: lui $v0, 0x3000
    a0 = 0x007eeb38;  // a0 + -0x14c8                           // 0x007d55e4: addiu $a0, $a0, -0x14c8
    a1 = 1;                                                     // 0x007d55e8: addiu $a1, $zero, 1
    a3 = 0;                                                     // 0x007d55ec: move $a3, $zero
    func_007d57b0();  // 7d57b0                                 // 0x007d55f0: jal 0x7d57b0
    a2 = 0x30000060;  // v0 | 0x60                              // 0x007d55f4: ori $a2, $v0, 0x60
    a0 = 0x7f << 16;                                            // 0x007d55f8: lui $a0, 0x7f
    a1 = 1;                                                     // 0x007d55fc: addiu $a1, $zero, 1
    a0 = 0x007eee80;  // a0 + -0x1180                           // 0x007d5600: addiu $a0, $a0, -0x1180
    a2 = -1;                                                    // 0x007d5604: addiu $a2, $zero, -1
    func_007d57b0();  // 7d57b0                                 // 0x007d5608: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d560c: move $a3, $zero
    func_006c8f70();  // 6c8f70                                 // 0x007d5610: jal 0x6c8f70
    /* nop */                                                   // 0x007d5614: nop 
    a0 = 0x6c;                                                  // 0x007d5618: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x007d561c: jal 0x1aefd0
    a1 = 0;                                                     // 0x007d5620: move $a1, $zero
    a0 = 0x7f << 16;                                            // 0x007d5624: lui $a0, 0x7f
    a1 = 1;                                                     // 0x007d5628: addiu $a1, $zero, 1
    a0 = 0x007eeb38;  // a0 + -0x14c8                           // 0x007d562c: addiu $a0, $a0, -0x14c8
    a2 = 0;                                                     // 0x007d5630: move $a2, $zero
    func_007d57b0();  // 7d57b0                                 // 0x007d5634: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d5638: move $a3, $zero
    a0 = 0x7f << 16;                                            // 0x007d563c: lui $a0, 0x7f
    a1 = 0x15;                                                  // 0x007d5640: addiu $a1, $zero, 0x15
    a0 = 0x007eee8c;  // a0 + -0x1174                           // 0x007d5644: addiu $a0, $a0, -0x1174
    a2 = -1;                                                    // 0x007d5648: addiu $a2, $zero, -1
    func_007d57b0();  // 7d57b0                                 // 0x007d564c: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d5650: move $a3, $zero
    func_001b5010();  // 1b5010                                 // 0x007d5654: jal 0x1b5010
    a0 = -2;                                                    // 0x007d5658: addiu $a0, $zero, -2
    v0 = 0x8080 << 16;                                          // 0x007d565c: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x007d5660: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x007d5664: ori $a0, $v0, 0x8080
    func_001b4fd0();  // 1b4fd0                                 // 0x007d5668: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x007d566c: addiu $a0, $zero, 0x14
    func_001b5040();  // 1b5040                                 // 0x007d5670: jal 0x1b5040
    a0 = 0;                                                     // 0x007d5674: move $a0, $zero
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d5678: lw $v0, -0x5bd8($gp)
    a0 = *(int32_t*)((v0) + 0x214);                             // 0x007d567c: lw $a0, 0x214($v0)
    func_007d5720();  // 7d5720                                 // 0x007d5680: jal 0x7d5720
    s1 = 0x90;                                                  // 0x007d5684: addiu $s1, $zero, 0x90
    s0 = v0;                                                    // 0x007d5688: move $s0, $v0
    goto label_0x7d56f8;                                        // 0x007d568c: b 0x7d56f8
    a1 = 0;                                                     // 0x007d5690: move $a1, $zero
label_0x7d5694:
    if (a0 != v1) goto label_0x7d56ec;                          // 0x007d5694: bne $a0, $v1, 0x7d56ec
    v1 = a1 + sp;                                               // 0x007d5698: addu $v1, $a1, $sp
    v0 = a1 + sp;                                               // 0x007d569c: addu $v0, $a1, $sp
    a0 = sp + 0x30;                                             // 0x007d56a0: addiu $a0, $sp, 0x30
    func_0010ae00();  // 10ae00                                 // 0x007d56a4: jal 0x10ae00
    *(uint8_t*)((v0) + 0x30) = 0;                               // 0x007d56a8: sb $zero, 0x30($v0)
    v1 = v0 << 2;                                               // 0x007d56ac: sll $v1, $v0, 2
    a0 = 0x280;                                                 // 0x007d56b0: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x007d56b4: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x007d56b8: sll $v0, $v0, 1
    v0 = a0 - v0;                                               // 0x007d56bc: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x7d56d0;                           // 0x007d56c0: bgez $v0, 0x7d56d0
    a0 = v0 >> 1;                                               // 0x007d56c4: sra $a0, $v0, 1
    v0 = v0 + 1;                                                // 0x007d56c8: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x007d56cc: sra $a0, $v0, 1
label_0x7d56d0:
    func_001b4ff0();  // 1b4ff0                                 // 0x007d56d0: jal 0x1b4ff0
    a1 = s1;                                                    // 0x007d56d4: move $a1, $s1
    func_001b5090();  // 1b5090                                 // 0x007d56d8: jal 0x1b5090
    a0 = sp + 0x30;                                             // 0x007d56dc: addiu $a0, $sp, 0x30
    s1 = s1 + 0x18;                                             // 0x007d56e0: addiu $s1, $s1, 0x18
    goto label_0x7d56f4;                                        // 0x007d56e4: b 0x7d56f4
    a1 = 0;                                                     // 0x007d56e8: move $a1, $zero
label_0x7d56ec:
    *(uint8_t*)((v1) + 0x30) = a0;                              // 0x007d56ec: sb $a0, 0x30($v1)
    a1 = a1 + 1;                                                // 0x007d56f0: addiu $a1, $a1, 1
label_0x7d56f4:
    s0 = s0 + 1;                                                // 0x007d56f4: addiu $s0, $s0, 1
label_0x7d56f8:
    a0 = *(int8_t*)(s0);                                        // 0x007d56f8: lb $a0, 0($s0)
    if (a0 != 0) goto label_0x7d5694;                           // 0x007d56fc: bnez $a0, 0x7d5694
    v1 = 0xa;                                                   // 0x007d5700: addiu $v1, $zero, 0xa
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d5704: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d5708: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d570c: lq $s0, 0($sp)
    return;                                                     // 0x007d5710: jr $ra
    sp = sp + 0x130;                                            // 0x007d5714: addiu $sp, $sp, 0x130
}