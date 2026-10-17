void func_00576760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00576760: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00576764: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00576768: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057676c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00576770: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00576774: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00576778: move $s2, $a1
    s1 = a2;                                                    // 0x0057677c: move $s1, $a2
    a0 = s2;                                                    // 0x00576780: move $a0, $s2
    func_00576d50();  // 576d50                                 // 0x00576784: jal 0x576d50
    *(vec128_t*)(sp) = s0;                                      // 0x00576788: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x0057678c: move $s0, $v0
    v0 = v0 & 0xff;                                             // 0x00576790: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x576838;                           // 0x00576794: bnez $v0, 0x576838
    a0 = s2;                                                    // 0x00576798: move $a0, $s2
    v0 = *(int8_t*)(s3);                                        // 0x0057679c: lb $v0, 0($s3)
    if (v0 == 0) goto label_0x57682c;                           // 0x005767a0: beqz $v0, 0x57682c
    v0 = 0;                                                     // 0x005767a4: move $v0, $zero
    func_00576450();  // 576450                                 // 0x005767a8: jal 0x576450
    a0 = s3;                                                    // 0x005767ac: move $a0, $s3
    a0 = *(int8_t*)(s2);                                        // 0x005767b0: lb $a0, 0($s2)
    v1 = 0x2f;                                                  // 0x005767b4: addiu $v1, $zero, 0x2f
    if (a0 != v1) goto label_0x5767d4;                          // 0x005767b8: bne $a0, $v1, 0x5767d4
    a0 = s3;                                                    // 0x005767bc: move $a0, $s3
    a0 = s3;                                                    // 0x005767c0: move $a0, $s3
    func_00576520();  // 576520                                 // 0x005767c4: jal 0x576520
    a1 = v0;                                                    // 0x005767c8: move $a1, $v0
    goto label_0x5767dc;                                        // 0x005767cc: b 0x5767dc
    /* nop */                                                   // 0x005767d0: nop 
label_0x5767d4:
    func_00576490();  // 576490                                 // 0x005767d4: jal 0x576490
    a1 = v0;                                                    // 0x005767d8: move $a1, $v0
label_0x5767dc:
    if (v0 != 0) goto label_0x5767ec;                           // 0x005767dc: bnez $v0, 0x5767ec
    /* nop */                                                   // 0x005767e0: nop 
    goto label_0x576910;                                        // 0x005767e4: b 0x576910
    v0 = 0;                                                     // 0x005767e8: move $v0, $zero
label_0x5767ec:
    v0 = v0 - s3;                                               // 0x005767ec: subu $v0, $v0, $s3
    a0 = s2;                                                    // 0x005767f0: move $a0, $s2
    func_0010ae00();  // 10ae00                                 // 0x005767f4: jal 0x10ae00
    s0 = v0 + 1;                                                // 0x005767f8: addiu $s0, $v0, 1
    a2 = v0 + 1;                                                // 0x005767fc: addiu $a2, $v0, 1
    a0 = s2 + s0;                                               // 0x00576800: addu $a0, $s2, $s0
    func_00107b68();  // 107b68                                 // 0x00576804: jal 0x107b68
    a1 = s2;                                                    // 0x00576808: move $a1, $s2
    a1 = s3;                                                    // 0x0057680c: move $a1, $s3
    a2 = s0;                                                    // 0x00576810: move $a2, $s0
    func_00107ab8();  // 107ab8                                 // 0x00576814: jal 0x107ab8
    a0 = s2;                                                    // 0x00576818: move $a0, $s2
    func_00576d50();  // 576d50                                 // 0x0057681c: jal 0x576d50
    a0 = s2;                                                    // 0x00576820: move $a0, $s2
    goto label_0x576834;                                        // 0x00576824: b 0x576834
    s0 = v0;                                                    // 0x00576828: move $s0, $v0
label_0x57682c:
    goto label_0x576914;                                        // 0x0057682c: b 0x576914
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00576830: ld $ra, 0x40($sp)
label_0x576834:
    a0 = s2;                                                    // 0x00576834: move $a0, $s2
