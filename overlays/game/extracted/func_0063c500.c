void func_0063c500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0063c500: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0063c504: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0063c508: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063c50c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0063c510: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0063c514: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0063c518: move $s1, $a1
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x0063c51c: lw $v0, 0x34($a0)
    v0 = *(int32_t*)((v0) + 0x874);                             // 0x0063c520: lw $v0, 0x874($v0)
    a0 = s2 + 0x38;                                             // 0x0063c524: addiu $a0, $s2, 0x38
    func_00349ed0();  // 349ed0                                 // 0x0063c528: jal 0x349ed0
    a1 = v0 + 0x30;                                             // 0x0063c52c: addiu $a1, $v0, 0x30
    a0 = *(int16_t*)((s2) + 0x92);                              // 0x0063c530: lh $a0, 0x92($s2)
    a1 = (int64_t)v0 << 0x30;                                   // 0x0063c534: dsll32 $a1, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0063c538: dsra32 $a1, $a1, 0x10
    v0 = *(int16_t*)((s2) + 0x540);                             // 0x0063c53c: lh $v0, 0x540($s2)
    v1 = 0 | 0x8000;                                            // 0x0063c540: ori $v1, $zero, 0x8000
    a0 = a1 - a0;                                               // 0x0063c544: subu $a0, $a1, $a0
    a0 = a0 + 0x4000;                                           // 0x0063c548: addiu $a0, $a0, 0x4000
    a0 = a0 & 0xffff;                                           // 0x0063c54c: andi $a0, $a0, 0xffff
    if (v0 != 0) goto label_0x63c670;                           // 0x0063c550: bnez $v0, 0x63c670
    s0 = (a0 < v1) ? 1 : 0;                                     // 0x0063c554: slt $s0, $a0, $v1
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x0063c558: lw $v0, 0xbb8($s2)
    v0 = v0 & 0x20;                                             // 0x0063c55c: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x63c674;                           // 0x0063c560: bnez $v0, 0x63c674
    v0 = 3;                                                     // 0x0063c564: addiu $v0, $zero, 3
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x0063c568: lbu $v1, 2($s2)
    v0 = 1;                                                     // 0x0063c56c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x63c5b4;                          // 0x0063c570: bne $v1, $v0, 0x63c5b4
    a0 = s2;                                                    // 0x0063c574: move $a0, $s2
    a0 = s2;                                                    // 0x0063c578: move $a0, $s2
    func_005ca1f0();  // 5ca1f0                                 // 0x0063c57c: jal 0x5ca1f0
    a1 = 0;                                                     // 0x0063c580: move $a1, $zero
    v0 = 0xa0;                                                  // 0x0063c584: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x0063c588: addiu $v1, $zero, 4
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0063c58c: sb $v0, 0x54b($s2)
    a0 = s2;                                                    // 0x0063c590: move $a0, $s2
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0063c594: sb $v1, 8($s2)
    v0 = 0xa;                                                   // 0x0063c598: addiu $v0, $zero, 0xa
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0063c59c: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0063c5a0: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0063c5a4: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0063c5a8: sb $zero, 0xb($s2)
    goto label_0x63c5c0;                                        // 0x0063c5ac: b 0x63c5c0
    v1 = *(int16_t*)((s2) + 0x520);                             // 0x0063c5b0: lh $v1, 0x520($s2)
label_0x63c5b4:
    func_00633420();  // 633420                                 // 0x0063c5b4: jal 0x633420
    a1 = 0xa;                                                   // 0x0063c5b8: addiu $a1, $zero, 0xa
    v1 = *(int16_t*)((s2) + 0x520);                             // 0x0063c5bc: lh $v1, 0x520($s2)
label_0x63c5c0:
    v0 = 0x1044;                                                // 0x0063c5c0: addiu $v0, $zero, 0x1044
    if (v1 == v0) goto label_0x63c5f4;                          // 0x0063c5c4: beq $v1, $v0, 0x63c5f4
    v0 = 0x3f80 << 16;                                          // 0x0063c5c8: lui $v0, 0x3f80
    v0 = 0x1043;                                                // 0x0063c5cc: addiu $v0, $zero, 0x1043
    if (v1 == v0) goto label_0x63c5e0;                          // 0x0063c5d0: beq $v1, $v0, 0x63c5e0
    v0 = 0x3f80 << 16;                                          // 0x0063c5d4: lui $v0, 0x3f80
    goto label_0x63c608;                                        // 0x0063c5d8: b 0x63c608
    a0 = s2;                                                    // 0x0063c5dc: move $a0, $s2
