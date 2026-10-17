void func_005ed670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ed670: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x005ed674: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ed678: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ed67c: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005ed680: lw $a1, 0xcb0($a0)
    a1 = a1 | 1;                                                // 0x005ed684: ori $a1, $a1, 1
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005ed688: sw $a1, 0xcb0($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005ed68c: sh $v1, 0x546($a0)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x005ed690: lh $v1, 0x540($a0)
    if (v1 > 0) goto label_0x5ed6a4;                            // 0x005ed694: bgtz $v1, 0x5ed6a4
    s0 = a0;                                                    // 0x005ed698: move $s0, $a0
    v1 = 0xff;                                                  // 0x005ed69c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x005ed6a0: sb $v1, 0x32($s0)
label_0x5ed6a4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ed6a4: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x005ed6a8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5ed7c0;                          // 0x005ed6ac: beq $a0, $v1, 0x5ed7c0
    v1 = 1;                                                     // 0x005ed6b0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5ed714;                          // 0x005ed6b4: beq $a0, $v1, 0x5ed714
    /* nop */                                                   // 0x005ed6b8: nop 
    if (a0 == 0) goto label_0x5ed6cc;                           // 0x005ed6bc: beqz $a0, 0x5ed6cc
    v1 = a0 + 1;                                                // 0x005ed6c0: addiu $v1, $a0, 1
    goto label_0x5ed7f8;                                        // 0x005ed6c4: b 0x5ed7f8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ed6c8: ld $ra, 0x10($sp)
label_0x5ed6cc:
    v0 = 2;                                                     // 0x005ed6cc: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005ed6d0: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x005ed6d4: sb $v0, 0xbbb($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005ed6d8: lh $v0, 0xc($s0)
    if (v0 != 0) goto label_0x5ed6f8;                           // 0x005ed6dc: bnez $v0, 0x5ed6f8
    a0 = s0;                                                    // 0x005ed6e0: move $a0, $s0
    a0 = s0;                                                    // 0x005ed6e4: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005ed6e8: jal 0x5f0c30
    a1 = 0xf;                                                   // 0x005ed6ec: addiu $a1, $zero, 0xf
    goto label_0x5ed704;                                        // 0x005ed6f0: b 0x5ed704
    a0 = s0;                                                    // 0x005ed6f4: move $a0, $s0
label_0x5ed6f8:
    func_005f0d10();  // 5f0d10                                 // 0x005ed6f8: jal 0x5f0d10
    a1 = 0xf;                                                   // 0x005ed6fc: addiu $a1, $zero, 0xf
    a0 = s0;                                                    // 0x005ed700: move $a0, $s0
label_0x5ed704:
    func_0055efb0();  // 55efb0                                 // 0x005ed704: jal 0x55efb0
    /* nop */                                                   // 0x005ed708: nop 
    goto label_0x5ed7f4;                                        // 0x005ed70c: b 0x5ed7f4
    /* nop */                                                   // 0x005ed710: nop 
label_0x5ed714:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005ed714: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ed718: jal 0x55eb00
    a0 = s0;                                                    // 0x005ed71c: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ed720: lbu $a1, 0xbb0($s0)
    a0 = 0x38 << 16;                                            // 0x005ed724: lui $a0, 0x38
    a0 = 0x00387a90;  // a0 + 0x7a90                            // 0x005ed728: addiu $a0, $a0, 0x7a90
    v1 = 0xff;                                                  // 0x005ed72c: addiu $v1, $zero, 0xff
    a0 = a0 + a1;                                               // 0x005ed730: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x005ed734: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x5ed7f4;                          // 0x005ed738: bne $a0, $v1, 0x5ed7f4
    /* nop */                                                   // 0x005ed73c: nop 
    v0 = a1 << 1;                                               // 0x005ed740: sll $v0, $a1, 1
    v1 = 0x76 << 16;                                            // 0x005ed744: lui $v1, 0x76
    v0 = v0 + a1;                                               // 0x005ed748: addu $v0, $v0, $a1
    t0 = 0x76 << 16;                                            // 0x005ed74c: lui $t0, 0x76
    a0 = v0 << 5;                                               // 0x005ed750: sll $a0, $v0, 5
    v1 = 0x00760675;  // v1 + 0x675                             // 0x005ed754: addiu $v1, $v1, 0x675
    v1 = v1 + a0;                                               // 0x005ed758: addu $v1, $v1, $a0
    v0 = 0x76 << 16;                                            // 0x005ed75c: lui $v0, 0x76
    *(uint8_t*)(v1) = 0;                                        // 0x005ed760: sb $zero, 0($v1)
    t0 = 0x0076064e;  // t0 + 0x64e                             // 0x005ed764: addiu $t0, $t0, 0x64e
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ed768: lbu $a3, 0xbb0($s0)
    v0 = 0x0076064c;  // v0 + 0x64c                             // 0x005ed76c: addiu $v0, $v0, 0x64c
    a0 = s0;                                                    // 0x005ed770: move $a0, $s0
    a1 = 4;                                                     // 0x005ed774: addiu $a1, $zero, 4
    a2 = 1;                                                     // 0x005ed778: addiu $a2, $zero, 1
    v1 = a3 << 1;                                               // 0x005ed77c: sll $v1, $a3, 1
    v1 = v1 + a3;                                               // 0x005ed780: addu $v1, $v1, $a3
    v1 = v1 << 5;                                               // 0x005ed784: sll $v1, $v1, 5
    v1 = t0 + v1;                                               // 0x005ed788: addu $v1, $t0, $v1
    v1 = *(int16_t*)(v1);                                       // 0x005ed78c: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0x540) = v1;                            // 0x005ed790: sh $v1, 0x540($s0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ed794: lbu $a3, 0xbb0($s0)
    v1 = a3 << 1;                                               // 0x005ed798: sll $v1, $a3, 1
    v1 = v1 + a3;                                               // 0x005ed79c: addu $v1, $v1, $a3
    a3 = v1 << 5;                                               // 0x005ed7a0: sll $a3, $v1, 5
    v1 = t0 + a3;                                               // 0x005ed7a4: addu $v1, $t0, $a3
    v0 = v0 + a3;                                               // 0x005ed7a8: addu $v0, $v0, $a3
    v1 = *(int16_t*)(v1);                                       // 0x005ed7ac: lh $v1, 0($v1)
    func_005f1010();  // 5f1010                                 // 0x005ed7b0: jal 0x5f1010
    *(uint16_t*)(v0) = v1;                                      // 0x005ed7b4: sh $v1, 0($v0)
    goto label_0x5ed7f4;                                        // 0x005ed7b8: b 0x5ed7f4
    /* nop */                                                   // 0x005ed7bc: nop 
label_0x5ed7c0:
    v0 = 1;                                                     // 0x005ed7c0: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005ed7c4: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ed7c8: sb $v0, 0xa($s0)
    func_005f0c30();  // 5f0c30                                 // 0x005ed7cc: jal 0x5f0c30
    a1 = 0xf;                                                   // 0x005ed7d0: addiu $a1, $zero, 0xf
    v0 = 2;                                                     // 0x005ed7d4: addiu $v0, $zero, 2
    a0 = s0;                                                    // 0x005ed7d8: move $a0, $s0
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x005ed7dc: sb $v0, 0xbbb($s0)
    a1 = 0;                                                     // 0x005ed7e0: move $a1, $zero
    func_005f1a50();  // 5f1a50                                 // 0x005ed7e4: jal 0x5f1a50
    a2 = 1;                                                     // 0x005ed7e8: addiu $a2, $zero, 1
    v1 = 1;                                                     // 0x005ed7ec: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0x174) = v1;                             // 0x005ed7f0: sb $v1, 0x174($s0)
label_0x5ed7f4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ed7f4: ld $ra, 0x10($sp)
label_0x5ed7f8:
    s0 = *(vec128_t*)(sp);                                      // 0x005ed7f8: lq $s0, 0($sp)
    return;                                                     // 0x005ed7fc: jr $ra
    sp = sp + 0x20;                                             // 0x005ed800: addiu $sp, $sp, 0x20
}