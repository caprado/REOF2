void func_0055f750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x0055f750: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0055f754: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0055f758: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0055f75c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0055f760: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0055f764: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0055f768: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x0055f76c: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055f770: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0055f774: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055f778: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x0055f77c: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055f780: sq $s1, 0x10($sp)
    a0 = 0x5f;                                                  // 0x0055f784: addiu $a0, $zero, 0x5f
    a1 = 5;                                                     // 0x0055f788: addiu $a1, $zero, 5
    func_001aefd0();  // 1aefd0                                 // 0x0055f78c: jal 0x1aefd0
    *(vec128_t*)(sp) = s0;                                      // 0x0055f790: sq $s0, 0($sp)
    a0 = 0x60;                                                  // 0x0055f794: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x0055f798: jal 0x1aefd0
    a1 = 0;                                                     // 0x0055f79c: move $a1, $zero
    a0 = 0x6c;                                                  // 0x0055f7a0: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0055f7a4: jal 0x1aefd0
    a1 = 0;                                                     // 0x0055f7a8: move $a1, $zero
    s0 = 0;                                                     // 0x0055f7ac: move $s0, $zero
    s6 = sp + 0xc2;                                             // 0x0055f7b0: addiu $s6, $sp, 0xc2
    s7 = sp + 0xc4;                                             // 0x0055f7b4: addiu $s7, $sp, 0xc4
    goto label_0x55f998;                                        // 0x0055f7b8: b 0x55f998
    fp = sp + 0xc6;                                             // 0x0055f7bc: addiu $fp, $sp, 0xc6
label_0x55f7c0:
    v1 = *(int8_t*)((s4) + 2);                                  // 0x0055f7c0: lb $v1, 2($s4)
    if (v1 != 0) goto label_0x55f950;                           // 0x0055f7c4: bnez $v1, 0x55f950
    /* nop */                                                   // 0x0055f7c8: nop 
    a2 = *(int16_t*)(s4);                                       // 0x0055f7cc: lh $a2, 0($s4)
    a0 = 0x57 << 16;                                            // 0x0055f7d0: lui $a0, 0x57
    a0 = 0x0056a160;  // a0 + -0x5ea0                           // 0x0055f7d4: addiu $a0, $a0, -0x5ea0
    v1 = 0x3b;                                                  // 0x0055f7d8: addiu $v1, $zero, 0x3b
    s2 = sp + 0xa0;                                             // 0x0055f7dc: addiu $s2, $sp, 0xa0
    a1 = a2 << 1;                                               // 0x0055f7e0: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0055f7e4: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x0055f7e8: sll $a1, $a1, 2
    if (a2 == v1) goto label_0x55f990;                          // 0x0055f7ec: beq $a2, $v1, 0x55f990
    s1 = a0 + a1;                                               // 0x0055f7f0: addu $s1, $a0, $a1
    a0 = *(int32_t*)(s1);                                       // 0x0055f7f4: lw $a0, 0($s1)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055f7f8: lw $v1, -0x6064($gp)
    a0 = a0 << 2;                                               // 0x0055f7fc: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0055f800: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0x20);                              // 0x0055f804: lw $v1, 0x20($v1)
    *(uint32_t*)((sp) + 0xcc) = v1;                             // 0x0055f808: sw $v1, 0xcc($sp)
    v1 = *(int32_t*)((sp) + 0xcc);                              // 0x0055f80c: lw $v1, 0xcc($sp)
    if (v1 == 0) goto label_0x55f990;                           // 0x0055f810: beqz $v1, 0x55f990
    a0 = 4;                                                     // 0x0055f814: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x0055f818: jal 0x1aea70
    a1 = 5;                                                     // 0x0055f81c: addiu $a1, $zero, 5
    v1 = *(int16_t*)((s4) + 8);                                 // 0x0055f820: lh $v1, 8($s4)
    v0 = *(uint16_t*)((s1) + 8);                                // 0x0055f824: lhu $v0, 8($s1)
    if (v1 == v0) goto label_0x55f870;                          // 0x0055f828: beq $v1, $v0, 0x55f870
    a0 = 0x63;                                                  // 0x0055f82c: addiu $a0, $zero, 0x63
    v0 = *(int16_t*)(s4);                                       // 0x0055f830: lh $v0, 0($s4)
    at = (v0 < 3) ? 1 : 0;                                      // 0x0055f834: slti $at, $v0, 3
    if (at == 0) goto label_0x55f86c;                           // 0x0055f838: beqz $at, 0x55f86c
    at = (v0 < 6) ? 1 : 0;                                      // 0x0055f83c: slti $at, $v0, 6
    if (at != 0) goto label_0x55f86c;                           // 0x0055f840: bnez $at, 0x55f86c
    /* nop */                                                   // 0x0055f844: nop 
    at = (v0 < 0x17) ? 1 : 0;                                   // 0x0055f848: slti $at, $v0, 0x17
    if (at == 0) goto label_0x55f86c;                           // 0x0055f84c: beqz $at, 0x55f86c
    at = (v0 < 0x1e) ? 1 : 0;                                   // 0x0055f850: slti $at, $v0, 0x1e
    if (at != 0) goto label_0x55f86c;                           // 0x0055f854: bnez $at, 0x55f86c
    a0 = 0x63;                                                  // 0x0055f858: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x0055f85c: jal 0x1aefd0
    a1 = 0;                                                     // 0x0055f860: move $a1, $zero
    goto label_0x55f87c;                                        // 0x0055f864: b 0x55f87c
    a0 = 0x6c;                                                  // 0x0055f868: addiu $a0, $zero, 0x6c
