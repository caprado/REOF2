void func_00564fa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00564fa0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00564fa4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00564fa8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00564fac: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x00564fb0: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00564fb4: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00564fb8: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00564fbc: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00564fc0: move $s2, $a1
    a0 = 1;                                                     // 0x00564fc4: addiu $a0, $zero, 1
    func_00564a30();  // 564a30                                 // 0x00564fc8: jal 0x564a30
    *(vec128_t*)(sp) = s0;                                      // 0x00564fcc: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x564fe0;                           // 0x00564fd0: bnez $v0, 0x564fe0
    s1 = v0;                                                    // 0x00564fd4: move $s1, $v0
    goto label_0x5650d0;                                        // 0x00564fd8: b 0x5650d0
    v0 = 0;                                                     // 0x00564fdc: move $v0, $zero
label_0x564fe0:
    s0 = (int64_t)s3 << 0x30;                                   // 0x00564fe0: dsll32 $s0, $s3, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00564fe4: dsra32 $s0, $s0, 0x10
    func_00588bf0();  // 588bf0                                 // 0x00564fe8: jal 0x588bf0
    a0 = s0;                                                    // 0x00564fec: move $a0, $s0
    a0 = v0 & 0xff;                                             // 0x00564ff0: andi $a0, $v0, 0xff
    v0 = 0xff;                                                  // 0x00564ff4: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x565018;                          // 0x00564ff8: beq $a0, $v0, 0x565018
    v1 = a0 << 1;                                               // 0x00564ffc: sll $v1, $a0, 1
    v0 = 0x76 << 16;                                            // 0x00565000: lui $v0, 0x76
    v1 = v1 + a0;                                               // 0x00565004: addu $v1, $v1, $a0
    v0 = 0x0075d114;  // v0 + -0x2eec                           // 0x00565008: addiu $v0, $v0, -0x2eec
    v1 = v1 << 3;                                               // 0x0056500c: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00565010: addu $v0, $v0, $v1
    s4 = *(uint8_t*)(v0);                                       // 0x00565014: lbu $s4, 0($v0)
label_0x565018:
    v0 = s4 & 0xff;                                             // 0x00565018: andi $v0, $s4, 0xff
    a2 = 0x34 << 16;                                            // 0x0056501c: lui $a2, 0x34
    v1 = v0 << 2;                                               // 0x00565020: sll $v1, $v0, 2
    a2 = 0x00345030;  // a2 + 0x5030                            // 0x00565024: addiu $a2, $a2, 0x5030
    v0 = 1;                                                     // 0x00565028: addiu $v0, $zero, 1
    a0 = 0xff;                                                  // 0x0056502c: addiu $a0, $zero, 0xff
    *(uint8_t*)(s1) = v0;                                       // 0x00565030: sb $v0, 0($s1)
    a1 = s0;                                                    // 0x00565034: move $a1, $s0
    v0 = 8;                                                     // 0x00565038: addiu $v0, $zero, 8
    *(uint8_t*)((s1) + 2) = v0;                                 // 0x0056503c: sb $v0, 2($s1)
    *(uint16_t*)((s1) + 0x36) = s3;                             // 0x00565040: sh $s3, 0x36($s1)
    v0 = 0x71 << 16;                                            // 0x00565044: lui $v0, 0x71
    *(uint8_t*)((s1) + 4) = 0;                                  // 0x00565048: sb $zero, 4($s1)
    v0 = 0x00717d30;  // v0 + 0x7d30                            // 0x0056504c: addiu $v0, $v0, 0x7d30
    *(uint32_t*)((s1) + 0x18) = a2;                             // 0x00565050: sw $a2, 0x18($s1)
    v0 = v0 + v1;                                               // 0x00565054: addu $v0, $v0, $v1
    *(uint16_t*)((s1) + 0x238) = a0;                            // 0x00565058: sh $a0, 0x238($s1)
    v0 = *(int32_t*)(v0);                                       // 0x0056505c: lw $v0, 0($v0)
    a0 = s1;                                                    // 0x00565060: move $a0, $s1
    *(uint32_t*)((s1) + 0x14) = v0;                             // 0x00565064: sw $v0, 0x14($s1)
    func_00345610();  // 345610                                 // 0x00565068: jal 0x345610
    *(uint32_t*)((s1) + 0x218) = 0;                             // 0x0056506c: sw $zero, 0x218($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00565070: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00565074: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x56508c;                            // 0x00565078: bltz $v0, 0x56508c
    /* nop */                                                   // 0x0056507c: nop 
    v0 = 1;                                                     // 0x00565080: addiu $v0, $zero, 1
    goto label_0x565090;                                        // 0x00565084: b 0x565090
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x00565088: sb $v0, 1($s1)
label_0x56508c:
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x0056508c: sb $zero, 1($s1)
label_0x565090:
    *(uint32_t*)((s1) + 0x208) = 0;                             // 0x00565090: sw $zero, 0x208($s1)
    v0 = 0x3f80 << 16;                                          // 0x00565094: lui $v0, 0x3f80
    *(uint32_t*)((s1) + 0x204) = 0;                             // 0x00565098: sw $zero, 0x204($s1)
    a0 = s1 + 0x1c0;                                            // 0x0056509c: addiu $a0, $s1, 0x1c0
    *(uint32_t*)((s1) + 0x200) = 0;                             // 0x005650a0: sw $zero, 0x200($s1)
    *(uint16_t*)((s1) + 0x220) = 0;                             // 0x005650a4: sh $zero, 0x220($s1)
    *(uint16_t*)((s1) + 0x21e) = 0;                             // 0x005650a8: sh $zero, 0x21e($s1)
    *(uint16_t*)((s1) + 0x21c) = 0;                             // 0x005650ac: sh $zero, 0x21c($s1)
    *(uint32_t*)((s1) + 0x234) = v0;                            // 0x005650b0: sw $v0, 0x234($s1)
    *(uint32_t*)((s1) + 0x230) = v0;                            // 0x005650b4: sw $v0, 0x230($s1)
    func_0018fba0();  // 18fba0                                 // 0x005650b8: jal 0x18fba0
    *(uint32_t*)((s1) + 0x22c) = v0;                            // 0x005650bc: sw $v0, 0x22c($s1)
    a1 = s2;                                                    // 0x005650c0: move $a1, $s2
    func_005b1910();  // 5b1910                                 // 0x005650c4: jal 0x5b1910
    a0 = s1;                                                    // 0x005650c8: move $a0, $s1
    v0 = s1;                                                    // 0x005650cc: move $v0, $s1
label_0x5650d0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005650d0: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005650d4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005650d8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005650dc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005650e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005650e4: lq $s0, 0($sp)
    return;                                                     // 0x005650e8: jr $ra
    sp = sp + 0x60;                                             // 0x005650ec: addiu $sp, $sp, 0x60
}