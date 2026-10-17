void func_00567700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00567700: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00567704: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00567708: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x0056770c: sb $zero, 1($a0)
    v1 = *(int16_t*)((a0) + 0x10);                              // 0x00567710: lh $v1, 0x10($a0)
    v1 = v1 + -1;                                               // 0x00567714: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0x10) = v1;                             // 0x00567718: sh $v1, 0x10($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0056771c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00567720: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x5677e0;                           // 0x00567724: bnez $v1, 0x5677e0
    /* nop */                                                   // 0x00567728: nop 
    a1 = *(uint8_t*)((a0) + 0x240);                             // 0x0056772c: lbu $a1, 0x240($a0)
    v1 = 0x39 << 16;                                            // 0x00567730: lui $v1, 0x39
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x00567734: addiu $v1, $v1, 0x7b40
    a0 = a1 << 4;                                               // 0x00567738: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x0056773c: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00567740: sll $a0, $a0, 2
    s0 = v1 + a0;                                               // 0x00567744: addu $s0, $v1, $a0
    if (s0 == 0) goto label_0x5677e0;                           // 0x00567748: beqz $s0, 0x5677e0
    /* nop */                                                   // 0x0056774c: nop 
    v1 = *(int8_t*)(s0);                                        // 0x00567750: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x567764;                           // 0x00567754: bnez $v1, 0x567764
    /* nop */                                                   // 0x00567758: nop 
    goto label_0x5677e4;                                        // 0x0056775c: b 0x5677e4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00567760: ld $ra, 0x10($sp)
label_0x567764:
    at = 0x31 << 16;                                            // 0x00567764: lui $at, 0x31
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x00567768: lbu $v1, 1($s0)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x0056776c: lhu $a0, 0x37bc($at)
    if (a0 != v1) goto label_0x5677cc;                          // 0x00567770: bne $a0, $v1, 0x5677cc
    /* nop */                                                   // 0x00567774: nop 
    v1 = *(uint16_t*)((s0) + 0x28);                             // 0x00567778: lhu $v1, 0x28($s0)
    if (v1 != 0) goto label_0x5677cc;                           // 0x0056777c: bnez $v1, 0x5677cc
    /* nop */                                                   // 0x00567780: nop 
    func_005653e0();  // 5653e0                                 // 0x00567784: jal 0x5653e0
    a0 = s0;                                                    // 0x00567788: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x0056778c: lw $a0, 0x18($s0)
    v1 = 0x20 << 16;                                            // 0x00567790: lui $v1, 0x20
    v1 = a0 & v1;                                               // 0x00567794: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5677e0;                           // 0x00567798: beqz $v1, 0x5677e0
    /* nop */                                                   // 0x0056779c: nop 
    v1 = 0xffdf << 16;                                          // 0x005677a0: lui $v1, 0xffdf
    v1 = 0xffdfffff;  // v1 | 0xffff                            // 0x005677a4: ori $v1, $v1, 0xffff
    v1 = a0 & v1;                                               // 0x005677a8: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x005677ac: sw $v1, 0x18($s0)
    v1 = *(uint16_t*)((s0) + 0x28);                             // 0x005677b0: lhu $v1, 0x28($s0)
    if (v1 != 0) goto label_0x5677e0;                           // 0x005677b4: bnez $v1, 0x5677e0
    /* nop */                                                   // 0x005677b8: nop 
    func_00565630();  // 565630                                 // 0x005677bc: jal 0x565630
    a0 = s0;                                                    // 0x005677c0: move $a0, $s0
    goto label_0x5677e0;                                        // 0x005677c4: b 0x5677e0
    /* nop */                                                   // 0x005677c8: nop 
label_0x5677cc:
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x005677cc: lw $a0, 0x18($s0)
    v1 = 0xffdf << 16;                                          // 0x005677d0: lui $v1, 0xffdf
    v1 = 0xffdfffff;  // v1 | 0xffff                            // 0x005677d4: ori $v1, $v1, 0xffff
    v1 = a0 & v1;                                               // 0x005677d8: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x005677dc: sw $v1, 0x18($s0)
label_0x5677e0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005677e0: ld $ra, 0x10($sp)
label_0x5677e4:
    s0 = *(vec128_t*)(sp);                                      // 0x005677e4: lq $s0, 0($sp)
    return;                                                     // 0x005677e8: jr $ra
    sp = sp + 0x20;                                             // 0x005677ec: addiu $sp, $sp, 0x20
}