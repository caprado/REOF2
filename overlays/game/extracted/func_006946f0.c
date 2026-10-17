void func_006946f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006946f0: addiu $sp, $sp, -0x30
    v0 = -1;                                                    // 0x006946f4: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006946f8: sd $ra, 0x20($sp)
    at = 0x76 << 16;                                            // 0x006946fc: lui $at, 0x76
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00694700: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00694704: sq $s0, 0($sp)
    g_0075fba4 = v0;  // Global at 0x0075fba4                   // 0x00694708: sw $v0, -0x45c($at)
    s0 = 0;                                                     // 0x0069470c: move $s0, $zero
label_0x694710:
    at = 0x49 << 16;                                            // 0x00694710: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x00694714: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00694718: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0069471c: addiu $v0, $v0, -0x42d0
    a1 = s0;                                                    // 0x00694720: move $a1, $s0
    v1 = a0 << 4;                                               // 0x00694724: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00694728: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0069472c: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00694730: addu $v0, $v0, $v1
    a0 = *(uint8_t*)((v0) + 3);                                 // 0x00694734: lbu $a0, 3($v0)
    func_00692990();  // 692990                                 // 0x00694738: jal 0x692990
    a2 = 0;                                                     // 0x0069473c: move $a2, $zero
    s1 = v0;                                                    // 0x00694740: move $s1, $v0
    if (s1 == 0) goto label_0x6947b4;                           // 0x00694744: beqz $s1, 0x6947b4
    /* nop */                                                   // 0x00694748: nop 
    v1 = *(int16_t*)(s1);                                       // 0x0069474c: lh $v1, 0($s1)
    if (v1 < 0) goto label_0x6947b4;                            // 0x00694750: bltz $v1, 0x6947b4
    /* nop */                                                   // 0x00694754: nop 
    a0 = *(int8_t*)((s1) + 2);                                  // 0x00694758: lb $a0, 2($s1)
    v1 = 3;                                                     // 0x0069475c: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x6947b4;                          // 0x00694760: bne $a0, $v1, 0x6947b4
    at = 0x49 << 16;                                            // 0x00694764: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x00694768: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0069476c: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00694770: addiu $v0, $v0, -0x42d0
    a1 = s1;                                                    // 0x00694774: move $a1, $s1
    v1 = a0 << 4;                                               // 0x00694778: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0069477c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00694780: sll $v1, $v1, 8
    func_00694970();  // 694970                                 // 0x00694784: jal 0x694970
    a0 = v0 + v1;                                               // 0x00694788: addu $a0, $v0, $v1
    a0 = *(int8_t*)((s1) + 2);                                  // 0x0069478c: lb $a0, 2($s1)
    v1 = 0x76 << 16;                                            // 0x00694790: lui $v1, 0x76
    v1 = 0x0075fac0;  // v1 + -0x540                            // 0x00694794: addiu $v1, $v1, -0x540
    a0 = a0 << 2;                                               // 0x00694798: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0069479c: addu $v1, $v1, $a0
    a0 = *(int32_t*)((v1) + 0xc4);                              // 0x006947a0: lw $a0, 0xc4($v1)
    if (a0 == 0) goto label_0x6947b4;                           // 0x006947a4: beqz $a0, 0x6947b4
    /* nop */                                                   // 0x006947a8: nop 
    func_006947e0();  // 6947e0                                 // 0x006947ac: jal 0x6947e0
    /* nop */                                                   // 0x006947b0: nop 
label_0x6947b4:
    s0 = s0 + 1;                                                // 0x006947b4: addiu $s0, $s0, 1
    v1 = (s0 < 0xbb8) ? 1 : 0;                                  // 0x006947b8: slti $v1, $s0, 0xbb8
    if (v1 != 0) goto label_0x694710;                           // 0x006947bc: bnez $v1, 0x694710
    /* nop */                                                   // 0x006947c0: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006947c4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006947c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006947cc: lq $s0, 0($sp)
    return;                                                     // 0x006947d0: jr $ra
    sp = sp + 0x30;                                             // 0x006947d4: addiu $sp, $sp, 0x30
}