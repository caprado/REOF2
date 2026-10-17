void func_005cf670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005cf670: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005cf674: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005cf678: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005cf67c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005cf680: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cf684: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005cf688: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005cf68c: sq $s0, 0($sp)
    goto label_0x5cf764;                                        // 0x005cf690: b 0x5cf764
    s0 = 0;                                                     // 0x005cf694: move $s0, $zero
label_0x5cf698:
    a0 = *(int8_t*)(s3);                                        // 0x005cf698: lb $a0, 0($s3)
    v1 = 0x3c;                                                  // 0x005cf69c: addiu $v1, $zero, 0x3c
    if (a0 != v1) goto label_0x5cf758;                          // 0x005cf6a0: bne $a0, $v1, 0x5cf758
    /* nop */                                                   // 0x005cf6a4: nop 
    a0 = 0x6b << 16;                                            // 0x005cf6a8: lui $a0, 0x6b
    a1 = 0;                                                     // 0x005cf6ac: move $a1, $zero
    a0 = 0x006ae3c0;  // a0 + -0x1c40                           // 0x005cf6b0: addiu $a0, $a0, -0x1c40
    func_00107c70();  // 107c70                                 // 0x005cf6b4: jal 0x107c70
    a2 = 0x20;                                                  // 0x005cf6b8: addiu $a2, $zero, 0x20
    func_005cf790();  // 5cf790                                 // 0x005cf6bc: jal 0x5cf790
    a0 = s3;                                                    // 0x005cf6c0: move $a0, $s3
    s3 = v0;                                                    // 0x005cf6c4: move $s3, $v0
    goto label_0x5cf6fc;                                        // 0x005cf6c8: b 0x5cf6fc
    s1 = 0;                                                     // 0x005cf6cc: move $s1, $zero
label_0x5cf6d0:
    v0 = 0x5f << 16;                                            // 0x005cf6d0: lui $v0, 0x5f
    a0 = 0x6b << 16;                                            // 0x005cf6d4: lui $a0, 0x6b
    v1 = s1 << 2;                                               // 0x005cf6d8: sll $v1, $s1, 2
    v0 = 0x005ebe50;  // v0 + -0x41b0                           // 0x005cf6dc: addiu $v0, $v0, -0x41b0
    v0 = v0 + v1;                                               // 0x005cf6e0: addu $v0, $v0, $v1
    a1 = *(int32_t*)(v0);                                       // 0x005cf6e4: lw $a1, 0($v0)
    func_0010b4b0();  // 10b4b0                                 // 0x005cf6e8: jal 0x10b4b0
    a0 = 0x006ae3c0;  // a0 + -0x1c40                           // 0x005cf6ec: addiu $a0, $a0, -0x1c40
    if (v0 != 0) goto label_0x5cf70c;                           // 0x005cf6f0: bnez $v0, 0x5cf70c
    at = ((unsigned)s1 < (unsigned)9) ? 1 : 0;                  // 0x005cf6f4: sltiu $at, $s1, 9
    s1 = s1 + 1;                                                // 0x005cf6f8: addiu $s1, $s1, 1
label_0x5cf6fc:
    v1 = (s1 < 0xb) ? 1 : 0;                                    // 0x005cf6fc: slti $v1, $s1, 0xb
    if (v1 != 0) goto label_0x5cf6d0;                           // 0x005cf700: bnez $v1, 0x5cf6d0
    /* nop */                                                   // 0x005cf704: nop 
    at = ((unsigned)s1 < (unsigned)9) ? 1 : 0;                  // 0x005cf708: sltiu $at, $s1, 9
label_0x5cf70c:
    if (at == 0) goto label_0x5cf738;                           // 0x005cf70c: beqz $at, 0x5cf738
    a1 = 0x6b << 16;                                            // 0x005cf710: lui $a1, 0x6b
    a0 = 0x60 << 16;                                            // 0x005cf714: lui $a0, 0x60
    v1 = s1 << 2;                                               // 0x005cf718: sll $v1, $s1, 2
    a0 = 0x005fd270;  // a0 + -0x2d90                           // 0x005cf71c: addiu $a0, $a0, -0x2d90
    v1 = v1 + a0;                                               // 0x005cf720: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005cf724: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005cf728: jr $v1
    /* nop */                                                   // 0x005cf72c: nop 
label_0x5cf730:
    goto label_0x5cf764;                                        // 0x005cf730: b 0x5cf764
    s0 = 1;                                                     // 0x005cf734: addiu $s0, $zero, 1
label_0x5cf738:
    a0 = s2;                                                    // 0x005cf738: move $a0, $s2
    func_0010a860();  // 10a860                                 // 0x005cf73c: jal 0x10a860
    a1 = 0x006ae3c0;  // a1 + -0x1c40                           // 0x005cf740: addiu $a1, $a1, -0x1c40
    a0 = 0x6b << 16;                                            // 0x005cf744: lui $a0, 0x6b
    func_0010ae00();  // 10ae00                                 // 0x005cf748: jal 0x10ae00
    a0 = 0x006ae3c0;  // a0 + -0x1c40                           // 0x005cf74c: addiu $a0, $a0, -0x1c40
    goto label_0x5cf764;                                        // 0x005cf750: b 0x5cf764
    s2 = s2 + v0;                                               // 0x005cf754: addu $s2, $s2, $v0
label_0x5cf758:
    *(uint8_t*)(s2) = a0;                                       // 0x005cf758: sb $a0, 0($s2)
    s3 = s3 + 1;                                                // 0x005cf75c: addiu $s3, $s3, 1
    s2 = s2 + 1;                                                // 0x005cf760: addiu $s2, $s2, 1
label_0x5cf764:
    v1 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x005cf764: sltu $v1, $zero, $s0
    v1 = v1 ^ 1;                                                // 0x005cf768: xori $v1, $v1, 1
    if (v1 != 0) goto label_0x5cf698;                           // 0x005cf76c: bnez $v1, 0x5cf698
    /* nop */                                                   // 0x005cf770: nop 
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005cf774: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005cf778: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005cf77c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cf780: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cf784: lq $s0, 0($sp)
    return;                                                     // 0x005cf788: jr $ra
    sp = sp + 0x50;                                             // 0x005cf78c: addiu $sp, $sp, 0x50
}