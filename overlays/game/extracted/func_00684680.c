void func_00684680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00684680: addiu $sp, $sp, -0x20
    v1 = 0xd;                                                   // 0x00684684: addiu $v1, $zero, 0xd
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00684688: sd $ra, 0x10($sp)
    a1 = 0xff;                                                  // 0x0068468c: addiu $a1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00684690: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00684694: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x00684698: sb $a1, 0x32($a0)
    v1 = 1;                                                     // 0x0068469c: addiu $v1, $zero, 1
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006846a0: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x006846a4: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x006846a8: sw $a1, 0xcb0($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006846ac: lw $a1, 0xcb0($a0)
    a1 = a1 | 8;                                                // 0x006846b0: ori $a1, $a1, 8
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x006846b4: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006846b8: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x684784;                          // 0x006846bc: beq $a1, $v1, 0x684784
    s0 = a0;                                                    // 0x006846c0: move $s0, $a0
    if (a1 == 0) goto label_0x6846d4;                           // 0x006846c4: beqz $a1, 0x6846d4
    /* nop */                                                   // 0x006846c8: nop 
    goto label_0x6847bc;                                        // 0x006846cc: b 0x6847bc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006846d0: ld $ra, 0x10($sp)
label_0x6846d4:
    v0 = a1 + 1;                                                // 0x006846d4: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006846d8: sb $v0, 0xa($s0)
    a1 = 3;                                                     // 0x006846dc: addiu $a1, $zero, 3
    func_005b1f90();  // 5b1f90                                 // 0x006846e0: jal 0x5b1f90
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006846e4: sb $v1, 1($s0)
    a0 = s0;                                                    // 0x006846e8: move $a0, $s0
    a1 = 3;                                                     // 0x006846ec: addiu $a1, $zero, 3
    func_00686c00();  // 686c00                                 // 0x006846f0: jal 0x686c00
    a2 = 0;                                                     // 0x006846f4: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x006846f8: jal 0x55efb0
    a0 = s0;                                                    // 0x006846fc: move $a0, $s0
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00684700: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x00684704: lui $v0, 0x76
    v0 = 0x00760671;  // v0 + 0x671                             // 0x00684708: addiu $v0, $v0, 0x671
    v1 = a0 << 1;                                               // 0x0068470c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00684710: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00684714: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00684718: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0068471c: lbu $v0, 0($v0)
    if (v0 >= 0) goto label_0x684734;                           // 0x00684720: bgez $v0, 0x684734
    a1 = v0 & 7;                                                // 0x00684724: andi $a1, $v0, 7
    if (a1 == 0) goto label_0x684734;                           // 0x00684728: beqz $a1, 0x684734
    /* nop */                                                   // 0x0068472c: nop 
    a1 = a1 + -8;                                               // 0x00684730: addiu $a1, $a1, -8
label_0x684734:
    a2 = 0x76 << 16;                                            // 0x00684734: lui $a2, 0x76
    v0 = 0x72 << 16;                                            // 0x00684738: lui $v0, 0x72
    a2 = 0x0076066e;  // a2 + 0x66e                             // 0x0068473c: addiu $a2, $a2, 0x66e
    v0 = 0x00726d80;  // v0 + 0x6d80                            // 0x00684740: addiu $v0, $v0, 0x6d80
    v1 = a2 + v1;                                               // 0x00684744: addu $v1, $a2, $v1
    a0 = s0;                                                    // 0x00684748: move $a0, $s0
    *(uint16_t*)(v1) = a1;                                      // 0x0068474c: sh $a1, 0($v1)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00684750: lbu $a1, 0xbb0($s0)
    v1 = a1 << 1;                                               // 0x00684754: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00684758: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x0068475c: sll $v1, $v1, 5
    v1 = a2 + v1;                                               // 0x00684760: addu $v1, $a2, $v1
    v1 = *(int16_t*)(v1);                                       // 0x00684764: lh $v1, 0($v1)
    v1 = v1 << 1;                                               // 0x00684768: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x0068476c: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x00684770: lh $v0, 0($v0)
    func_00688060();  // 688060                                 // 0x00684774: jal 0x688060
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00684778: sh $v0, 0xe($s0)
    goto label_0x6847b8;                                        // 0x0068477c: b 0x6847b8
    /* nop */                                                   // 0x00684780: nop 
label_0x684784:
    v0 = 0x3f80 << 16;                                          // 0x00684784: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00684788: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0068478c: jal 0x55eb00
    /* nop */                                                   // 0x00684790: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00684794: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00684798: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0068479c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006847a0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006847a4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6847b8;                            // 0x006847a8: bgtz $v1, 0x6847b8
    a0 = s0;                                                    // 0x006847ac: move $a0, $s0
    func_00684c50();  // 684c50                                 // 0x006847b0: jal 0x684c50
    /* nop */                                                   // 0x006847b4: nop 
label_0x6847b8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006847b8: ld $ra, 0x10($sp)
label_0x6847bc:
    s0 = *(vec128_t*)(sp);                                      // 0x006847bc: lq $s0, 0($sp)
    return;                                                     // 0x006847c0: jr $ra
    sp = sp + 0x20;                                             // 0x006847c4: addiu $sp, $sp, 0x20
}