label_0x55f86c:
    a0 = 0x63;                                                  // 0x0055f86c: addiu $a0, $zero, 0x63
label_0x55f870:
    func_001aefd0();  // 1aefd0                                 // 0x0055f870: jal 0x1aefd0
    a1 = 1 << 16;                                               // 0x0055f874: lui $a1, 1
    a0 = 0x6c;                                                  // 0x0055f878: addiu $a0, $zero, 0x6c
label_0x55f87c:
    func_001aefd0();  // 1aefd0                                 // 0x0055f87c: jal 0x1aefd0
    a1 = 0;                                                     // 0x0055f880: move $a1, $zero
    a0 = 1;                                                     // 0x0055f884: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x0055f888: jal 0x19d440
    a1 = sp + 0xcc;                                             // 0x0055f88c: addiu $a1, $sp, 0xcc
    a1 = *(int32_t*)((sp) + 0xcc);                              // 0x0055f890: lw $a1, 0xcc($sp)
    func_001aefd0();  // 1aefd0                                 // 0x0055f894: jal 0x1aefd0
    a0 = 4;                                                     // 0x0055f898: addiu $a0, $zero, 4
    v0 = *(int16_t*)((s4) + 4);                                 // 0x0055f89c: lh $v0, 4($s4)
    *(uint16_t*)(s2) = v0;                                      // 0x0055f8a0: sh $v0, 0($s2)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x0055f8a4: lh $v0, 6($s4)
    *(uint16_t*)((s2) + 2) = v0;                                // 0x0055f8a8: sh $v0, 2($s2)
    v0 = *(int16_t*)((s4) + 8);                                 // 0x0055f8ac: lh $v0, 8($s4)
    *(uint16_t*)((s2) + 4) = v0;                                // 0x0055f8b0: sh $v0, 4($s2)
    v0 = *(int16_t*)((s4) + 0xa);                               // 0x0055f8b4: lh $v0, 0xa($s4)
    *(uint16_t*)((s2) + 6) = v0;                                // 0x0055f8b8: sh $v0, 6($s2)
    *(uint32_t*)((s2) + 8) = s3;                                // 0x0055f8bc: sw $s3, 8($s2)
    v0 = *(int8_t*)((s4) + 3);                                  // 0x0055f8c0: lb $v0, 3($s4)
    if (v0 == 0) goto label_0x55f908;                           // 0x0055f8c4: beqz $v0, 0x55f908
    /* nop */                                                   // 0x0055f8c8: nop 
    v1 = *(uint16_t*)((s1) + 4);                                // 0x0055f8cc: lhu $v1, 4($s1)
    v0 = *(uint16_t*)((s1) + 8);                                // 0x0055f8d0: lhu $v0, 8($s1)
    v0 = v1 + v0;                                               // 0x0055f8d4: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x0055f8d8: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x0055f8dc: sh $v0, 0xc($s2)
    v0 = *(uint16_t*)((s1) + 4);                                // 0x0055f8e0: lhu $v0, 4($s1)
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x0055f8e4: sh $v0, 0x10($s2)
    v0 = *(uint16_t*)((s1) + 6);                                // 0x0055f8e8: lhu $v0, 6($s1)
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x0055f8ec: sh $v0, 0xe($s2)
    v1 = *(uint16_t*)((s1) + 6);                                // 0x0055f8f0: lhu $v1, 6($s1)
    v0 = *(uint16_t*)((s1) + 0xa);                              // 0x0055f8f4: lhu $v0, 0xa($s1)
    v0 = v1 + v0;                                               // 0x0055f8f8: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x0055f8fc: addiu $v0, $v0, -1
    goto label_0x55f940;                                        // 0x0055f900: b 0x55f940
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x0055f904: sh $v0, 0x12($s2)
label_0x55f908:
    v0 = *(uint16_t*)((s1) + 4);                                // 0x0055f908: lhu $v0, 4($s1)
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x0055f90c: sh $v0, 0xc($s2)
    v1 = *(uint16_t*)((s1) + 4);                                // 0x0055f910: lhu $v1, 4($s1)
    v0 = *(uint16_t*)((s1) + 8);                                // 0x0055f914: lhu $v0, 8($s1)
    v0 = v1 + v0;                                               // 0x0055f918: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x0055f91c: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x0055f920: sh $v0, 0x10($s2)
    v0 = *(uint16_t*)((s1) + 6);                                // 0x0055f924: lhu $v0, 6($s1)
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x0055f928: sh $v0, 0xe($s2)
    v1 = *(uint16_t*)((s1) + 6);                                // 0x0055f92c: lhu $v1, 6($s1)
    v0 = *(uint16_t*)((s1) + 0xa);                              // 0x0055f930: lhu $v0, 0xa($s1)
    v0 = v1 + v0;                                               // 0x0055f934: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x0055f938: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x0055f93c: sh $v0, 0x12($s2)
