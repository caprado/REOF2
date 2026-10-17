void func_00556610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00556610: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00556614: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00556618: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x0055661c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x556640;                           // 0x00556620: bnez $v0, 0x556640
    s0 = a0;                                                    // 0x00556624: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x00556628: jal 0x623e60
    /* nop */                                                   // 0x0055662c: nop 
    if (v0 == 0) goto label_0x556640;                           // 0x00556630: beqz $v0, 0x556640
    /* nop */                                                   // 0x00556634: nop 
    goto label_0x556710;                                        // 0x00556638: b 0x556710
    v0 = 1;                                                     // 0x0055663c: addiu $v0, $zero, 1
label_0x556640:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00556640: lbu $v1, 9($s0)
    v0 = 0x13;                                                  // 0x00556644: addiu $v0, $zero, 0x13
    if (v1 != v0) goto label_0x5566d4;                          // 0x00556648: bne $v1, $v0, 0x5566d4
    /* nop */                                                   // 0x0055664c: nop 
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x00556650: lbu $a1, 0xa($s0)
    v0 = 5;                                                     // 0x00556654: addiu $v0, $zero, 5
    if (a1 == v0) goto label_0x5566d4;                          // 0x00556658: beq $a1, $v0, 0x5566d4
    a0 = 4;                                                     // 0x0055665c: addiu $a0, $zero, 4
    if (a1 == a0) goto label_0x5566d4;                          // 0x00556660: beq $a1, $a0, 0x5566d4
    v1 = 3;                                                     // 0x00556664: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5566d4;                          // 0x00556668: beq $a1, $v1, 0x5566d4
    v0 = 2;                                                     // 0x0055666c: addiu $v0, $zero, 2
    if (a1 == v0) goto label_0x556680;                          // 0x00556670: beq $a1, $v0, 0x556680
    /* nop */                                                   // 0x00556674: nop 
    goto label_0x5566d8;                                        // 0x00556678: b 0x5566d8
    v0 = *(uint8_t*)((s0) + 0xcea);                             // 0x0055667c: lbu $v0, 0xcea($s0)
label_0x556680:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00556680: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4080 << 16;                                          // 0x00556684: lui $v0, 0x4080
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00556688: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055668c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00556690: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5566c4;                         // 0x00556694: bc1f 0x5566c4
    /* nop */                                                   // 0x00556698: nop 
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x0055669c: lw $v0, 0xf90($s0)
    v0 = v0 & 0x20;                                             // 0x005566a0: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x5566d4;                           // 0x005566a4: bnez $v0, 0x5566d4
    /* nop */                                                   // 0x005566a8: nop 
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x005566ac: sb $a0, 0xa($s0)
    a1 = 1;                                                     // 0x005566b0: addiu $a1, $zero, 1
    func_0065d140();  // 65d140                                 // 0x005566b4: jal 0x65d140
    a0 = s0;                                                    // 0x005566b8: move $a0, $s0
    goto label_0x5566d4;                                        // 0x005566bc: b 0x5566d4
    /* nop */                                                   // 0x005566c0: nop 
label_0x5566c4:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005566c4: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x005566c8: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x005566cc: jal 0x65d140
    a1 = 1;                                                     // 0x005566d0: addiu $a1, $zero, 1
label_0x5566d4:
    v0 = *(uint8_t*)((s0) + 0xcea);                             // 0x005566d4: lbu $v0, 0xcea($s0)
label_0x5566d8:
    v0 = v0 & 0x80;                                             // 0x005566d8: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x556710;                           // 0x005566dc: beqz $v0, 0x556710
    v0 = 0;                                                     // 0x005566e0: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x005566e4: lw $v0, 0xf90($s0)
    v0 = v0 & 0xb3f;                                            // 0x005566e8: andi $v0, $v0, 0xb3f
    if (v0 == 0) goto label_0x55670c;                           // 0x005566ec: beqz $v0, 0x55670c
    a0 = s0;                                                    // 0x005566f0: move $a0, $s0
    func_005551a0();  // 5551a0                                 // 0x005566f4: jal 0x5551a0
    /* nop */                                                   // 0x005566f8: nop 
    if (v0 == 0) goto label_0x55670c;                           // 0x005566fc: beqz $v0, 0x55670c
    /* nop */                                                   // 0x00556700: nop 
    goto label_0x556710;                                        // 0x00556704: b 0x556710
    v0 = 1;                                                     // 0x00556708: addiu $v0, $zero, 1
label_0x55670c:
    v0 = 0;                                                     // 0x0055670c: move $v0, $zero
label_0x556710:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00556710: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00556714: lq $s0, 0($sp)
    return;                                                     // 0x00556718: jr $ra
    sp = sp + 0x20;                                             // 0x0055671c: addiu $sp, $sp, 0x20
}