void func_005fc5d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fc5d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fc5d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fc5d8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x005fc5dc: lbu $v0, 8($a0)
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x005fc5e0: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x005fc5e4: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x005fc5e8: sb $v0, 0xbfd($a0)
    a1 = *(uint8_t*)((a0) + 0xc42);                             // 0x005fc5ec: lbu $a1, 0xc42($a0)
    v0 = *(uint8_t*)((a0) + 0xc43);                             // 0x005fc5f0: lbu $v0, 0xc43($a0)
    v1 = a1 << 2;                                               // 0x005fc5f4: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x005fc5f8: addu $v1, $v1, $a1
    v0 = v0 << 1;                                               // 0x005fc5fc: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x005fc600: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x005fc604: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x005fc608: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x005fc60c: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x005fc610: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x5fc62c;                           // 0x005fc614: beqz $at, 0x5fc62c
    s0 = a0;                                                    // 0x005fc618: move $s0, $a0
    func_005fc040();  // 5fc040                                 // 0x005fc61c: jal 0x5fc040
    /* nop */                                                   // 0x005fc620: nop 
    goto label_0x5fc73c;                                        // 0x005fc624: b 0x5fc73c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fc628: ld $ra, 0x10($sp)
label_0x5fc62c:
    func_005fc400();  // 5fc400                                 // 0x005fc62c: jal 0x5fc400
    /* nop */                                                   // 0x005fc630: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x005fc634: dsll32 $a0, $v0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005fc638: dsra32 $a0, $a0, 0x18
    if (a0 < 0) goto label_0x5fc738;                            // 0x005fc63c: bltz $a0, 0x5fc738
    /* nop */                                                   // 0x005fc640: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005fc644: lbu $v1, 8($s0)
    v0 = 1;                                                     // 0x005fc648: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5fc690;                          // 0x005fc64c: bne $v1, $v0, 0x5fc690
    /* nop */                                                   // 0x005fc650: nop 
    if (a0 == v0) goto label_0x5fc668;                          // 0x005fc654: beq $a0, $v0, 0x5fc668
    /* nop */                                                   // 0x005fc658: nop 
    v0 = 3;                                                     // 0x005fc65c: addiu $v0, $zero, 3
    if (a0 != v0) goto label_0x5fc690;                          // 0x005fc660: bne $a0, $v0, 0x5fc690
    /* nop */                                                   // 0x005fc664: nop 
label_0x5fc668:
    v1 = *(int16_t*)((s0) + 0xbf4);                             // 0x005fc668: lh $v1, 0xbf4($s0)
    v0 = (v1 < -0x800) ? 1 : 0;                                 // 0x005fc66c: slti $v0, $v1, -0x800
    if (v0 != 0) goto label_0x5fc680;                           // 0x005fc670: bnez $v0, 0x5fc680
    at = (v1 < 0x801) ? 1 : 0;                                  // 0x005fc674: slti $at, $v1, 0x801
    if (at != 0) goto label_0x5fc690;                           // 0x005fc678: bnez $at, 0x5fc690
    /* nop */                                                   // 0x005fc67c: nop 
label_0x5fc680:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005fc680: lbu $v1, 9($s0)
    v0 = 4;                                                     // 0x005fc684: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005fc688: sb $v1, 0xb($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005fc68c: sb $v0, 9($s0)
label_0x5fc690:
    a1 = *(uint8_t*)((s0) + 8);                                 // 0x005fc690: lbu $a1, 8($s0)
    v0 = 1;                                                     // 0x005fc694: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x5fc6e4;                          // 0x005fc698: bne $a1, $v0, 0x5fc6e4
    a0 = 2;                                                     // 0x005fc69c: addiu $a0, $zero, 2
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005fc6a0: lbu $v1, 9($s0)
    v0 = 2;                                                     // 0x005fc6a4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5fc6e0;                          // 0x005fc6a8: beq $v1, $v0, 0x5fc6e0
    v0 = 0xa;                                                   // 0x005fc6ac: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x5fc6e0;                          // 0x005fc6b0: beq $v1, $v0, 0x5fc6e0
    /* nop */                                                   // 0x005fc6b4: nop 
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005fc6b8: lh $v1, 0x520($s0)
    v0 = 4;                                                     // 0x005fc6bc: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5fc6d8;                          // 0x005fc6c0: beq $v1, $v0, 0x5fc6d8
    v0 = 0xa;                                                   // 0x005fc6c4: addiu $v0, $zero, 0xa
    v0 = 5;                                                     // 0x005fc6c8: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x5fc6e0;                          // 0x005fc6cc: bne $v1, $v0, 0x5fc6e0
    /* nop */                                                   // 0x005fc6d0: nop 
    v0 = 0xa;                                                   // 0x005fc6d4: addiu $v0, $zero, 0xa
label_0x5fc6d8:
    goto label_0x5fc724;                                        // 0x005fc6d8: b 0x5fc724
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fc6dc: sb $v0, 0xa($s0)
label_0x5fc6e0:
    a0 = 2;                                                     // 0x005fc6e0: addiu $a0, $zero, 2
label_0x5fc6e4:
    if (a1 != a0) goto label_0x5fc724;                          // 0x005fc6e4: bne $a1, $a0, 0x5fc724
    /* nop */                                                   // 0x005fc6e8: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005fc6ec: lbu $v1, 9($s0)
    v0 = 1;                                                     // 0x005fc6f0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5fc704;                          // 0x005fc6f4: beq $v1, $v0, 0x5fc704
    /* nop */                                                   // 0x005fc6f8: nop 
    if (v1 != a0) goto label_0x5fc724;                          // 0x005fc6fc: bne $v1, $a0, 0x5fc724
    /* nop */                                                   // 0x005fc700: nop 
label_0x5fc704:
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005fc704: lh $v1, 0x520($s0)
    v0 = 4;                                                     // 0x005fc708: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5fc728;                          // 0x005fc70c: beq $v1, $v0, 0x5fc728
    a0 = s0;                                                    // 0x005fc710: move $a0, $s0
    v0 = 5;                                                     // 0x005fc714: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x5fc724;                          // 0x005fc718: beq $v1, $v0, 0x5fc724
    v0 = 0xc;                                                   // 0x005fc71c: addiu $v0, $zero, 0xc
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fc720: sb $v0, 0xa($s0)
label_0x5fc724:
    a0 = s0;                                                    // 0x005fc724: move $a0, $s0
label_0x5fc728:
    func_005fcb30();  // 5fcb30                                 // 0x005fc728: jal 0x5fcb30
    /* nop */                                                   // 0x005fc72c: nop 
    v1 = 7;                                                     // 0x005fc730: addiu $v1, $zero, 7
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005fc734: sb $v1, 0xc54($s0)
label_0x5fc738:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fc738: ld $ra, 0x10($sp)
label_0x5fc73c:
    s0 = *(vec128_t*)(sp);                                      // 0x005fc73c: lq $s0, 0($sp)
    return;                                                     // 0x005fc740: jr $ra
    sp = sp + 0x20;                                             // 0x005fc744: addiu $sp, $sp, 0x20
}