void func_007e9620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007e9620: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007e9624: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e9628: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e962c: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x007e9630: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x007e9634: sq $s0, 0($sp)
    s0 = 0x48 << 16;                                            // 0x007e9638: lui $s0, 0x48
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x007e963c: addiu $s0, $s0, -0x42d0
    v1 = s2 << 4;                                               // 0x007e9640: sll $v1, $s2, 4
label_0x7e9644:
    v0 = 0x48 << 16;                                            // 0x007e9644: lui $v0, 0x48
    v1 = v1 + s2;                                               // 0x007e9648: addu $v1, $v1, $s2
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x007e964c: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x007e9650: sll $v1, $v1, 8
    s1 = v0 + v1;                                               // 0x007e9654: addu $s1, $v0, $v1
    *(uint8_t*)((s1) + 0x10a2) = 0;                             // 0x007e9658: sb $zero, 0x10a2($s1)
    *(uint8_t*)((s1) + 0x1095) = 0;                             // 0x007e965c: sb $zero, 0x1095($s1)
    *(uint8_t*)((s1) + 0x1094) = 0;                             // 0x007e9660: sb $zero, 0x1094($s1)
    v1 = *(uint8_t*)((s1) + 0x1092);                            // 0x007e9664: lbu $v1, 0x1092($s1)
    v0 = *(uint8_t*)((s1) + 0x1091);                            // 0x007e9668: lbu $v0, 0x1091($s1)
    if (v1 == v0) goto label_0x7e9678;                          // 0x007e966c: beq $v1, $v0, 0x7e9678
    v0 = 1;                                                     // 0x007e9670: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0x10a2) = v0;                            // 0x007e9674: sb $v0, 0x10a2($s1)
label_0x7e9678:
    v0 = *(uint8_t*)((s1) + 0x1091);                            // 0x007e9678: lbu $v0, 0x1091($s1)
    a0 = s2;                                                    // 0x007e967c: move $a0, $s2
    *(uint8_t*)((s1) + 0x1092) = v0;                            // 0x007e9680: sb $v0, 0x1092($s1)
    v0 = *(uint8_t*)((s1) + 0x54b);                             // 0x007e9684: lbu $v0, 0x54b($s1)
    *(uint8_t*)((s1) + 0x108b) = v0;                            // 0x007e9688: sb $v0, 0x108b($s1)
    v0 = *(uint8_t*)((s1) + 0x1098);                            // 0x007e968c: lbu $v0, 0x1098($s1)
    *(uint8_t*)((s1) + 0x1099) = v0;                            // 0x007e9690: sb $v0, 0x1099($s1)
    v0 = *(uint8_t*)((s1) + 0x109a);                            // 0x007e9694: lbu $v0, 0x109a($s1)
    func_005ca990();  // 5ca990                                 // 0x007e9698: jal 0x5ca990
    *(uint8_t*)((s1) + 0x109b) = v0;                            // 0x007e969c: sb $v0, 0x109b($s1)
    *(uint8_t*)((s1) + 0x1098) = v0;                            // 0x007e96a0: sb $v0, 0x1098($s1)
    func_005caa50();  // 5caa50                                 // 0x007e96a4: jal 0x5caa50
    a0 = s2;                                                    // 0x007e96a8: move $a0, $s2
    *(uint8_t*)((s1) + 0x109a) = v0;                            // 0x007e96ac: sb $v0, 0x109a($s1)
    a0 = 0x7f << 16;                                            // 0x007e96b0: lui $a0, 0x7f
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x007e96b4: lbu $a3, 0xbb0($s0)
    a0 = 0x007f1370;  // a0 + 0x1370                            // 0x007e96b8: addiu $a0, $a0, 0x1370
    a2 = *(uint8_t*)((s1) + 0xbb0);                             // 0x007e96bc: lbu $a2, 0xbb0($s1)
    v1 = *(uint8_t*)((s0) + 0x1098);                            // 0x007e96c0: lbu $v1, 0x1098($s0)
    a1 = a3 << 3;                                               // 0x007e96c4: sll $a1, $a3, 3
    a3 = a1 + a3;                                               // 0x007e96c8: addu $a3, $a1, $a3
    a1 = a2 << 3;                                               // 0x007e96cc: sll $a1, $a2, 3
    a1 = a1 + a2;                                               // 0x007e96d0: addu $a1, $a1, $a2
    a1 = a1 << 3;                                               // 0x007e96d4: sll $a1, $a1, 3
    a1 = a3 + a1;                                               // 0x007e96d8: addu $a1, $a3, $a1
    a1 = a0 + a1;                                               // 0x007e96dc: addu $a1, $a0, $a1
    v1 = a1 + v1;                                               // 0x007e96e0: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x007e96e4: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x7e96f4;                           // 0x007e96e8: beqz $v1, 0x7e96f4
    v1 = 1;                                                     // 0x007e96ec: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0x1094) = v1;                            // 0x007e96f0: sb $v1, 0x1094($s1)
