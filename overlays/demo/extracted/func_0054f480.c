void func_0054f480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x0054f480: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0054f484: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0054f488: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0054f48c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054f490: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x0054f494: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054f498: sq $s3, 0x30($sp)
    a0 = 0xc;                                                   // 0x0054f49c: addiu $a0, $zero, 0xc
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054f4a0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054f4a4: sq $s1, 0x10($sp)
    func_001d3cb0();  // 1d3cb0                                 // 0x0054f4a8: jal 0x1d3cb0
    *(vec128_t*)(sp) = s0;                                      // 0x0054f4ac: sq $s0, 0($sp)
    *(uint32_t*)((sp) + 0x9c) = v0;                             // 0x0054f4b0: sw $v0, 0x9c($sp)
    v0 = *(int32_t*)((sp) + 0x9c);                              // 0x0054f4b4: lw $v0, 0x9c($sp)
    if (v0 == 0) goto label_0x54f5ac;                           // 0x0054f4b8: beqz $v0, 0x54f5ac
    a0 = 0x14;                                                  // 0x0054f4bc: addiu $a0, $zero, 0x14
    func_001ae8d0();  // 1ae8d0                                 // 0x0054f4c0: jal 0x1ae8d0
    /* nop */                                                   // 0x0054f4c4: nop 
    a0 = 0xd;                                                   // 0x0054f4c8: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x0054f4cc: jal 0x1aefd0
    a1 = 0;                                                     // 0x0054f4d0: move $a1, $zero
    a0 = 0x5f;                                                  // 0x0054f4d4: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x0054f4d8: jal 0x1aefd0
    a1 = 5;                                                     // 0x0054f4dc: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x0054f4e0: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x0054f4e4: jal 0x1aefd0
    a1 = 0;                                                     // 0x0054f4e8: move $a1, $zero
    a0 = 0x63;                                                  // 0x0054f4ec: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x0054f4f0: jal 0x1aefd0
    a1 = 0;                                                     // 0x0054f4f4: move $a1, $zero
    a0 = 0x6c;                                                  // 0x0054f4f8: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0054f4fc: jal 0x1aefd0
    a1 = 0;                                                     // 0x0054f500: move $a1, $zero
    a0 = 1;                                                     // 0x0054f504: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x0054f508: jal 0x19d440
    a1 = sp + 0x9c;                                             // 0x0054f50c: addiu $a1, $sp, 0x9c
    a1 = *(int32_t*)((sp) + 0x9c);                              // 0x0054f510: lw $a1, 0x9c($sp)
    func_001aefd0();  // 1aefd0                                 // 0x0054f514: jal 0x1aefd0
    a0 = 4;                                                     // 0x0054f518: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x0054f51c: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x0054f520: jal 0x1aea70
    a1 = 5;                                                     // 0x0054f524: addiu $a1, $zero, 5
    s3 = 0x57 << 16;                                            // 0x0054f528: lui $s3, 0x57
    s4 = 0;                                                     // 0x0054f52c: move $s4, $zero
    s3 = 0x00568ae0;  // s3 + -0x7520                           // 0x0054f530: addiu $s3, $s3, -0x7520
    s2 = sp + 0x8c;                                             // 0x0054f534: addiu $s2, $sp, 0x8c
    s1 = sp + 0x90;                                             // 0x0054f538: addiu $s1, $sp, 0x90
    s6 = sp + 0x8e;                                             // 0x0054f53c: addiu $s6, $sp, 0x8e
    s0 = sp + 0x92;                                             // 0x0054f540: addiu $s0, $sp, 0x92
    a0 = sp + 0x80;                                             // 0x0054f544: addiu $a0, $sp, 0x80
label_0x54f548:
    v1 = 5;                                                     // 0x0054f548: addiu $v1, $zero, 5
    a1 = s3;                                                    // 0x0054f54c: move $a1, $s3