label_0x63c5e0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0063c5e0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0063c5e4: jal 0x55eb00
    a0 = s2;                                                    // 0x0063c5e8: move $a0, $s2
    goto label_0x63c69c;                                        // 0x0063c5ec: b 0x63c69c
    v0 = ((unsigned)0 < (unsigned)s1) ? 1 : 0;                  // 0x0063c5f0: sltu $v0, $zero, $s1
label_0x63c5f4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0063c5f4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0063c5f8: jal 0x55eb00
    a0 = s2;                                                    // 0x0063c5fc: move $a0, $s2
    goto label_0x63c698;                                        // 0x0063c600: b 0x63c698
    /* nop */                                                   // 0x0063c604: nop 
label_0x63c608:
    func_0055eff0();  // 55eff0                                 // 0x0063c608: jal 0x55eff0
    /* nop */                                                   // 0x0063c60c: nop 
    if (s0 == 0) goto label_0x63c644;                           // 0x0063c610: beqz $s0, 0x63c644
    /* nop */                                                   // 0x0063c614: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0063c618: mtc1 $zero, $f12
    if (s1 == 0) goto label_0x63c62c;                           // 0x0063c61c: beqz $s1, 0x63c62c
    v0 = 0x4120 << 16;                                          // 0x0063c620: lui $v0, 0x4120
    goto label_0x63c630;                                        // 0x0063c624: b 0x63c630
    FPU_F13 = FPU_F12;                                          // 0x0063c628: mov.s $f13, $f12
label_0x63c62c:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0063c62c: mtc1 $v0, $f13
label_0x63c630:
    a0 = s2;                                                    // 0x0063c630: move $a0, $s2
    func_005a4bf0();  // 5a4bf0                                 // 0x0063c634: jal 0x5a4bf0
    a1 = 0x1043;                                                // 0x0063c638: addiu $a1, $zero, 0x1043
    goto label_0x63c698;                                        // 0x0063c63c: b 0x63c698
    /* nop */                                                   // 0x0063c640: nop 
label_0x63c644:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0063c644: mtc1 $zero, $f12
    if (s1 == 0) goto label_0x63c658;                           // 0x0063c648: beqz $s1, 0x63c658
    v0 = 0x4120 << 16;                                          // 0x0063c64c: lui $v0, 0x4120
    goto label_0x63c65c;                                        // 0x0063c650: b 0x63c65c
    FPU_F13 = FPU_F12;                                          // 0x0063c654: mov.s $f13, $f12
label_0x63c658:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0063c658: mtc1 $v0, $f13
label_0x63c65c:
    a0 = s2;                                                    // 0x0063c65c: move $a0, $s2
    func_005a4bf0();  // 5a4bf0                                 // 0x0063c660: jal 0x5a4bf0
    a1 = 0x1044;                                                // 0x0063c664: addiu $a1, $zero, 0x1044
    goto label_0x63c698;                                        // 0x0063c668: b 0x63c698
    /* nop */                                                   // 0x0063c66c: nop 
label_0x63c670:
    v0 = 3;                                                     // 0x0063c670: addiu $v0, $zero, 3
label_0x63c674:
    v1 = 0x11;                                                  // 0x0063c674: addiu $v1, $zero, 0x11
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0063c678: sb $v0, 8($s2)
    a0 = s2;                                                    // 0x0063c67c: move $a0, $s2
    v0 = 0x10;                                                  // 0x0063c680: addiu $v0, $zero, 0x10
    if (s0 == 0) v1 = v0;                                       // 0x0063c684: movz $v1, $v0, $s0
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x0063c688: sb $v1, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0063c68c: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0063c690: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0063c694: sb $zero, 0xb($s2)
label_0x63c698:
    v0 = ((unsigned)0 < (unsigned)s1) ? 1 : 0;                  // 0x0063c698: sltu $v0, $zero, $s1
label_0x63c69c:
    a0 = s2;                                                    // 0x0063c69c: move $a0, $s2
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x0063c6a0: sb $v0, 0xb($s2)
    func_0065d140();  // 65d140                                 // 0x0063c6a4: jal 0x65d140
    a1 = 1;                                                     // 0x0063c6a8: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0063c6ac: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0063c6b0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063c6b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063c6b8: lq $s0, 0($sp)
    return;                                                     // 0x0063c6bc: jr $ra
    sp = sp + 0x40;                                             // 0x0063c6c0: addiu $sp, $sp, 0x40
}