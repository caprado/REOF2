void func_007dd110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dd110: addiu $sp, $sp, -0x20
    v1 = 0xa0;                                                  // 0x007dd114: addiu $v1, $zero, 0xa0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dd118: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dd11c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1019);                            // 0x007dd120: lbu $a1, 0x1019($a0)
    if (a1 == v1) goto label_0x7dd23c;                          // 0x007dd124: beq $a1, $v1, 0x7dd23c
    s0 = a0;                                                    // 0x007dd128: move $s0, $a0
    v1 = 0x96;                                                  // 0x007dd12c: addiu $v1, $zero, 0x96
    if (a1 == v1) goto label_0x7dd23c;                          // 0x007dd130: beq $a1, $v1, 0x7dd23c
    v1 = 0xd2;                                                  // 0x007dd134: addiu $v1, $zero, 0xd2
    if (a1 == v1) goto label_0x7dd23c;                          // 0x007dd138: beq $a1, $v1, 0x7dd23c
    /* nop */                                                   // 0x007dd13c: nop 
    v1 = 0xc8;                                                  // 0x007dd140: addiu $v1, $zero, 0xc8
    if (a1 == v1) goto label_0x7dd23c;                          // 0x007dd144: beq $a1, $v1, 0x7dd23c
    v1 = 0x64;                                                  // 0x007dd148: addiu $v1, $zero, 0x64
    if (a1 == v1) goto label_0x7dd224;                          // 0x007dd14c: beq $a1, $v1, 0x7dd224
    /* nop */                                                   // 0x007dd150: nop 
    v1 = 0x3c;                                                  // 0x007dd154: addiu $v1, $zero, 0x3c
    if (a1 == v1) goto label_0x7dd20c;                          // 0x007dd158: beq $a1, $v1, 0x7dd20c
    v1 = 0x32;                                                  // 0x007dd15c: addiu $v1, $zero, 0x32
    if (a1 == v1) goto label_0x7dd1f4;                          // 0x007dd160: beq $a1, $v1, 0x7dd1f4
    /* nop */                                                   // 0x007dd164: nop 
    v1 = 1;                                                     // 0x007dd168: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7dd198;                          // 0x007dd16c: beq $a1, $v1, 0x7dd198
    a0 = s0;                                                    // 0x007dd170: move $a0, $s0
    if (a1 == 0) goto label_0x7dd184;                           // 0x007dd174: beqz $a1, 0x7dd184
    /* nop */                                                   // 0x007dd178: nop 
    goto label_0x7dd254;                                        // 0x007dd17c: b 0x7dd254
    v1 = 0xff;                                                  // 0x007dd180: addiu $v1, $zero, 0xff
label_0x7dd184:
    v0 = a1 + 1;                                                // 0x007dd184: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007dd188: sb $v0, 0x1019($s0)
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007dd18c: sb $zero, 0x101a($s0)
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007dd190: sb $zero, 0x101b($s0)
    a0 = s0;                                                    // 0x007dd194: move $a0, $s0
