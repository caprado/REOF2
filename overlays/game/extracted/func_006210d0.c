void func_006210d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006210d0: addiu $sp, $sp, -0x20
    v0 = 0x200b;                                                // 0x006210d4: addiu $v0, $zero, 0x200b
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006210d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006210dc: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0x520);                             // 0x006210e0: lh $v1, 0x520($a0)
    if (v1 == v0) goto label_0x6210f4;                          // 0x006210e4: beq $v1, $v0, 0x6210f4
    s0 = a0;                                                    // 0x006210e8: move $s0, $a0
    goto label_0x621288;                                        // 0x006210ec: b 0x621288
    v0 = 0;                                                     // 0x006210f0: move $v0, $zero
label_0x6210f4:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006210f4: lwc1 $f1, 0x1e4($s0)
    v0 = 0x40c0 << 16;                                          // 0x006210f8: lui $v0, 0x40c0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006210fc: mtc1 $v0, $f0
    /* nop */                                                   // 0x00621100: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00621104: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x621118;                         // 0x00621108: bc1f 0x621118
    v0 = 0;                                                     // 0x0062110c: move $v0, $zero
    goto label_0x62128c;                                        // 0x00621110: b 0x62128c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00621114: ld $ra, 0x10($sp)
label_0x621118:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621118: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x62113c;                           // 0x0062111c: bnez $v0, 0x62113c
    /* nop */                                                   // 0x00621120: nop 
    func_00623720();  // 623720                                 // 0x00621124: jal 0x623720
    /* nop */                                                   // 0x00621128: nop 
    if (v0 == 0) goto label_0x62113c;                           // 0x0062112c: beqz $v0, 0x62113c
    /* nop */                                                   // 0x00621130: nop 
    goto label_0x621288;                                        // 0x00621134: b 0x621288
    v0 = 1;                                                     // 0x00621138: addiu $v0, $zero, 1
label_0x62113c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0062113c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621160;                           // 0x00621140: bnez $v0, 0x621160
    a0 = s0;                                                    // 0x00621144: move $a0, $s0
    func_00624330();  // 624330                                 // 0x00621148: jal 0x624330
    /* nop */                                                   // 0x0062114c: nop 
    if (v0 == 0) goto label_0x621160;                           // 0x00621150: beqz $v0, 0x621160
    /* nop */                                                   // 0x00621154: nop 
    goto label_0x621288;                                        // 0x00621158: b 0x621288
    v0 = 1;                                                     // 0x0062115c: addiu $v0, $zero, 1
label_0x621160:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621160: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621184;                           // 0x00621164: bnez $v0, 0x621184
    a0 = s0;                                                    // 0x00621168: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x0062116c: jal 0x623e60
    /* nop */                                                   // 0x00621170: nop 
    if (v0 == 0) goto label_0x621184;                           // 0x00621174: beqz $v0, 0x621184
    /* nop */                                                   // 0x00621178: nop 
    goto label_0x621288;                                        // 0x0062117c: b 0x621288
    v0 = 1;                                                     // 0x00621180: addiu $v0, $zero, 1
label_0x621184:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621184: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6211a8;                           // 0x00621188: bnez $v0, 0x6211a8
    a0 = s0;                                                    // 0x0062118c: move $a0, $s0
    func_00623380();  // 623380                                 // 0x00621190: jal 0x623380
    /* nop */                                                   // 0x00621194: nop 
    if (v0 == 0) goto label_0x6211a8;                           // 0x00621198: beqz $v0, 0x6211a8
    /* nop */                                                   // 0x0062119c: nop 
    goto label_0x621288;                                        // 0x006211a0: b 0x621288
    v0 = 1;                                                     // 0x006211a4: addiu $v0, $zero, 1
label_0x6211a8:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006211a8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6211cc;                           // 0x006211ac: bnez $v0, 0x6211cc
    a0 = s0;                                                    // 0x006211b0: move $a0, $s0
    func_00623470();  // 623470                                 // 0x006211b4: jal 0x623470
    /* nop */                                                   // 0x006211b8: nop 
    if (v0 == 0) goto label_0x6211cc;                           // 0x006211bc: beqz $v0, 0x6211cc
    /* nop */                                                   // 0x006211c0: nop 
    goto label_0x621288;                                        // 0x006211c4: b 0x621288
    v0 = 1;                                                     // 0x006211c8: addiu $v0, $zero, 1
