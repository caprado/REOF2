void func_006220f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006220f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006220f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006220f8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006220fc: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x622120;                           // 0x00622100: bnez $v0, 0x622120
    s0 = a0;                                                    // 0x00622104: move $s0, $a0
    func_00623710();  // 623710                                 // 0x00622108: jal 0x623710
    /* nop */                                                   // 0x0062210c: nop 
    if (v0 == 0) goto label_0x622120;                           // 0x00622110: beqz $v0, 0x622120
    /* nop */                                                   // 0x00622114: nop 
    goto label_0x6222c8;                                        // 0x00622118: b 0x6222c8
    v0 = 1;                                                     // 0x0062211c: addiu $v0, $zero, 1
label_0x622120:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00622120: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x622144;                           // 0x00622124: bnez $v0, 0x622144
    a0 = s0;                                                    // 0x00622128: move $a0, $s0
    func_00623720();  // 623720                                 // 0x0062212c: jal 0x623720
    /* nop */                                                   // 0x00622130: nop 
    if (v0 == 0) goto label_0x622144;                           // 0x00622134: beqz $v0, 0x622144
    /* nop */                                                   // 0x00622138: nop 
    goto label_0x6222c8;                                        // 0x0062213c: b 0x6222c8
    v0 = 1;                                                     // 0x00622140: addiu $v0, $zero, 1
label_0x622144:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00622144: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x622168;                           // 0x00622148: bnez $v0, 0x622168
    a0 = s0;                                                    // 0x0062214c: move $a0, $s0
    func_00624330();  // 624330                                 // 0x00622150: jal 0x624330
    /* nop */                                                   // 0x00622154: nop 
    if (v0 == 0) goto label_0x622168;                           // 0x00622158: beqz $v0, 0x622168
    /* nop */                                                   // 0x0062215c: nop 
    goto label_0x6222c8;                                        // 0x00622160: b 0x6222c8
    v0 = 1;                                                     // 0x00622164: addiu $v0, $zero, 1
label_0x622168:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00622168: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x62218c;                           // 0x0062216c: bnez $v0, 0x62218c
    a0 = s0;                                                    // 0x00622170: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x00622174: jal 0x623e60
    /* nop */                                                   // 0x00622178: nop 
    if (v0 == 0) goto label_0x62218c;                           // 0x0062217c: beqz $v0, 0x62218c
    /* nop */                                                   // 0x00622180: nop 
    goto label_0x6222c8;                                        // 0x00622184: b 0x6222c8
    v0 = 1;                                                     // 0x00622188: addiu $v0, $zero, 1
label_0x62218c:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0062218c: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x28;                                             // 0x00622190: andi $v0, $v0, 0x28
    if (v0 != 0) goto label_0x6221d0;                           // 0x00622194: bnez $v0, 0x6221d0
    /* nop */                                                   // 0x00622198: nop 
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x0062219c: lw $v0, 0xf88($s0)
    v0 = v0 & 0x440;                                            // 0x006221a0: andi $v0, $v0, 0x440
    if (v0 == 0) goto label_0x6221d0;                           // 0x006221a4: beqz $v0, 0x6221d0
    v1 = 1;                                                     // 0x006221a8: addiu $v1, $zero, 1
    v0 = 0x59;                                                  // 0x006221ac: addiu $v0, $zero, 0x59
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006221b0: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006221b4: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006221b8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006221bc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006221c0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006221c4: sb $zero, 0xb($s0)
    goto label_0x6222c8;                                        // 0x006221c8: b 0x6222c8
    v0 = 1;                                                     // 0x006221cc: addiu $v0, $zero, 1
label_0x6221d0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006221d0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6221f4;                           // 0x006221d4: bnez $v0, 0x6221f4
    a0 = s0;                                                    // 0x006221d8: move $a0, $s0
    func_00622b10();  // 622b10                                 // 0x006221dc: jal 0x622b10
    a1 = 1;                                                     // 0x006221e0: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x6221f4;                           // 0x006221e4: beqz $v0, 0x6221f4
    /* nop */                                                   // 0x006221e8: nop 
    goto label_0x6222c8;                                        // 0x006221ec: b 0x6222c8
    v0 = 1;                                                     // 0x006221f0: addiu $v0, $zero, 1
label_0x6221f4:
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x006221f4: lw $v1, 0xf90($s0)
    v0 = v1 & 1;                                                // 0x006221f8: andi $v0, $v1, 1
    if (v0 != 0) goto label_0x622244;                           // 0x006221fc: bnez $v0, 0x622244
    v0 = v1 & 0x10;                                             // 0x00622200: andi $v0, $v1, 0x10
    a0 = s0;                                                    // 0x00622204: move $a0, $s0
    func_006232b0();  // 6232b0                                 // 0x00622208: jal 0x6232b0
    a1 = 1;                                                     // 0x0062220c: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x622220;                           // 0x00622210: beqz $v0, 0x622220
    v1 = 1;                                                     // 0x00622214: addiu $v1, $zero, 1
    goto label_0x6222c8;                                        // 0x00622218: b 0x6222c8
    v0 = 1;                                                     // 0x0062221c: addiu $v0, $zero, 1
label_0x622220:
    v0 = 0x4a;                                                  // 0x00622220: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00622224: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00622228: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0062222c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00622230: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00622234: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00622238: sb $zero, 0xb($s0)
    goto label_0x6222c8;                                        // 0x0062223c: b 0x6222c8
    v0 = 1;                                                     // 0x00622240: addiu $v0, $zero, 1
label_0x622244:
    if (v0 != 0) goto label_0x622270;                           // 0x00622244: bnez $v0, 0x622270
    v1 = 1;                                                     // 0x00622248: addiu $v1, $zero, 1
    v0 = 0x4d;                                                  // 0x0062224c: addiu $v0, $zero, 0x4d
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00622250: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00622254: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00622258: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0062225c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00622260: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00622264: sb $zero, 0xb($s0)
    goto label_0x6222c8;                                        // 0x00622268: b 0x6222c8
    v0 = 1;                                                     // 0x0062226c: addiu $v0, $zero, 1
label_0x622270:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00622270: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x622294;                           // 0x00622274: bnez $v0, 0x622294
    a0 = s0;                                                    // 0x00622278: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x0062227c: jal 0x622be0
    a1 = 1;                                                     // 0x00622280: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x622294;                           // 0x00622284: beqz $v0, 0x622294
    /* nop */                                                   // 0x00622288: nop 
    goto label_0x6222c8;                                        // 0x0062228c: b 0x6222c8
    v0 = 1;                                                     // 0x00622290: addiu $v0, $zero, 1
label_0x622294:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00622294: lw $v0, 0xf90($s0)
    v0 = v0 & 1;                                                // 0x00622298: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6222c8;                           // 0x0062229c: beqz $v0, 0x6222c8
    v0 = 0;                                                     // 0x006222a0: move $v0, $zero
    v1 = 1;                                                     // 0x006222a4: addiu $v1, $zero, 1
    v0 = 0x50;                                                  // 0x006222a8: addiu $v0, $zero, 0x50
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006222ac: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006222b0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006222b4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006222b8: sb $v1, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006222bc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006222c0: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x006222c4: addiu $v0, $zero, 1
label_0x6222c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006222c8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006222cc: lq $s0, 0($sp)
    return;                                                     // 0x006222d0: jr $ra
    sp = sp + 0x20;                                             // 0x006222d4: addiu $sp, $sp, 0x20
}