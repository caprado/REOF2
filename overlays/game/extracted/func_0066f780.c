void func_0066f780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0066f780: addiu $sp, $sp, -0x50
    a1 = 0x47 << 16;                                            // 0x0066f784: lui $a1, 0x47
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0066f788: sd $ra, 0x40($sp)
    at = 0x31 << 16;                                            // 0x0066f78c: lui $at, 0x31
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0066f790: sq $s3, 0x30($sp)
    a1 = 0x004776e0;  // a1 + 0x76e0                            // 0x0066f794: addiu $a1, $a1, 0x76e0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0066f798: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066f79c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066f7a0: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x0066f7a4: lw $v1, 8($a0)
    s3 = *(int32_t*)(a0);                                       // 0x0066f7a8: lw $s3, 0($a0)
    s2 = *(int32_t*)((a0) + 4);                                 // 0x0066f7ac: lw $s2, 4($a0)
    s1 = *(int32_t*)((a0) + 0xc);                               // 0x0066f7b0: lw $s1, 0xc($a0)
    s0 = *(int32_t*)((a0) + 0x10);                              // 0x0066f7b4: lw $s0, 0x10($a0)
    v1 = v1 << 1;                                               // 0x0066f7b8: sll $v1, $v1, 1
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x0066f7bc: lhu $a0, 0x37bc($at)
    a0 = a0 << 6;                                               // 0x0066f7c0: sll $a0, $a0, 6
    a0 = a1 + a0;                                               // 0x0066f7c4: addu $a0, $a1, $a0
    a3 = v1 + a0;                                               // 0x0066f7c8: addu $a3, $v1, $a0
    v1 = *(int16_t*)(a3);                                       // 0x0066f7cc: lh $v1, 0($a3)
    if (v1 > 0) goto label_0x66f810;                            // 0x0066f7d0: bgtz $v1, 0x66f810
    v0 = 0;                                                     // 0x0066f7d4: move $v0, $zero
    v1 = (unsigned)s0 >> 5;                                     // 0x0066f7d8: srl $v1, $s0, 5
    a0 = 0x49 << 16;                                            // 0x0066f7dc: lui $a0, 0x49
    a1 = v1 << 2;                                               // 0x0066f7e0: sll $a1, $v1, 2
    a0 = 0x0048fff0;  // a0 + -0x10                             // 0x0066f7e4: addiu $a0, $a0, -0x10
    a2 = a0 + a1;                                               // 0x0066f7e8: addu $a2, $a0, $a1
    v1 = s0 & 0x1f;                                             // 0x0066f7ec: andi $v1, $s0, 0x1f
    a1 = 1;                                                     // 0x0066f7f0: addiu $a1, $zero, 1
    a0 = a1 << v1;                                              // 0x0066f7f4: sllv $a0, $a1, $v1
    v1 = *(int32_t*)(a2);                                       // 0x0066f7f8: lw $v1, 0($a2)
    v1 = v1 & a0;                                               // 0x0066f7fc: and $v1, $v1, $a0
    if (v1 != 0) goto label_0x66f848;                           // 0x0066f800: bnez $v1, 0x66f848
    /* nop */                                                   // 0x0066f804: nop 
    goto label_0x66f848;                                        // 0x0066f808: b 0x66f848
    v0 = a1;                                                    // 0x0066f80c: move $v0, $a1
label_0x66f810:
    v1 = (unsigned)s0 >> 5;                                     // 0x0066f810: srl $v1, $s0, 5
    a0 = 0x49 << 16;                                            // 0x0066f814: lui $a0, 0x49
    a1 = v1 << 2;                                               // 0x0066f818: sll $a1, $v1, 2
    a0 = 0x0048fff0;  // a0 + -0x10                             // 0x0066f81c: addiu $a0, $a0, -0x10
    a2 = a0 + a1;                                               // 0x0066f820: addu $a2, $a0, $a1
    v1 = s0 & 0x1f;                                             // 0x0066f824: andi $v1, $s0, 0x1f
    a1 = 1;                                                     // 0x0066f828: addiu $a1, $zero, 1
    a0 = a1 << v1;                                              // 0x0066f82c: sllv $a0, $a1, $v1
    v1 = *(int32_t*)(a2);                                       // 0x0066f830: lw $v1, 0($a2)
    v1 = v1 & a0;                                               // 0x0066f834: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x66f848;                           // 0x0066f838: beqz $v1, 0x66f848
    /* nop */                                                   // 0x0066f83c: nop 
    *(uint16_t*)(a3) = 0;                                       // 0x0066f840: sh $zero, 0($a3)
    v0 = a1;                                                    // 0x0066f844: move $v0, $a1
label_0x66f848:
    if (v0 == 0) goto label_0x66f944;                           // 0x0066f848: beqz $v0, 0x66f944
    /* nop */                                                   // 0x0066f84c: nop 
    func_001afb10();  // 1afb10                                 // 0x0066f850: jal 0x1afb10
    /* nop */                                                   // 0x0066f854: nop 
    v1 = 1;                                                     // 0x0066f858: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x66f86c;                          // 0x0066f85c: bne $v0, $v1, 0x66f86c
    a0 = 0;                                                     // 0x0066f860: move $a0, $zero
    at = 0x49 << 16;                                            // 0x0066f864: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0066f868: lbu $a0, 0x12bd($at)