label_0x6211cc:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006211cc: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6211f0;                           // 0x006211d0: bnez $v0, 0x6211f0
    a0 = s0;                                                    // 0x006211d4: move $a0, $s0
    func_00622b00();  // 622b00                                 // 0x006211d8: jal 0x622b00
    a1 = 0;                                                     // 0x006211dc: move $a1, $zero
    if (v0 == 0) goto label_0x6211f0;                           // 0x006211e0: beqz $v0, 0x6211f0
    /* nop */                                                   // 0x006211e4: nop 
    goto label_0x621288;                                        // 0x006211e8: b 0x621288
    v0 = 1;                                                     // 0x006211ec: addiu $v0, $zero, 1
label_0x6211f0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006211f0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621214;                           // 0x006211f4: bnez $v0, 0x621214
    a0 = s0;                                                    // 0x006211f8: move $a0, $s0
    func_00622a70();  // 622a70                                 // 0x006211fc: jal 0x622a70
    a1 = 0;                                                     // 0x00621200: move $a1, $zero
    if (v0 == 0) goto label_0x621214;                           // 0x00621204: beqz $v0, 0x621214
    /* nop */                                                   // 0x00621208: nop 
    goto label_0x621288;                                        // 0x0062120c: b 0x621288
    v0 = 1;                                                     // 0x00621210: addiu $v0, $zero, 1
label_0x621214:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621214: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621238;                           // 0x00621218: bnez $v0, 0x621238
    a0 = s0;                                                    // 0x0062121c: move $a0, $s0
    func_00622a10();  // 622a10                                 // 0x00621220: jal 0x622a10
    a1 = 0;                                                     // 0x00621224: move $a1, $zero
    if (v0 == 0) goto label_0x621238;                           // 0x00621228: beqz $v0, 0x621238
    /* nop */                                                   // 0x0062122c: nop 
    goto label_0x621288;                                        // 0x00621230: b 0x621288
    v0 = 1;                                                     // 0x00621234: addiu $v0, $zero, 1
label_0x621238:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621238: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x62125c;                           // 0x0062123c: bnez $v0, 0x62125c
    a0 = s0;                                                    // 0x00621240: move $a0, $s0
    func_00622b10();  // 622b10                                 // 0x00621244: jal 0x622b10
    a1 = 0;                                                     // 0x00621248: move $a1, $zero
    if (v0 == 0) goto label_0x62125c;                           // 0x0062124c: beqz $v0, 0x62125c
    /* nop */                                                   // 0x00621250: nop 
    goto label_0x621288;                                        // 0x00621254: b 0x621288
    v0 = 1;                                                     // 0x00621258: addiu $v0, $zero, 1
label_0x62125c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0062125c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621288;                           // 0x00621260: bnez $v0, 0x621288
    v0 = 0;                                                     // 0x00621264: move $v0, $zero
    a0 = s0;                                                    // 0x00621268: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x0062126c: jal 0x622be0
    a1 = 0;                                                     // 0x00621270: move $a1, $zero
    if (v0 == 0) goto label_0x621284;                           // 0x00621274: beqz $v0, 0x621284
    /* nop */                                                   // 0x00621278: nop 
    goto label_0x621288;                                        // 0x0062127c: b 0x621288
    v0 = 1;                                                     // 0x00621280: addiu $v0, $zero, 1
label_0x621284:
    v0 = 0;                                                     // 0x00621284: move $v0, $zero
label_0x621288:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00621288: ld $ra, 0x10($sp)
label_0x62128c:
    s0 = *(vec128_t*)(sp);                                      // 0x0062128c: lq $s0, 0($sp)
    return;                                                     // 0x00621290: jr $ra
    sp = sp + 0x20;                                             // 0x00621294: addiu $sp, $sp, 0x20
}