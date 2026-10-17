void func_00588790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00588790: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00588794: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00588798: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058879c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005887a0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005887a4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005887a8: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005887ac: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x005887b0: move $s1, $a2
    if (s3 == 0) goto label_0x5887c4;                           // 0x005887b4: beqz $s3, 0x5887c4
    s0 = 0;                                                     // 0x005887b8: move $s0, $zero
    if (s2 != 0) goto label_0x5887cc;                           // 0x005887bc: bnez $s2, 0x5887cc
    /* nop */                                                   // 0x005887c0: nop 
label_0x5887c4:
    goto label_0x588940;                                        // 0x005887c4: b 0x588940
    v0 = 0;                                                     // 0x005887c8: move $v0, $zero
label_0x5887cc:
    if (s3 != s2) goto label_0x5887dc;                          // 0x005887cc: bne $s3, $s2, 0x5887dc
    v0 = 0;                                                     // 0x005887d0: move $v0, $zero
    goto label_0x588944;                                        // 0x005887d4: b 0x588944
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005887d8: ld $ra, 0x40($sp)
label_0x5887dc:
    v1 = *(uint16_t*)((s3) + 0x28);                             // 0x005887dc: lhu $v1, 0x28($s3)
    at = (v1 < 5) ? 1 : 0;                                      // 0x005887e0: slti $at, $v1, 5
    if (at == 0) goto label_0x5888c8;                           // 0x005887e4: beqz $at, 0x5888c8
    a0 = s3;                                                    // 0x005887e8: move $a0, $s3
    a1 = *(uint16_t*)((s2) + 0x28);                             // 0x005887ec: lhu $a1, 0x28($s2)
    at = (a1 < 5) ? 1 : 0;                                      // 0x005887f0: slti $at, $a1, 5
    if (at == 0) goto label_0x5888c4;                           // 0x005887f4: beqz $at, 0x5888c4
    v0 = v1 << 4;                                               // 0x005887f8: sll $v0, $v1, 4
    a0 = 0x48 << 16;                                            // 0x005887fc: lui $a0, 0x48
    v0 = v0 + v1;                                               // 0x00588800: addu $v0, $v0, $v1
    a0 = 0x0047b7e0;  // a0 + -0x4820                           // 0x00588804: addiu $a0, $a0, -0x4820
    v0 = v0 << 8;                                               // 0x00588808: sll $v0, $v0, 8
    v1 = 4;                                                     // 0x0058880c: addiu $v1, $zero, 4
    v0 = a0 + v0;                                               // 0x00588810: addu $v0, $a0, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x00588814: lbu $v0, 0($v0)
    if (v0 != v1) goto label_0x5888c4;                          // 0x00588818: bne $v0, $v1, 0x5888c4
    /* nop */                                                   // 0x0058881c: nop 
    v0 = a1 << 4;                                               // 0x00588820: sll $v0, $a1, 4
    v0 = v0 + a1;                                               // 0x00588824: addu $v0, $v0, $a1
    v0 = v0 << 8;                                               // 0x00588828: sll $v0, $v0, 8
    v0 = a0 + v0;                                               // 0x0058882c: addu $v0, $a0, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x00588830: lbu $v0, 0($v0)
    if (v0 != v1) goto label_0x5888c4;                          // 0x00588834: bne $v0, $v1, 0x5888c4
    /* nop */                                                   // 0x00588838: nop 
    v1 = *(uint16_t*)((s3) + 6);                                // 0x0058883c: lhu $v1, 6($s3)
    v0 = 0x1c7;                                                 // 0x00588840: addiu $v0, $zero, 0x1c7
    if (v1 == v0) goto label_0x5888a0;                          // 0x00588844: beq $v1, $v0, 0x5888a0
    a0 = s3;                                                    // 0x00588848: move $a0, $s3
    v0 = 0x1c2;                                                 // 0x0058884c: addiu $v0, $zero, 0x1c2
    if (v1 == v0) goto label_0x58889c;                          // 0x00588850: beq $v1, $v0, 0x58889c
    v0 = 0x76;                                                  // 0x00588854: addiu $v0, $zero, 0x76
    if (v1 == v0) goto label_0x58889c;                          // 0x00588858: beq $v1, $v0, 0x58889c
    /* nop */                                                   // 0x0058885c: nop 
    v0 = 0x6f;                                                  // 0x00588860: addiu $v0, $zero, 0x6f
    if (v1 == v0) goto label_0x58889c;                          // 0x00588864: beq $v1, $v0, 0x58889c
    v0 = 0x6a;                                                  // 0x00588868: addiu $v0, $zero, 0x6a
    if (v1 == v0) goto label_0x58889c;                          // 0x0058886c: beq $v1, $v0, 0x58889c
    /* nop */                                                   // 0x00588870: nop 
    v0 = 0x67;                                                  // 0x00588874: addiu $v0, $zero, 0x67
    if (v1 == v0) goto label_0x58889c;                          // 0x00588878: beq $v1, $v0, 0x58889c
    v0 = 0x66;                                                  // 0x0058887c: addiu $v0, $zero, 0x66
    if (v1 == v0) goto label_0x58889c;                          // 0x00588880: beq $v1, $v0, 0x58889c
    /* nop */                                                   // 0x00588884: nop 
    v0 = 0x1c;                                                  // 0x00588888: addiu $v0, $zero, 0x1c
    if (v1 == v0) goto label_0x58889c;                          // 0x0058888c: beq $v1, $v0, 0x58889c
    /* nop */                                                   // 0x00588890: nop 
    goto label_0x5888c4;                                        // 0x00588894: b 0x5888c4
    /* nop */                                                   // 0x00588898: nop 