label_0x66f86c:
    v0 = a0 << 4;                                               // 0x0066f86c: sll $v0, $a0, 4
    v1 = 0x39 << 16;                                            // 0x0066f870: lui $v1, 0x39
    a1 = v0 + a0;                                               // 0x0066f874: addu $a1, $v0, $a0
    v1 = 0x00388df0;  // v1 + -0x7210                           // 0x0066f878: addiu $v1, $v1, -0x7210
    a0 = a1 << 2;                                               // 0x0066f87c: sll $a0, $a1, 2
    v0 = s1 << 4;                                               // 0x0066f880: sll $v0, $s1, 4
    a0 = a1 + a0;                                               // 0x0066f884: addu $a0, $a1, $a0
    v0 = v0 + s1;                                               // 0x0066f888: addu $v0, $v0, $s1
    a0 = a0 << 5;                                               // 0x0066f88c: sll $a0, $a0, 5
    v0 = v0 << 4;                                               // 0x0066f890: sll $v0, $v0, 4
    v1 = v1 + a0;                                               // 0x0066f894: addu $v1, $v1, $a0
    a0 = v0 + v1;                                               // 0x0066f898: addu $a0, $v0, $v1
    v0 = *(uint8_t*)(a0);                                       // 0x0066f89c: lbu $v0, 0($a0)
    if (v0 == 0) goto label_0x66f8e8;                           // 0x0066f8a0: beqz $v0, 0x66f8e8
    /* nop */                                                   // 0x0066f8a4: nop 
    at = 0x72 << 16;                                            // 0x0066f8a8: lui $at, 0x72
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x0066f8ac: lw $v1, 0x1c($a0)
    v0 = g_0071880c;  // Global at 0x0071880c                   // 0x0066f8b0: lw $v0, -0x77f4($at)
    if (v1 != v0) goto label_0x66f8e8;                          // 0x0066f8b4: bne $v1, $v0, 0x66f8e8
    /* nop */                                                   // 0x0066f8b8: nop 
    v1 = 1;                                                     // 0x0066f8bc: addiu $v1, $zero, 1
    v0 = 2;                                                     // 0x0066f8c0: addiu $v0, $zero, 2
    *(uint32_t*)((a0) + 0x6c) = v1;                             // 0x0066f8c4: sw $v1, 0x6c($a0)
    a0 = *(int32_t*)((a0) + 0x64);                              // 0x0066f8c8: lw $a0, 0x64($a0)
    v1 = *(int32_t*)((a0) + 0x58);                              // 0x0066f8cc: lw $v1, 0x58($a0)
    if (v1 != v0) goto label_0x66f8e8;                          // 0x0066f8d0: bne $v1, $v0, 0x66f8e8
    /* nop */                                                   // 0x0066f8d4: nop 
    a0 = *(int32_t*)((a0) + 0x5c);                              // 0x0066f8d8: lw $a0, 0x5c($a0)
    a1 = 0;                                                     // 0x0066f8dc: move $a1, $zero
    func_00543620();  // 543620                                 // 0x0066f8e0: jal 0x543620
    a2 = 0;                                                     // 0x0066f8e4: move $a2, $zero
label_0x66f8e8:
    at = 0x31 << 16;                                            // 0x0066f8e8: lui $at, 0x31
    v0 = g_00313814;  // Global at 0x00313814                   // 0x0066f8ec: lw $v0, 0x3814($at)
    at = 1 << 16;                                               // 0x0066f8f0: lui $at, 1
    at = v0 + at;                                               // 0x0066f8f4: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x7ffc);                           // 0x0066f8f8: lw $v0, -0x7ffc($at)
    v0 = v0 + s3;                                               // 0x0066f8fc: addu $v0, $v0, $s3
    if (s2 == 0) goto label_0x66f90c;                           // 0x0066f900: beqz $s2, 0x66f90c
    v0 = *(uint8_t*)(v0);                                       // 0x0066f904: lbu $v0, 0($v0)
    s2 = 6;                                                     // 0x0066f908: addiu $s2, $zero, 6
label_0x66f90c:
    at = 0x49 << 16;                                            // 0x0066f90c: lui $at, 0x49
    a1 = v0 & 0xff;                                             // 0x0066f910: andi $a1, $v0, 0xff
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0066f914: lbu $a0, 0x12bd($at)
    v0 = 0x48 << 16;                                            // 0x0066f918: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0066f91c: addiu $v0, $v0, -0x42d0
    a2 = s2 & 0xff;                                             // 0x0066f920: andi $a2, $s2, 0xff
    v1 = a0 << 4;                                               // 0x0066f924: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0066f928: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0066f92c: sll $v1, $v1, 8
    func_00543270();  // 543270                                 // 0x0066f930: jal 0x543270
    a0 = v0 + v1;                                               // 0x0066f934: addu $a0, $v0, $v1
    a0 = s0;                                                    // 0x0066f938: move $a0, $s0
    func_005433f0();  // 5433f0                                 // 0x0066f93c: jal 0x5433f0
    a1 = 1;                                                     // 0x0066f940: addiu $a1, $zero, 1
label_0x66f944:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0066f944: ld $ra, 0x40($sp)
    v0 = 0;                                                     // 0x0066f948: move $v0, $zero
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0066f94c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0066f950: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066f954: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066f958: lq $s0, 0($sp)
    return;                                                     // 0x0066f95c: jr $ra
    sp = sp + 0x50;                                             // 0x0066f960: addiu $sp, $sp, 0x50
}