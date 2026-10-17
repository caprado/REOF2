void func_005ee180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ee180: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005ee184: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ee188: sd $ra, 0x10($sp)
    a1 = 0xff;                                                  // 0x005ee18c: addiu $a1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005ee190: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005ee194: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x005ee198: sb $a1, 0x32($a0)
    v1 = 3;                                                     // 0x005ee19c: addiu $v1, $zero, 3
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005ee1a0: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x209;                                            // 0x005ee1a4: ori $a1, $a1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005ee1a8: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005ee1ac: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5ee334;                          // 0x005ee1b0: beq $a1, $v1, 0x5ee334
    s0 = a0;                                                    // 0x005ee1b4: move $s0, $a0
    v1 = 2;                                                     // 0x005ee1b8: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5ee2e0;                          // 0x005ee1bc: beq $a1, $v1, 0x5ee2e0
    v1 = 1;                                                     // 0x005ee1c0: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5ee200;                          // 0x005ee1c4: beq $a1, $v1, 0x5ee200
    /* nop */                                                   // 0x005ee1c8: nop 
    if (a1 == 0) goto label_0x5ee1dc;                           // 0x005ee1cc: beqz $a1, 0x5ee1dc
    /* nop */                                                   // 0x005ee1d0: nop 
    goto label_0x5ee36c;                                        // 0x005ee1d4: b 0x5ee36c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ee1d8: ld $ra, 0x10($sp)
label_0x5ee1dc:
    v0 = a1 + 1;                                                // 0x005ee1dc: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ee1e0: sb $v0, 0xa($s0)
    a1 = 0;                                                     // 0x005ee1e4: move $a1, $zero
    func_005f0d10();  // 5f0d10                                 // 0x005ee1e8: jal 0x5f0d10
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005ee1ec: sb $v1, 1($s0)
    func_0055efb0();  // 55efb0                                 // 0x005ee1f0: jal 0x55efb0
    a0 = s0;                                                    // 0x005ee1f4: move $a0, $s0
    goto label_0x5ee368;                                        // 0x005ee1f8: b 0x5ee368
    /* nop */                                                   // 0x005ee1fc: nop 
label_0x5ee200:
    v0 = 0x3f80 << 16;                                          // 0x005ee200: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ee204: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ee208: jal 0x55eb00
    /* nop */                                                   // 0x005ee20c: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ee210: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005ee214: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x005ee218: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x005ee21c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005ee220: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005ee224: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005ee228: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005ee22c: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x5ee368;                           // 0x005ee230: beqz $v1, 0x5ee368
    v1 = 0x76 << 16;                                            // 0x005ee234: lui $v1, 0x76
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005ee238: lbu $v0, -0x5f20($gp)
    v1 = 0x00760671;  // v1 + 0x671                             // 0x005ee23c: addiu $v1, $v1, 0x671
    v1 = v1 + a0;                                               // 0x005ee240: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005ee244: lbu $v1, 0($v1)
    a0 = (int64_t)v1 << 0x30;                                   // 0x005ee248: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005ee24c: dsra32 $a0, $a0, 0x10
    v1 = a0 << 4;                                               // 0x005ee250: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x005ee254: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005ee258: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005ee25c: div $zero, $v1, $v0
    /* nop */                                                   // 0x005ee260: nop 
    /* nop */                                                   // 0x005ee264: nop 
    v0 = lo;                                                    // 0x005ee268: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005ee26c: sh $v0, 0xe($s0)
    v0 = *(uint8_t*)((s0) + 0xbc9);                             // 0x005ee270: lbu $v0, 0xbc9($s0)
    if (v0 == 0) goto label_0x5ee2b0;                           // 0x005ee274: beqz $v0, 0x5ee2b0
    /* nop */                                                   // 0x005ee278: nop 
    v1 = v0 & 0xff;                                             // 0x005ee27c: andi $v1, $v0, 0xff
    a0 = 0x49 << 16;                                            // 0x005ee280: lui $a0, 0x49
    v0 = v1 >> 5;                                               // 0x005ee284: sra $v0, $v1, 5
    a0 = 0x0048fff0;  // a0 + -0x10                             // 0x005ee288: addiu $a0, $a0, -0x10
    a1 = v0 << 2;                                               // 0x005ee28c: sll $a1, $v0, 2
    v1 = v1 & 0x1f;                                             // 0x005ee290: andi $v1, $v1, 0x1f
    v0 = 1;                                                     // 0x005ee294: addiu $v0, $zero, 1
    a0 = a0 + a1;                                               // 0x005ee298: addu $a0, $a0, $a1
    v1 = v0 << v1;                                              // 0x005ee29c: sllv $v1, $v0, $v1
    v0 = *(int32_t*)(a0);                                       // 0x005ee2a0: lw $v0, 0($a0)
    v0 = v0 & v1;                                               // 0x005ee2a4: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x5ee2bc;                           // 0x005ee2a8: beqz $v0, 0x5ee2bc
    /* nop */                                                   // 0x005ee2ac: nop 
