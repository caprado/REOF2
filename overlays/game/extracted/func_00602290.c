void func_00602290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00602290: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00602294: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00602298: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x0060229c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x6022c0;                           // 0x006022a0: bnez $v0, 0x6022c0
    s0 = a0;                                                    // 0x006022a4: move $s0, $a0
    func_00623710();  // 623710                                 // 0x006022a8: jal 0x623710
    /* nop */                                                   // 0x006022ac: nop 
    if (v0 == 0) goto label_0x6022c0;                           // 0x006022b0: beqz $v0, 0x6022c0
    /* nop */                                                   // 0x006022b4: nop 
    goto label_0x6023d0;                                        // 0x006022b8: b 0x6023d0
    v0 = 1;                                                     // 0x006022bc: addiu $v0, $zero, 1
label_0x6022c0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006022c0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6022e4;                           // 0x006022c4: bnez $v0, 0x6022e4
    a0 = s0;                                                    // 0x006022c8: move $a0, $s0
    func_00623720();  // 623720                                 // 0x006022cc: jal 0x623720
    /* nop */                                                   // 0x006022d0: nop 
    if (v0 == 0) goto label_0x6022e4;                           // 0x006022d4: beqz $v0, 0x6022e4
    /* nop */                                                   // 0x006022d8: nop 
    goto label_0x6023d0;                                        // 0x006022dc: b 0x6023d0
    v0 = 1;                                                     // 0x006022e0: addiu $v0, $zero, 1
label_0x6022e4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006022e4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x602308;                           // 0x006022e8: bnez $v0, 0x602308
    a0 = s0;                                                    // 0x006022ec: move $a0, $s0
    func_00624330();  // 624330                                 // 0x006022f0: jal 0x624330
    /* nop */                                                   // 0x006022f4: nop 
    if (v0 == 0) goto label_0x602308;                           // 0x006022f8: beqz $v0, 0x602308
    /* nop */                                                   // 0x006022fc: nop 
    goto label_0x6023d0;                                        // 0x00602300: b 0x6023d0
    v0 = 1;                                                     // 0x00602304: addiu $v0, $zero, 1
label_0x602308:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00602308: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x60232c;                           // 0x0060230c: bnez $v0, 0x60232c
    a0 = s0;                                                    // 0x00602310: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x00602314: jal 0x623e60
    /* nop */                                                   // 0x00602318: nop 
    if (v0 == 0) goto label_0x60232c;                           // 0x0060231c: beqz $v0, 0x60232c
    /* nop */                                                   // 0x00602320: nop 
    goto label_0x6023d0;                                        // 0x00602324: b 0x6023d0
    v0 = 1;                                                     // 0x00602328: addiu $v0, $zero, 1
label_0x60232c:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x0060232c: lw $v0, 0xf90($s0)
    v0 = v0 & 1;                                                // 0x00602330: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x602378;                           // 0x00602334: bnez $v0, 0x602378
    a0 = s0;                                                    // 0x00602338: move $a0, $s0
    func_006232b0();  // 6232b0                                 // 0x0060233c: jal 0x6232b0
    a1 = 2;                                                     // 0x00602340: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x602354;                           // 0x00602344: beqz $v0, 0x602354
    v1 = 1;                                                     // 0x00602348: addiu $v1, $zero, 1
    goto label_0x6023d0;                                        // 0x0060234c: b 0x6023d0
    v0 = 1;                                                     // 0x00602350: addiu $v0, $zero, 1
label_0x602354:
    v0 = 0x74;                                                  // 0x00602354: addiu $v0, $zero, 0x74
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00602358: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0060235c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00602360: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00602364: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00602368: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060236c: sb $zero, 0xb($s0)
    goto label_0x6023d0;                                        // 0x00602370: b 0x6023d0
    v0 = 1;                                                     // 0x00602374: addiu $v0, $zero, 1
label_0x602378:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00602378: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x60239c;                           // 0x0060237c: bnez $v0, 0x60239c
    a0 = s0;                                                    // 0x00602380: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x00602384: jal 0x622be0
    a1 = 2;                                                     // 0x00602388: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x60239c;                           // 0x0060238c: beqz $v0, 0x60239c
    /* nop */                                                   // 0x00602390: nop 
    goto label_0x6023d0;                                        // 0x00602394: b 0x6023d0
    v0 = 1;                                                     // 0x00602398: addiu $v0, $zero, 1
label_0x60239c:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x0060239c: lw $v0, 0xf90($s0)
    v0 = v0 & 1;                                                // 0x006023a0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6023d0;                           // 0x006023a4: beqz $v0, 0x6023d0
    v0 = 0;                                                     // 0x006023a8: move $v0, $zero
    v1 = 1;                                                     // 0x006023ac: addiu $v1, $zero, 1
    v0 = 0x77;                                                  // 0x006023b0: addiu $v0, $zero, 0x77
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006023b4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006023b8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006023bc: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006023c0: sb $v1, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006023c4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006023c8: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x006023cc: addiu $v0, $zero, 1
label_0x6023d0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006023d0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006023d4: lq $s0, 0($sp)
    return;                                                     // 0x006023d8: jr $ra
    sp = sp + 0x20;                                             // 0x006023dc: addiu $sp, $sp, 0x20
}