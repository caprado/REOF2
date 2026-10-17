void func_005ca610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005ca610: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005ca614: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005ca618: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ca61c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005ca620: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005ca624: sq $s0, 0($sp)
    if (a1 == 0) goto label_0x5ca774;                           // 0x005ca628: beqz $a1, 0x5ca774
    s1 = a2;                                                    // 0x005ca62c: move $s1, $a2
    s0 = a1 & 0xff;                                             // 0x005ca630: andi $s0, $a1, 0xff
    v1 = 0x48 << 16;                                            // 0x005ca634: lui $v1, 0x48
    a1 = s0 << 4;                                               // 0x005ca638: sll $a1, $s0, 4
    v1 = 0x0047b7e8;  // v1 + -0x4818                           // 0x005ca63c: addiu $v1, $v1, -0x4818
    a1 = a1 + s0;                                               // 0x005ca640: addu $a1, $a1, $s0
    a1 = a1 << 8;                                               // 0x005ca644: sll $a1, $a1, 8
    v1 = v1 + a1;                                               // 0x005ca648: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005ca64c: lw $v1, 0($v1)
    v1 = v1 & 0x3f0;                                            // 0x005ca650: andi $v1, $v1, 0x3f0
    if (v1 != 0) goto label_0x5ca7b0;                           // 0x005ca654: bnez $v1, 0x5ca7b0
    /* nop */                                                   // 0x005ca658: nop 
    func_001afb80();  // 1afb80                                 // 0x005ca65c: jal 0x1afb80
    /* nop */                                                   // 0x005ca660: nop 
    v1 = 1;                                                     // 0x005ca664: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5ca6f0;                          // 0x005ca668: bne $v0, $v1, 0x5ca6f0
    a0 = s0 + -1;                                               // 0x005ca66c: addiu $a0, $s0, -1
    v0 = s0 << 4;                                               // 0x005ca670: sll $v0, $s0, 4
    at = 0x39 << 16;                                            // 0x005ca674: lui $at, 0x39
    v0 = v0 + s0;                                               // 0x005ca678: addu $v0, $v0, $s0
    a2 = g_0038ae10;  // Global at 0x0038ae10                   // 0x005ca67c: lhu $a2, -0x51f0($at)
    v1 = s1 & 0xff;                                             // 0x005ca680: andi $v1, $s1, 0xff
    a3 = v0 << 8;                                               // 0x005ca684: sll $a3, $v0, 8
    v0 = v1 << 4;                                               // 0x005ca688: sll $v0, $v1, 4
    v0 = v0 - v1;                                               // 0x005ca68c: subu $v0, $v0, $v1
    v1 = 0x39 << 16;                                            // 0x005ca690: lui $v1, 0x39
    a0 = v0 << 2;                                               // 0x005ca694: sll $a0, $v0, 2
    v1 = 0x00397b46;  // v1 + 0x7b46                            // 0x005ca698: addiu $v1, $v1, 0x7b46
    v0 = 0x48 << 16;                                            // 0x005ca69c: lui $v0, 0x48
    a1 = v1 + a0;                                               // 0x005ca6a0: addu $a1, $v1, $a0
    v0 = 0x0047b7e0;  // v0 + -0x4820                           // 0x005ca6a4: addiu $v0, $v0, -0x4820
    v1 = v0 + a3;                                               // 0x005ca6a8: addu $v1, $v0, $a3
    a0 = a2 + 1;                                                // 0x005ca6ac: addiu $a0, $a2, 1
    v0 = 0x48 << 16;                                            // 0x005ca6b0: lui $v0, 0x48
    at = 0x39 << 16;                                            // 0x005ca6b4: lui $at, 0x39
    g_0038ae10 = a0;  // Global at 0x0038ae10                   // 0x005ca6b8: sh $a0, -0x51f0($at)
    v0 = 0x0047b7f8;  // v0 + -0x4808                           // 0x005ca6bc: addiu $v0, $v0, -0x4808
    v0 = v0 + a3;                                               // 0x005ca6c0: addu $v0, $v0, $a3
    v1 = *(uint8_t*)(v1);                                       // 0x005ca6c4: lbu $v1, 0($v1)
    v0 = *(uint16_t*)(v0);                                      // 0x005ca6c8: lhu $v0, 0($v0)
    a0 = 0xb;                                                   // 0x005ca6cc: addiu $a0, $zero, 0xb
    a1 = *(uint16_t*)(a1);                                      // 0x005ca6d0: lhu $a1, 0($a1)
    v1 = v1 & 0xf;                                              // 0x005ca6d4: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x005ca6d8: sll $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x005ca6dc: andi $v0, $v0, 0xfff
    v0 = v1 | v0;                                               // 0x005ca6e0: or $v0, $v1, $v0
    func_0034ecb0();  // 34ecb0                                 // 0x005ca6e4: jal 0x34ecb0
    a2 = v0 & 0xffff;                                           // 0x005ca6e8: andi $a2, $v0, 0xffff
    a0 = s0 + -1;                                               // 0x005ca6ec: addiu $a0, $s0, -1