label_0x5ee2b0:
    v0 = 3;                                                     // 0x005ee2b0: addiu $v0, $zero, 3
    goto label_0x5ee2c8;                                        // 0x005ee2b4: b 0x5ee2c8
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ee2b8: sb $v0, 0xa($s0)
label_0x5ee2bc:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ee2bc: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005ee2c0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ee2c4: sb $v0, 0xa($s0)
label_0x5ee2c8:
    a0 = s0;                                                    // 0x005ee2c8: move $a0, $s0
    a1 = 0x32;                                                  // 0x005ee2cc: addiu $a1, $zero, 0x32
    func_0057b350();  // 57b350                                 // 0x005ee2d0: jal 0x57b350
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x005ee2d4: sb $zero, 0xc48($s0)
    goto label_0x5ee368;                                        // 0x005ee2d8: b 0x5ee368
    /* nop */                                                   // 0x005ee2dc: nop 
label_0x5ee2e0:
    v0 = 0x3f80 << 16;                                          // 0x005ee2e0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ee2e4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ee2e8: jal 0x55eb00
    /* nop */                                                   // 0x005ee2ec: nop 
    a0 = *(uint8_t*)((s0) + 0xbc9);                             // 0x005ee2f0: lbu $a0, 0xbc9($s0)
    a1 = 0x49 << 16;                                            // 0x005ee2f4: lui $a1, 0x49
    v1 = 1;                                                     // 0x005ee2f8: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x005ee2fc: addiu $a1, $a1, -0x10
    a2 = a0 >> 5;                                               // 0x005ee300: sra $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x005ee304: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x005ee308: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x005ee30c: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x005ee310: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x005ee314: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x005ee318: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x5ee368;                           // 0x005ee31c: beqz $v1, 0x5ee368
    /* nop */                                                   // 0x005ee320: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005ee324: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005ee328: addiu $v1, $v1, 1
    goto label_0x5ee368;                                        // 0x005ee32c: b 0x5ee368
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005ee330: sb $v1, 0xa($s0)
label_0x5ee334:
    v0 = 0x3f80 << 16;                                          // 0x005ee334: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ee338: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ee33c: jal 0x55eb00
    /* nop */                                                   // 0x005ee340: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005ee344: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005ee348: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005ee34c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ee350: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ee354: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5ee368;                            // 0x005ee358: bgtz $v1, 0x5ee368
    a0 = s0;                                                    // 0x005ee35c: move $a0, $s0
    func_005f05b0();  // 5f05b0                                 // 0x005ee360: jal 0x5f05b0
    /* nop */                                                   // 0x005ee364: nop 
label_0x5ee368:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ee368: ld $ra, 0x10($sp)
label_0x5ee36c:
    s0 = *(vec128_t*)(sp);                                      // 0x005ee36c: lq $s0, 0($sp)
    return;                                                     // 0x005ee370: jr $ra
    sp = sp + 0x20;                                             // 0x005ee374: addiu $sp, $sp, 0x20
}