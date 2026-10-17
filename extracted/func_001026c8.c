void func_001026c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x001026c8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x001026cc: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x001026d0: sd $ra, 0x50($sp)
    s2 = a0;                                                    // 0x001026d4: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x001026d8: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x001026dc: sd $s1, 0x20($sp)
    func_001022b8();  // 1022b8                                 // 0x001026e0: jal 0x1022b8
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x001026e4: sd $s0, 0x10($sp)
    if (v0 != 0) goto label_0x1027f4;                           // 0x001026e8: bnez $v0, 0x1027f4
    v0 = 0;                                                     // 0x001026ec: move $v0, $zero
    s1 = 0;                                                     // 0x001026f0: move $s1, $zero
    s3 = s2 + 0x21c;                                            // 0x001026f4: addiu $s3, $s2, 0x21c
    s0 = s2;                                                    // 0x001026f8: move $s0, $s2
    /* nop */                                                   // 0x001026fc: nop 
label_0x102700:
    v0 = *(vec128_t*)(s0);                                      // 0x00102700: lq $v0, 0($s0)
    a0 = s1 + 0x400;                                            // 0x00102704: addiu $a0, $s1, 0x400
    a0 = a0 & 0xffff;                                           // 0x00102708: andi $a0, $a0, 0xffff
    a1 = sp;                                                    // 0x0010270c: move $a1, $sp
    *(vec128_t*)(sp) = v0;                                      // 0x00102710: sq $v0, 0($sp)
    func_001022e8();  // 1022e8                                 // 0x00102714: jal 0x1022e8
    s1 = s1 + 1;                                                // 0x00102718: addiu $s1, $s1, 1
    v0 = ((unsigned)s1 < (unsigned)0x20) ? 1 : 0;               // 0x0010271c: sltiu $v0, $s1, 0x20
    if (v0 != 0) goto label_0x102700;                           // 0x00102720: bnez $v0, 0x102700
    s0 = s0 + 0x10;                                             // 0x00102724: addiu $s0, $s0, 0x10
    v0 = *(uint32_t*)((s2) + 0x200);                            // 0x00102728: lwu $v0, 0x200($s2)
    v1 = 0 | 0;  // 128-bit                                     // 0x0010272c: por $v1, $zero, $zero
    *(vec128_t*)(sp) = v1;                                      // 0x00102730: sq $v1, 0($sp)
    a0 = 0x430;                                                 // 0x00102734: addiu $a0, $zero, 0x430
    a1 = sp;                                                    // 0x00102738: move $a1, $sp
    func_001022e8();  // 1022e8                                 // 0x0010273c: jal 0x1022e8
    *(uint64_t*)(sp) = v0;                                      // 0x00102740: sd $v0, 0($sp)
    s0 = s3;                                                    // 0x00102744: move $s0, $s3
    v0 = *(uint32_t*)((s2) + 0x204);                            // 0x00102748: lwu $v0, 0x204($s2)
    a0 = 0x431;                                                 // 0x0010274c: addiu $a0, $zero, 0x431
    a1 = sp;                                                    // 0x00102750: move $a1, $sp
    s1 = 0;                                                     // 0x00102754: move $s1, $zero
    func_001022e8();  // 1022e8                                 // 0x00102758: jal 0x1022e8
    *(uint64_t*)(sp) = v0;                                      // 0x0010275c: sd $v0, 0($sp)
    v0 = *(uint32_t*)((s2) + 0x208);                            // 0x00102760: lwu $v0, 0x208($s2)
    a0 = 0x432;                                                 // 0x00102764: addiu $a0, $zero, 0x432
    a1 = sp;                                                    // 0x00102768: move $a1, $sp
    func_001022e8();  // 1022e8                                 // 0x0010276c: jal 0x1022e8
    *(uint64_t*)(sp) = v0;                                      // 0x00102770: sd $v0, 0($sp)
    v0 = *(uint32_t*)((s2) + 0x20c);                            // 0x00102774: lwu $v0, 0x20c($s2)
    a0 = 0x434;                                                 // 0x00102778: addiu $a0, $zero, 0x434
    a1 = sp;                                                    // 0x0010277c: move $a1, $sp
    func_001022e8();  // 1022e8                                 // 0x00102780: jal 0x1022e8
    *(uint64_t*)(sp) = v0;                                      // 0x00102784: sd $v0, 0($sp)
    v0 = *(uint32_t*)((s2) + 0x210);                            // 0x00102788: lwu $v0, 0x210($s2)
    a0 = 0x435;                                                 // 0x0010278c: addiu $a0, $zero, 0x435
    a1 = sp;                                                    // 0x00102790: move $a1, $sp
    func_001022e8();  // 1022e8                                 // 0x00102794: jal 0x1022e8
    *(uint64_t*)(sp) = v0;                                      // 0x00102798: sd $v0, 0($sp)
    v0 = *(uint32_t*)((s2) + 0x214);                            // 0x0010279c: lwu $v0, 0x214($s2)
    a0 = 0x436;                                                 // 0x001027a0: addiu $a0, $zero, 0x436
    a1 = sp;                                                    // 0x001027a4: move $a1, $sp
    func_001022e8();  // 1022e8                                 // 0x001027a8: jal 0x1022e8
    *(uint64_t*)(sp) = v0;                                      // 0x001027ac: sd $v0, 0($sp)
    v0 = *(uint32_t*)((s2) + 0x218);                            // 0x001027b0: lwu $v0, 0x218($s2)
    a0 = 0x437;                                                 // 0x001027b4: addiu $a0, $zero, 0x437
    a1 = sp;                                                    // 0x001027b8: move $a1, $sp
    func_001022e8();  // 1022e8                                 // 0x001027bc: jal 0x1022e8
    *(uint64_t*)(sp) = v0;                                      // 0x001027c0: sd $v0, 0($sp)
    /* nop */                                                   // 0x001027c4: nop 
label_0x1027c8:
    v0 = *(uint16_t*)(s0);                                      // 0x001027c8: lhu $v0, 0($s0)
    a0 = s1 + 0x420;                                            // 0x001027cc: addiu $a0, $s1, 0x420
    a0 = a0 & 0xffff;                                           // 0x001027d0: andi $a0, $a0, 0xffff
    a1 = sp;                                                    // 0x001027d4: move $a1, $sp
    *(uint64_t*)(sp) = v0;                                      // 0x001027d8: sd $v0, 0($sp)
    func_001022e8();  // 1022e8                                 // 0x001027dc: jal 0x1022e8
    s1 = s1 + 1;                                                // 0x001027e0: addiu $s1, $s1, 1
    v0 = ((unsigned)s1 < (unsigned)0x10) ? 1 : 0;               // 0x001027e4: sltiu $v0, $s1, 0x10
    if (v0 != 0) goto label_0x1027c8;                           // 0x001027e8: bnez $v0, 0x1027c8
    s0 = s0 + 2;                                                // 0x001027ec: addiu $s0, $s0, 2
    v0 = 1;                                                     // 0x001027f0: addiu $v0, $zero, 1
label_0x1027f4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x001027f4: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x001027f8: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x001027fc: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x00102800: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00102804: ld $s0, 0x10($sp)
    return;                                                     // 0x00102808: jr $ra
    sp = sp + 0x60;                                             // 0x0010280c: addiu $sp, $sp, 0x60
}