label_0x58889c:
    a0 = s3;                                                    // 0x0058889c: move $a0, $s3
label_0x5888a0:
    a1 = s2;                                                    // 0x005888a0: move $a1, $s2
    func_00588960();  // 588960                                 // 0x005888a4: jal 0x588960
    a2 = s1;                                                    // 0x005888a8: move $a2, $s1
    s0 = (int64_t)v0 << 0x30;                                   // 0x005888ac: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005888b0: dsra32 $s0, $s0, 0x10
    if (s0 == 0) goto label_0x5888c4;                           // 0x005888b4: beqz $s0, 0x5888c4
    /* nop */                                                   // 0x005888b8: nop 
    goto label_0x588940;                                        // 0x005888bc: b 0x588940
    v0 = s0;                                                    // 0x005888c0: move $v0, $s0
label_0x5888c4:
    a0 = s3;                                                    // 0x005888c4: move $a0, $s3
label_0x5888c8:
    func_00588c60();  // 588c60                                 // 0x005888c8: jal 0x588c60
    /* nop */                                                   // 0x005888cc: nop 
    a0 = s3;                                                    // 0x005888d0: move $a0, $s3
    func_00588c60();  // 588c60                                 // 0x005888d4: jal 0x588c60
    s3 = *(int16_t*)((v0) + 4);                                 // 0x005888d8: lh $s3, 4($v0)
    if (s3 < 0) goto label_0x5888ec;                            // 0x005888dc: bltz $s3, 0x5888ec
    a0 = *(int16_t*)((v0) + 6);                                 // 0x005888e0: lh $a0, 6($v0)
    if (a0 > 0) goto label_0x5888f4;                            // 0x005888e4: bgtz $a0, 0x5888f4
    v0 = 0x76 << 16;                                            // 0x005888e8: lui $v0, 0x76
label_0x5888ec:
    goto label_0x588940;                                        // 0x005888ec: b 0x588940
    v0 = 0;                                                     // 0x005888f0: move $v0, $zero
label_0x5888f4:
    v1 = s3 << 1;                                               // 0x005888f4: sll $v1, $s3, 1
    v0 = 0x0075dd60;  // v0 + -0x22a0                           // 0x005888f8: addiu $v0, $v0, -0x22a0
    a1 = 0;                                                     // 0x005888fc: move $a1, $zero
    goto label_0x588930;                                        // 0x00588900: b 0x588930
    a2 = v0 + v1;                                               // 0x00588904: addu $a2, $v0, $v1
label_0x588908:
    v1 = *(uint16_t*)((s2) + 6);                                // 0x00588908: lhu $v1, 6($s2)
    v0 = *(int16_t*)(a2);                                       // 0x0058890c: lh $v0, 0($a2)
    if (v1 != v0) goto label_0x588928;                          // 0x00588910: bne $v1, $v0, 0x588928
    /* nop */                                                   // 0x00588914: nop 
    v0 = *(int16_t*)((a2) + 2);                                 // 0x00588918: lh $v0, 2($a2)
    *(uint16_t*)(s1) = v0;                                      // 0x0058891c: sh $v0, 0($s1)
    goto label_0x58893c;                                        // 0x00588920: b 0x58893c
    s0 = *(int16_t*)((a2) + 4);                                 // 0x00588924: lh $s0, 4($a2)
label_0x588928:
    a1 = a1 + 1;                                                // 0x00588928: addiu $a1, $a1, 1
    a2 = a2 + 6;                                                // 0x0058892c: addiu $a2, $a2, 6
label_0x588930:
    v0 = (a1 < a0) ? 1 : 0;                                     // 0x00588930: slt $v0, $a1, $a0
    if (v0 != 0) goto label_0x588908;                           // 0x00588934: bnez $v0, 0x588908
    /* nop */                                                   // 0x00588938: nop 
label_0x58893c:
    v0 = s0;                                                    // 0x0058893c: move $v0, $s0
label_0x588940:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00588940: ld $ra, 0x40($sp)
label_0x588944:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00588944: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00588948: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058894c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00588950: lq $s0, 0($sp)
    return;                                                     // 0x00588954: jr $ra
    sp = sp + 0x50;                                             // 0x00588958: addiu $sp, $sp, 0x50
}