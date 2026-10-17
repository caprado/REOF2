void func_006222e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006222e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006222e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006222e8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006222ec: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x622310;                           // 0x006222f0: bnez $v0, 0x622310
    s0 = a0;                                                    // 0x006222f4: move $s0, $a0
    func_00623720();  // 623720                                 // 0x006222f8: jal 0x623720
    /* nop */                                                   // 0x006222fc: nop 
    if (v0 == 0) goto label_0x622310;                           // 0x00622300: beqz $v0, 0x622310
    /* nop */                                                   // 0x00622304: nop 
    goto label_0x622414;                                        // 0x00622308: b 0x622414
    v0 = 1;                                                     // 0x0062230c: addiu $v0, $zero, 1
label_0x622310:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00622310: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x622334;                           // 0x00622314: bnez $v0, 0x622334
    a0 = s0;                                                    // 0x00622318: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x0062231c: jal 0x623e60
    /* nop */                                                   // 0x00622320: nop 
    if (v0 == 0) goto label_0x622334;                           // 0x00622324: beqz $v0, 0x622334
    /* nop */                                                   // 0x00622328: nop 
    goto label_0x622414;                                        // 0x0062232c: b 0x622414
    v0 = 1;                                                     // 0x00622330: addiu $v0, $zero, 1
label_0x622334:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00622334: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x28;                                             // 0x00622338: andi $v0, $v0, 0x28
    if (v0 != 0) goto label_0x622378;                           // 0x0062233c: bnez $v0, 0x622378
    /* nop */                                                   // 0x00622340: nop 
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00622344: lw $v0, 0xf88($s0)
    v0 = v0 & 0x440;                                            // 0x00622348: andi $v0, $v0, 0x440
    if (v0 == 0) goto label_0x622378;                           // 0x0062234c: beqz $v0, 0x622378
    v1 = 1;                                                     // 0x00622350: addiu $v1, $zero, 1
    v0 = 0x59;                                                  // 0x00622354: addiu $v0, $zero, 0x59
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00622358: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0062235c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00622360: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00622364: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00622368: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0062236c: sb $zero, 0xb($s0)
    goto label_0x622414;                                        // 0x00622370: b 0x622414
    v0 = 1;                                                     // 0x00622374: addiu $v0, $zero, 1
label_0x622378:
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00622378: lw $v0, 0xf88($s0)
    v0 = v0 & 0x10;                                             // 0x0062237c: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6223bc;                           // 0x00622380: beqz $v0, 0x6223bc
    /* nop */                                                   // 0x00622384: nop 
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00622388: lw $v0, 0xf90($s0)
    v0 = v0 & 2;                                                // 0x0062238c: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x6223bc;                           // 0x00622390: beqz $v0, 0x6223bc
    v1 = 1;                                                     // 0x00622394: addiu $v1, $zero, 1
    v0 = 0x5a;                                                  // 0x00622398: addiu $v0, $zero, 0x5a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0062239c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006223a0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006223a4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006223a8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006223ac: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006223b0: sb $zero, 0xb($s0)
    goto label_0x622414;                                        // 0x006223b4: b 0x622414
    v0 = 1;                                                     // 0x006223b8: addiu $v0, $zero, 1
label_0x6223bc:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006223bc: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6223e0;                           // 0x006223c0: bnez $v0, 0x6223e0
    a0 = s0;                                                    // 0x006223c4: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x006223c8: jal 0x622be0
    a1 = 1;                                                     // 0x006223cc: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x6223e0;                           // 0x006223d0: beqz $v0, 0x6223e0
    /* nop */                                                   // 0x006223d4: nop 
    goto label_0x622414;                                        // 0x006223d8: b 0x622414
    v0 = 1;                                                     // 0x006223dc: addiu $v0, $zero, 1
label_0x6223e0:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x006223e0: lw $v0, 0xf90($s0)
    v0 = v0 & 2;                                                // 0x006223e4: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x622414;                           // 0x006223e8: bnez $v0, 0x622414
    v0 = 0;                                                     // 0x006223ec: move $v0, $zero
    v1 = 1;                                                     // 0x006223f0: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x006223f4: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006223f8: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006223fc: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00622400: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00622404: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00622408: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0062240c: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x00622410: addiu $v0, $zero, 1
label_0x622414:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00622414: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00622418: lq $s0, 0($sp)
    return;                                                     // 0x0062241c: jr $ra
    sp = sp + 0x20;                                             // 0x00622420: addiu $sp, $sp, 0x20
}