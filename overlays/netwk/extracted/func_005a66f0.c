void func_005a66f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005a66f0: addiu $sp, $sp, -0x80
    v1 = 2;                                                     // 0x005a66f4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a66f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a66fc: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005a6700: lb $a1, 4($a0)
    if (a1 == v1) goto label_0x5a67f4;                          // 0x005a6704: beq $a1, $v1, 0x5a67f4
    v1 = 1;                                                     // 0x005a6708: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5a6728;                          // 0x005a670c: beq $a1, $v1, 0x5a6728
    /* nop */                                                   // 0x005a6710: nop 
    if (a1 == 0) goto label_0x5a6724;                           // 0x005a6714: beqz $a1, 0x5a6724
    v1 = a1 + 1;                                                // 0x005a6718: addiu $v1, $a1, 1
    goto label_0x5a6800;                                        // 0x005a671c: b 0x5a6800
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a6720: ld $ra, 0x10($sp)
label_0x5a6724:
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005a6724: sb $v1, 4($a0)
label_0x5a6728:
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x005a6728: lbu $v1, 2($a0)
    if (v1 != 0) goto label_0x5a67a4;                           // 0x005a672c: bnez $v1, 0x5a67a4
    a1 = v1 & 0xff;                                             // 0x005a6730: andi $a1, $v1, 0xff
    at = 0x5e << 16;                                            // 0x005a6734: lui $at, 0x5e
    s0 = g_005dc700;  // Global at 0x005dc700                   // 0x005a6738: lw $s0, -0x3900($at)
    func_005460a0();  // 5460a0                                 // 0x005a673c: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 1);                                  // 0x005a6740: lb $a0, 1($s0)
    func_00546080();  // 546080                                 // 0x005a6744: jal 0x546080
    a0 = *(int8_t*)((s0) + 2);                                  // 0x005a6748: lb $a0, 2($s0)
    at = 0x63 << 16;                                            // 0x005a674c: lui $at, 0x63
    a0 = g_0062d878;  // Global at 0x0062d878                   // 0x005a6750: lbu $a0, -0x2788($at)
    func_00547750();  // 547750                                 // 0x005a6754: jal 0x547750
    a1 = sp + 0x7c;                                             // 0x005a6758: addiu $a1, $sp, 0x7c
    a3 = *(int32_t*)((s0) + 8);                                 // 0x005a675c: lw $a3, 8($s0)
    a1 = 0x60 << 16;                                            // 0x005a6760: lui $a1, 0x60
    a2 = *(uint16_t*)((sp) + 0x7c);                             // 0x005a6764: lhu $a2, 0x7c($sp)
    a0 = sp + 0x20;                                             // 0x005a6768: addiu $a0, $sp, 0x20
    t1 = *(uint16_t*)((sp) + 0x7e);                             // 0x005a676c: lhu $t1, 0x7e($sp)
    a1 = 0x005f8df8;  // a1 + -0x7208                           // 0x005a6770: addiu $a1, $a1, -0x7208
    t0 = *(int32_t*)((s0) + 0x14);                              // 0x005a6774: lw $t0, 0x14($s0)
    func_0010a4d8();  // 10a4d8                                 // 0x005a6778: jal 0x10a4d8
    t2 = a3;                                                    // 0x005a677c: move $t2, $a3
    a0 = *(int16_t*)((s0) + 4);                                 // 0x005a6780: lh $a0, 4($s0)
    a1 = *(int16_t*)((s0) + 6);                                 // 0x005a6784: lh $a1, 6($s0)
    a2 = *(int8_t*)((s0) + 3);                                  // 0x005a6788: lb $a2, 3($s0)
    func_00545fa0();  // 545fa0                                 // 0x005a678c: jal 0x545fa0
    a3 = sp + 0x20;                                             // 0x005a6790: addiu $a3, $sp, 0x20
    func_005a3680();  // 5a3680                                 // 0x005a6794: jal 0x5a3680
    a0 = 0;                                                     // 0x005a6798: move $a0, $zero
    goto label_0x5a67fc;                                        // 0x005a679c: b 0x5a67fc
    /* nop */                                                   // 0x005a67a0: nop 
label_0x5a67a4:
    v1 = 1;                                                     // 0x005a67a4: addiu $v1, $zero, 1
    if (a1 != v1) goto label_0x5a67fc;                          // 0x005a67a8: bne $a1, $v1, 0x5a67fc
    at = 0x63 << 16;                                            // 0x005a67ac: lui $at, 0x63
    v1 = g_0062e353;  // Global at 0x0062e353                   // 0x005a67b0: lb $v1, -0x1cad($at)
    if (v1 != 0) goto label_0x5a67ec;                           // 0x005a67b4: bnez $v1, 0x5a67ec
    /* nop */                                                   // 0x005a67b8: nop 
    at = 0x63 << 16;                                            // 0x005a67bc: lui $at, 0x63
    v1 = 2;                                                     // 0x005a67c0: addiu $v1, $zero, 2
    a1 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005a67c4: lb $a1, -0x2210($at)
    if (a1 == v1) goto label_0x5a67d8;                          // 0x005a67c8: beq $a1, $v1, 0x5a67d8
    v1 = 0xe;                                                   // 0x005a67cc: addiu $v1, $zero, 0xe
    if (a1 != v1) goto label_0x5a67ec;                          // 0x005a67d0: bne $a1, $v1, 0x5a67ec
    /* nop */                                                   // 0x005a67d4: nop 
label_0x5a67d8:
    a1 = 1;                                                     // 0x005a67d8: addiu $a1, $zero, 1
    v1 = 0x37;                                                  // 0x005a67dc: addiu $v1, $zero, 0x37
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005a67e0: sb $a1, 1($a0)
    goto label_0x5a67fc;                                        // 0x005a67e4: b 0x5a67fc
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005a67e8: sh $v1, 0x22($a0)
label_0x5a67ec:
    goto label_0x5a67fc;                                        // 0x005a67ec: b 0x5a67fc
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005a67f0: sb $zero, 1($a0)
label_0x5a67f4:
    func_00549300();  // 549300                                 // 0x005a67f4: jal 0x549300
    /* nop */                                                   // 0x005a67f8: nop 
label_0x5a67fc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a67fc: ld $ra, 0x10($sp)
label_0x5a6800:
    s0 = *(vec128_t*)(sp);                                      // 0x005a6800: lq $s0, 0($sp)
    return;                                                     // 0x005a6804: jr $ra
    sp = sp + 0x80;                                             // 0x005a6808: addiu $sp, $sp, 0x80
}