label_0x7e96f4:
    v1 = *(uint8_t*)((s0) + 0x109a);                            // 0x007e96f4: lbu $v1, 0x109a($s0)
    v1 = a1 + v1;                                               // 0x007e96f8: addu $v1, $a1, $v1
    v1 = *(uint8_t*)((v1) + 4);                                 // 0x007e96fc: lbu $v1, 4($v1)
    if (v1 == 0) goto label_0x7e970c;                           // 0x007e9700: beqz $v1, 0x7e970c
    v1 = 1;                                                     // 0x007e9704: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0x1094) = v1;                            // 0x007e9708: sb $v1, 0x1094($s1)
label_0x7e970c:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x007e970c: lw $a0, 0xbb8($s0)
    v1 = a0 & 1;                                                // 0x007e9710: andi $v1, $a0, 1
    if (v1 != 0) goto label_0x7e9724;                           // 0x007e9714: bnez $v1, 0x7e9724
    v1 = a0 & 2;                                                // 0x007e9718: andi $v1, $a0, 2
    if (v1 == 0) goto label_0x7e9734;                           // 0x007e971c: beqz $v1, 0x7e9734
    /* nop */                                                   // 0x007e9720: nop 
label_0x7e9724:
    v1 = *(uint8_t*)((a1) + 8);                                 // 0x007e9724: lbu $v1, 8($a1)
    if (v1 == 0) goto label_0x7e9734;                           // 0x007e9728: beqz $v1, 0x7e9734
    v1 = 1;                                                     // 0x007e972c: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0x1094) = v1;                            // 0x007e9730: sb $v1, 0x1094($s1)
label_0x7e9734:
    a2 = *(uint8_t*)((s1) + 0xbb0);                             // 0x007e9734: lbu $a2, 0xbb0($s1)
    a0 = 0x7f << 16;                                            // 0x007e9738: lui $a0, 0x7f
    v1 = *(uint8_t*)((s1) + 0x1098);                            // 0x007e973c: lbu $v1, 0x1098($s1)
    a0 = 0x007f1320;  // a0 + 0x1320                            // 0x007e9740: addiu $a0, $a0, 0x1320
    a1 = a2 << 3;                                               // 0x007e9744: sll $a1, $a2, 3
    a1 = a1 + a2;                                               // 0x007e9748: addu $a1, $a1, $a2
    a0 = a0 + a1;                                               // 0x007e974c: addu $a0, $a0, $a1
    v1 = a0 + v1;                                               // 0x007e9750: addu $v1, $a0, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x007e9754: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x7e9764;                           // 0x007e9758: beqz $v1, 0x7e9764
    v1 = 1;                                                     // 0x007e975c: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0x1095) = v1;                            // 0x007e9760: sb $v1, 0x1095($s1)
label_0x7e9764:
    v1 = *(uint8_t*)((s1) + 0x109a);                            // 0x007e9764: lbu $v1, 0x109a($s1)
    v1 = a0 + v1;                                               // 0x007e9768: addu $v1, $a0, $v1
    v1 = *(uint8_t*)((v1) + 4);                                 // 0x007e976c: lbu $v1, 4($v1)
    if (v1 == 0) goto label_0x7e977c;                           // 0x007e9770: beqz $v1, 0x7e977c
    v1 = 1;                                                     // 0x007e9774: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0x1095) = v1;                            // 0x007e9778: sb $v1, 0x1095($s1)
label_0x7e977c:
    a1 = *(int32_t*)((s1) + 0xbb8);                             // 0x007e977c: lw $a1, 0xbb8($s1)
    v1 = a1 & 1;                                                // 0x007e9780: andi $v1, $a1, 1
    if (v1 != 0) goto label_0x7e9794;                           // 0x007e9784: bnez $v1, 0x7e9794
    v1 = a1 & 2;                                                // 0x007e9788: andi $v1, $a1, 2
    if (v1 == 0) goto label_0x7e97a4;                           // 0x007e978c: beqz $v1, 0x7e97a4
    /* nop */                                                   // 0x007e9790: nop 
label_0x7e9794:
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x007e9794: lbu $v1, 8($a0)
    if (v1 == 0) goto label_0x7e97a4;                           // 0x007e9798: beqz $v1, 0x7e97a4
    v1 = 1;                                                     // 0x007e979c: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0x1095) = v1;                            // 0x007e97a0: sb $v1, 0x1095($s1)
label_0x7e97a4:
    s2 = s2 + 1;                                                // 0x007e97a4: addiu $s2, $s2, 1
    v1 = (s2 < 8) ? 1 : 0;                                      // 0x007e97a8: slti $v1, $s2, 8
    if (v1 != 0) goto label_0x7e9644;                           // 0x007e97ac: bnez $v1, 0x7e9644
    v1 = s2 << 4;                                               // 0x007e97b0: sll $v1, $s2, 4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007e97b4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e97b8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e97bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e97c0: lq $s0, 0($sp)
    return;                                                     // 0x007e97c4: jr $ra
    sp = sp + 0x40;                                             // 0x007e97c8: addiu $sp, $sp, 0x40
}