label_0x5ca6f0:
    v0 = 0x48 << 16;                                            // 0x005ca6f0: lui $v0, 0x48
    v1 = a0 << 4;                                               // 0x005ca6f4: sll $v1, $a0, 4
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005ca6f8: addiu $v0, $v0, -0x42d0
    v1 = v1 + a0;                                               // 0x005ca6fc: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005ca700: sll $v1, $v1, 8
    func_001afb80();  // 1afb80                                 // 0x005ca704: jal 0x1afb80
    a0 = v0 + v1;                                               // 0x005ca708: addu $a0, $v0, $v1
    v1 = 1;                                                     // 0x005ca70c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5ca7b0;                          // 0x005ca710: bne $v0, $v1, 0x5ca7b0
    at = 0x39 << 16;                                            // 0x005ca714: lui $at, 0x39
    a0 = s1 & 0xff;                                             // 0x005ca718: andi $a0, $s1, 0xff
    a1 = g_0038ae0e;  // Global at 0x0038ae0e                   // 0x005ca71c: lhu $a1, -0x51f2($at)
    v1 = a0 << 4;                                               // 0x005ca720: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x005ca724: subu $v1, $v1, $a0
    v0 = 0x39 << 16;                                            // 0x005ca728: lui $v0, 0x39
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x005ca72c: addiu $v0, $v0, 0x7b46
    v1 = v1 << 2;                                               // 0x005ca730: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005ca734: addu $v0, $v0, $v1
    a0 = 0xa;                                                   // 0x005ca738: addiu $a0, $zero, 0xa
    v1 = a1 + 1;                                                // 0x005ca73c: addiu $v1, $a1, 1
    at = 0x39 << 16;                                            // 0x005ca740: lui $at, 0x39
    g_0038ae0e = v1;  // Global at 0x0038ae0e                   // 0x005ca744: sh $v1, -0x51f2($at)
    a1 = *(uint16_t*)(v0);                                      // 0x005ca748: lhu $a1, 0($v0)
    v1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x005ca74c: lbu $v1, 0xbb0($s2)
    v0 = *(uint16_t*)((s2) + 0xbc8);                            // 0x005ca750: lhu $v0, 0xbc8($s2)
    v1 = v1 & 0xf;                                              // 0x005ca754: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x005ca758: sll $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x005ca75c: andi $v0, $v0, 0xfff
    v0 = v1 | v0;                                               // 0x005ca760: or $v0, $v1, $v0
    func_0034ecb0();  // 34ecb0                                 // 0x005ca764: jal 0x34ecb0
    a2 = v0 & 0xffff;                                           // 0x005ca768: andi $a2, $v0, 0xffff
    goto label_0x5ca7b4;                                        // 0x005ca76c: b 0x5ca7b4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005ca770: ld $ra, 0x30($sp)
label_0x5ca774:
    func_001afb80();  // 1afb80                                 // 0x005ca774: jal 0x1afb80
    /* nop */                                                   // 0x005ca778: nop 
    v1 = 1;                                                     // 0x005ca77c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5ca7b0;                          // 0x005ca780: bne $v0, $v1, 0x5ca7b0
    a1 = s1 & 0xff;                                             // 0x005ca784: andi $a1, $s1, 0xff
    v0 = 0x39 << 16;                                            // 0x005ca788: lui $v0, 0x39
    v1 = a1 << 4;                                               // 0x005ca78c: sll $v1, $a1, 4
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x005ca790: addiu $v0, $v0, 0x7b46
    v1 = v1 - a1;                                               // 0x005ca794: subu $v1, $v1, $a1
    a0 = 0x20;                                                  // 0x005ca798: addiu $a0, $zero, 0x20
    v1 = v1 << 2;                                               // 0x005ca79c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005ca7a0: addu $v0, $v0, $v1
    a1 = *(uint16_t*)(v0);                                      // 0x005ca7a4: lhu $a1, 0($v0)
    func_0034ecb0();  // 34ecb0                                 // 0x005ca7a8: jal 0x34ecb0
    a2 = 0;                                                     // 0x005ca7ac: move $a2, $zero
label_0x5ca7b0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005ca7b0: ld $ra, 0x30($sp)
label_0x5ca7b4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ca7b4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ca7b8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ca7bc: lq $s0, 0($sp)
    return;                                                     // 0x005ca7c0: jr $ra
    sp = sp + 0x40;                                             // 0x005ca7c4: addiu $sp, $sp, 0x40
}