label_0x7dd198:
    func_007e2f50();  // 7e2f50                                 // 0x007dd198: jal 0x7e2f50
    /* nop */                                                   // 0x007dd19c: nop 
    if (v0 != 0) goto label_0x7dd258;                           // 0x007dd1a0: bnez $v0, 0x7dd258
    a0 = s0;                                                    // 0x007dd1a4: move $a0, $s0
    func_007e2f90();  // 7e2f90                                 // 0x007dd1a8: jal 0x7e2f90
    /* nop */                                                   // 0x007dd1ac: nop 
    if (v0 != 0) goto label_0x7dd258;                           // 0x007dd1b0: bnez $v0, 0x7dd258
    a0 = s0;                                                    // 0x007dd1b4: move $a0, $s0
    func_007e25c0();  // 7e25c0                                 // 0x007dd1b8: jal 0x7e25c0
    /* nop */                                                   // 0x007dd1bc: nop 
    if (v0 != 0) goto label_0x7dd258;                           // 0x007dd1c0: bnez $v0, 0x7dd258
    a0 = s0;                                                    // 0x007dd1c4: move $a0, $s0
    func_007e2400();  // 7e2400                                 // 0x007dd1c8: jal 0x7e2400
    a1 = 0;                                                     // 0x007dd1cc: move $a1, $zero
    if (v0 != 0) goto label_0x7dd258;                           // 0x007dd1d0: bnez $v0, 0x7dd258
    /* nop */                                                   // 0x007dd1d4: nop 
    v1 = *(uint8_t*)((s0) + 0xc8c);                             // 0x007dd1d8: lbu $v1, 0xc8c($s0)
    if (v1 != 0) goto label_0x7dd258;                           // 0x007dd1dc: bnez $v1, 0x7dd258
    a0 = 2;                                                     // 0x007dd1e0: addiu $a0, $zero, 2
    v1 = 0xc8;                                                  // 0x007dd1e4: addiu $v1, $zero, 0xc8
    *(uint8_t*)((s0) + 0x1057) = a0;                            // 0x007dd1e8: sb $a0, 0x1057($s0)
    goto label_0x7dd258;                                        // 0x007dd1ec: b 0x7dd258
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd1f0: sb $v1, 0x1019($s0)
label_0x7dd1f4:
    func_007de670();  // 7de670                                 // 0x007dd1f4: jal 0x7de670
    /* nop */                                                   // 0x007dd1f8: nop 
    if (v0 == 0) goto label_0x7dd258;                           // 0x007dd1fc: beqz $v0, 0x7dd258
    v1 = 0xff;                                                  // 0x007dd200: addiu $v1, $zero, 0xff
    goto label_0x7dd258;                                        // 0x007dd204: b 0x7dd258
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd208: sb $v1, 0x1019($s0)
label_0x7dd20c:
    func_007de880();  // 7de880                                 // 0x007dd20c: jal 0x7de880
    /* nop */                                                   // 0x007dd210: nop 
    if (v0 == 0) goto label_0x7dd258;                           // 0x007dd214: beqz $v0, 0x7dd258
    v1 = 0xff;                                                  // 0x007dd218: addiu $v1, $zero, 0xff
    goto label_0x7dd258;                                        // 0x007dd21c: b 0x7dd258
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd220: sb $v1, 0x1019($s0)
label_0x7dd224:
    func_007de780();  // 7de780                                 // 0x007dd224: jal 0x7de780
    /* nop */                                                   // 0x007dd228: nop 
    if (v0 == 0) goto label_0x7dd258;                           // 0x007dd22c: beqz $v0, 0x7dd258
    v1 = 0xff;                                                  // 0x007dd230: addiu $v1, $zero, 0xff
    goto label_0x7dd258;                                        // 0x007dd234: b 0x7dd258
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd238: sb $v1, 0x1019($s0)
label_0x7dd23c:
    func_007dfd00();  // 7dfd00                                 // 0x007dd23c: jal 0x7dfd00
    a0 = s0;                                                    // 0x007dd240: move $a0, $s0
    if (v0 == 0) goto label_0x7dd258;                           // 0x007dd244: beqz $v0, 0x7dd258
    v1 = 0xff;                                                  // 0x007dd248: addiu $v1, $zero, 0xff
    goto label_0x7dd258;                                        // 0x007dd24c: b 0x7dd258
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd250: sb $v1, 0x1019($s0)
label_0x7dd254:
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd254: sb $v1, 0x1019($s0)
label_0x7dd258:
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007dd258: lbu $a0, 0x1019($s0)
    v1 = 0xff;                                                  // 0x007dd25c: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x7dd270;                          // 0x007dd260: bne $a0, $v1, 0x7dd270
    /* nop */                                                   // 0x007dd264: nop 
    *(uint8_t*)((s0) + 0x1018) = v1;                            // 0x007dd268: sb $v1, 0x1018($s0)
    *(uint8_t*)((s0) + 0x1019) = 0;                             // 0x007dd26c: sb $zero, 0x1019($s0)
label_0x7dd270:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dd270: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dd274: lq $s0, 0($sp)
    return;                                                     // 0x007dd278: jr $ra
    sp = sp + 0x20;                                             // 0x007dd27c: addiu $sp, $sp, 0x20
}