label_0x54f550:
    v0 = *(int32_t*)(a1);                                       // 0x0054f550: lw $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0054f554: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v0;                                      // 0x0054f558: sw $v0, 0($a0)
    a1 = a1 + 4;                                                // 0x0054f55c: addiu $a1, $a1, 4
    a0 = a0 + 4;                                                // 0x0054f560: addiu $a0, $a0, 4
    if (v1 > 0) goto label_0x54f550;                            // 0x0054f564: bgtz $v1, 0x54f550
    /* nop */                                                   // 0x0054f568: nop 
    v1 = *(int16_t*)(s1);                                       // 0x0054f56c: lh $v1, 0($s1)
    a0 = sp + 0x80;                                             // 0x0054f570: addiu $a0, $sp, 0x80
    v0 = *(int16_t*)(s2);                                       // 0x0054f574: lh $v0, 0($s2)
    s3 = s3 + 0x14;                                             // 0x0054f578: addiu $s3, $s3, 0x14
    v0 = v1 + v0;                                               // 0x0054f57c: addu $v0, $v1, $v0
    *(uint16_t*)(s1) = v0;                                      // 0x0054f580: sh $v0, 0($s1)
    v1 = *(int16_t*)(s0);                                       // 0x0054f584: lh $v1, 0($s0)
    v0 = *(int16_t*)(s6);                                       // 0x0054f588: lh $v0, 0($s6)
    v0 = v1 + v0;                                               // 0x0054f58c: addu $v0, $v1, $v0
    func_001ab230();  // 1ab230                                 // 0x0054f590: jal 0x1ab230
    *(uint16_t*)(s0) = v0;                                      // 0x0054f594: sh $v0, 0($s0)
    s4 = s4 + 1;                                                // 0x0054f598: addiu $s4, $s4, 1
    v0 = (s4 < 0xf) ? 1 : 0;                                    // 0x0054f59c: slti $v0, $s4, 0xf
    if (v0 != 0) goto label_0x54f548;                           // 0x0054f5a0: bnez $v0, 0x54f548
    a0 = sp + 0x80;                                             // 0x0054f5a4: addiu $a0, $sp, 0x80
    a0 = 0x14;                                                  // 0x0054f5a8: addiu $a0, $zero, 0x14
label_0x54f5ac:
    func_001b4fd0();  // 1b4fd0                                 // 0x0054f5ac: jal 0x1b4fd0
    /* nop */                                                   // 0x0054f5b0: nop 
    func_001b5040();  // 1b5040                                 // 0x0054f5b4: jal 0x1b5040
    a0 = 0;                                                     // 0x0054f5b8: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x0054f5bc: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0054f5c0: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0054f5c4: ori $a0, $v0, 0x8080
    a0 = 0x64;                                                  // 0x0054f5c8: addiu $a0, $zero, 0x64
    func_001b4ff0();  // 1b4ff0                                 // 0x0054f5cc: jal 0x1b4ff0
    a1 = 0x14a;                                                 // 0x0054f5d0: addiu $a1, $zero, 0x14a
    func_001c1d40();  // 1c1d40                                 // 0x0054f5d4: jal 0x1c1d40
    /* nop */                                                   // 0x0054f5d8: nop 
    s0 = v0;                                                    // 0x0054f5dc: move $s0, $v0
    v0 = *(uint8_t*)((s5) + 0xc);                               // 0x0054f5e0: lbu $v0, 0xc($s5)
    if (v0 != 0) goto label_0x54f60c;                           // 0x0054f5e4: bnez $v0, 0x54f60c
    /* nop */                                                   // 0x0054f5e8: nop 
    func_001b5090();  // 1b5090                                 // 0x0054f5ec: jal 0x1b5090
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x0054f5f0: lw $a0, 0x1c($s0)
    func_001b5090();  // 1b5090                                 // 0x0054f5f4: jal 0x1b5090
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x0054f5f8: lw $a0, 0x20($s0)
    func_001b5090();  // 1b5090                                 // 0x0054f5fc: jal 0x1b5090
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x0054f600: lw $a0, 0x24($s0)
    goto label_0x54f628;                                        // 0x0054f604: b 0x54f628
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0054f608: ld $ra, 0x70($sp)
label_0x54f60c:
    func_001b5090();  // 1b5090                                 // 0x0054f60c: jal 0x1b5090
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x0054f610: lw $a0, 0x28($s0)
    func_001b5090();  // 1b5090                                 // 0x0054f614: jal 0x1b5090
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x0054f618: lw $a0, 0x2c($s0)
    func_001b5090();  // 1b5090                                 // 0x0054f61c: jal 0x1b5090
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x0054f620: lw $a0, 0x30($s0)
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0054f624: ld $ra, 0x70($sp)
label_0x54f628:
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0054f628: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0054f62c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054f630: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054f634: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054f638: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054f63c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054f640: lq $s0, 0($sp)
    return;                                                     // 0x0054f644: jr $ra
    sp = sp + 0xa0;                                             // 0x0054f648: addiu $sp, $sp, 0xa0
}