label_0x576838:
    func_0010ae00();  // 10ae00                                 // 0x00576838: jal 0x10ae00
    /* nop */                                                   // 0x0057683c: nop 
    a3 = v0;                                                    // 0x00576840: move $a3, $v0
    func_00576450();  // 576450                                 // 0x00576844: jal 0x576450
    a0 = s2;                                                    // 0x00576848: move $a0, $s2
    t0 = v0;                                                    // 0x0057684c: move $t0, $v0
    a0 = s2;                                                    // 0x00576850: move $a0, $s2
    func_005764d0();  // 5764d0                                 // 0x00576854: jal 0x5764d0
    a1 = t0;                                                    // 0x00576858: move $a1, $t0
    if (v0 != 0) goto label_0x5768a4;                           // 0x0057685c: bnez $v0, 0x5768a4
    v1 = s0 & 0xff;                                             // 0x00576860: andi $v1, $s0, 0xff
    v0 = *(int8_t*)(t0);                                        // 0x00576864: lb $v0, 0($t0)
    if (v0 != 0) goto label_0x5768a0;                           // 0x00576868: bnez $v0, 0x5768a0
    /* nop */                                                   // 0x0057686c: nop 
    if (s1 == 0) goto label_0x5768a0;                           // 0x00576870: beqz $s1, 0x5768a0
    v0 = (a3 < 0xff) ? 1 : 0;                                   // 0x00576874: slti $v0, $a3, 0xff
    if (v0 != 0) goto label_0x576888;                           // 0x00576878: bnez $v0, 0x576888
    /* nop */                                                   // 0x0057687c: nop 
    goto label_0x576910;                                        // 0x00576880: b 0x576910
    v0 = 0;                                                     // 0x00576884: move $v0, $zero
label_0x576888:
    v1 = *(int8_t*)((t0) + -1);                                 // 0x00576888: lb $v1, -1($t0)
    v0 = 0x2f;                                                  // 0x0057688c: addiu $v0, $zero, 0x2f
    if (v1 == v0) goto label_0x5768a0;                          // 0x00576890: beq $v1, $v0, 0x5768a0
    /* nop */                                                   // 0x00576894: nop 
    *(uint8_t*)(t0) = v0;                                       // 0x00576898: sb $v0, 0($t0)
    *(uint8_t*)((t0) + 1) = 0;                                  // 0x0057689c: sb $zero, 1($t0)
label_0x5768a0:
    v1 = s0 & 0xff;                                             // 0x005768a0: andi $v1, $s0, 0xff
label_0x5768a4:
    v0 = 1;                                                     // 0x005768a4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x576910;                          // 0x005768a8: beq $v1, $v0, 0x576910
    v0 = s2;                                                    // 0x005768ac: move $v0, $s2
    func_0010ae00();  // 10ae00                                 // 0x005768b0: jal 0x10ae00
    a0 = s2;                                                    // 0x005768b4: move $a0, $s2
    a2 = v0;                                                    // 0x005768b8: move $a2, $v0
    func_00576450();  // 576450                                 // 0x005768bc: jal 0x576450
    a0 = s2;                                                    // 0x005768c0: move $a0, $s2
    a1 = v0;                                                    // 0x005768c4: move $a1, $v0
    func_00576650();  // 576650                                 // 0x005768c8: jal 0x576650
    a0 = s2;                                                    // 0x005768cc: move $a0, $s2
    func_00576610();  // 576610                                 // 0x005768d0: jal 0x576610
    a0 = v0 + 2;                                                // 0x005768d4: addiu $a0, $v0, 2
    if (v0 != 0) goto label_0x57690c;                           // 0x005768d8: bnez $v0, 0x57690c
    /* nop */                                                   // 0x005768dc: nop 
    v0 = (a2 < 0xff) ? 1 : 0;                                   // 0x005768e0: slti $v0, $a2, 0xff
    if (v0 != 0) goto label_0x5768f4;                           // 0x005768e4: bnez $v0, 0x5768f4
    v0 = 0;                                                     // 0x005768e8: move $v0, $zero
    goto label_0x576910;                                        // 0x005768ec: b 0x576910
    /* nop */                                                   // 0x005768f0: nop 
label_0x5768f4:
    v1 = *(int8_t*)((a1) + -1);                                 // 0x005768f4: lb $v1, -1($a1)
    v0 = 0x2f;                                                  // 0x005768f8: addiu $v0, $zero, 0x2f
    if (v1 == v0) goto label_0x57690c;                          // 0x005768fc: beq $v1, $v0, 0x57690c
    /* nop */                                                   // 0x00576900: nop 
    *(uint8_t*)(a1) = v0;                                       // 0x00576904: sb $v0, 0($a1)
    *(uint8_t*)((a1) + 1) = 0;                                  // 0x00576908: sb $zero, 1($a1)
label_0x57690c:
    v0 = s2;                                                    // 0x0057690c: move $v0, $s2
label_0x576910:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00576910: ld $ra, 0x40($sp)
label_0x576914:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00576914: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00576918: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057691c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00576920: lq $s0, 0($sp)
    return;                                                     // 0x00576924: jr $ra
    sp = sp + 0x50;                                             // 0x00576928: addiu $sp, $sp, 0x50
}