label_0x55f940:
    func_001ab230();  // 1ab230                                 // 0x0055f940: jal 0x1ab230
    a0 = s2;                                                    // 0x0055f944: move $a0, $s2
    goto label_0x55f994;                                        // 0x0055f948: b 0x55f994
    s0 = s0 + 1;                                                // 0x0055f94c: addiu $s0, $s0, 1
label_0x55f950:
    v0 = *(int16_t*)((s4) + 4);                                 // 0x0055f950: lh $v0, 4($s4)
    a0 = sp + 0xc0;                                             // 0x0055f954: addiu $a0, $sp, 0xc0
    *(uint16_t*)((sp) + 0xc0) = v0;                             // 0x0055f958: sh $v0, 0xc0($sp)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x0055f95c: lh $v0, 6($s4)
    *(uint16_t*)(s6) = v0;                                      // 0x0055f960: sh $v0, 0($s6)
    v1 = *(int16_t*)((s4) + 8);                                 // 0x0055f964: lh $v1, 8($s4)
    v0 = *(int16_t*)((sp) + 0xc0);                              // 0x0055f968: lh $v0, 0xc0($sp)
    v0 = v0 + v1;                                               // 0x0055f96c: addu $v0, $v0, $v1
    *(uint16_t*)(s7) = v0;                                      // 0x0055f970: sh $v0, 0($s7)
    v1 = *(int16_t*)(s6);                                       // 0x0055f974: lh $v1, 0($s6)
    v0 = *(int16_t*)((s4) + 0xa);                               // 0x0055f978: lh $v0, 0xa($s4)
    v0 = v1 + v0;                                               // 0x0055f97c: addu $v0, $v1, $v0
    *(uint16_t*)(fp) = v0;                                      // 0x0055f980: sh $v0, 0($fp)
    v0 = sp + 0xc8;                                             // 0x0055f984: addiu $v0, $sp, 0xc8
    func_001ab530();  // 1ab530                                 // 0x0055f988: jal 0x1ab530
    *(uint32_t*)(v0) = s3;                                      // 0x0055f98c: sw $s3, 0($v0)
label_0x55f990:
    s0 = s0 + 1;                                                // 0x0055f990: addiu $s0, $s0, 1
label_0x55f994:
    s4 = s4 + 0xc;                                              // 0x0055f994: addiu $s4, $s4, 0xc
label_0x55f998:
    v1 = (s0 < s5) ? 1 : 0;                                     // 0x0055f998: slt $v1, $s0, $s5
    if (v1 != 0) goto label_0x55f7c0;                           // 0x0055f99c: bnez $v1, 0x55f7c0
    /* nop */                                                   // 0x0055f9a0: nop 
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0055f9a4: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0055f9a8: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0055f9ac: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0055f9b0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0055f9b4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0055f9b8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055f9bc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055f9c0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055f9c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055f9c8: lq $s0, 0($sp)
    return;                                                     // 0x0055f9cc: jr $ra
    sp = sp + 0xd0;                                             // 0x0055f9d0: addiu $sp, $sp, 0xd0
}