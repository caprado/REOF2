void func_007de200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007de200: addiu $sp, $sp, -0x20
    v1 = 0xd2;                                                  // 0x007de204: addiu $v1, $zero, 0xd2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007de208: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007de20c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1019);                            // 0x007de210: lbu $a1, 0x1019($a0)
    if (a1 == v1) goto label_0x7de324;                          // 0x007de214: beq $a1, $v1, 0x7de324
    s0 = a0;                                                    // 0x007de218: move $s0, $a0
    v1 = 0xc8;                                                  // 0x007de21c: addiu $v1, $zero, 0xc8
    if (a1 == v1) goto label_0x7de324;                          // 0x007de220: beq $a1, $v1, 0x7de324
    v1 = 0x64;                                                  // 0x007de224: addiu $v1, $zero, 0x64
    if (a1 == v1) goto label_0x7de30c;                          // 0x007de228: beq $a1, $v1, 0x7de30c
    /* nop */                                                   // 0x007de22c: nop 
    v1 = 0x3c;                                                  // 0x007de230: addiu $v1, $zero, 0x3c
    if (a1 == v1) goto label_0x7de2f4;                          // 0x007de234: beq $a1, $v1, 0x7de2f4
    v1 = 0xa0;                                                  // 0x007de238: addiu $v1, $zero, 0xa0
    if (a1 == v1) goto label_0x7de2dc;                          // 0x007de23c: beq $a1, $v1, 0x7de2dc
    a0 = s0;                                                    // 0x007de240: move $a0, $s0
    v1 = 0x96;                                                  // 0x007de244: addiu $v1, $zero, 0x96
    if (a1 == v1) goto label_0x7de2d8;                          // 0x007de248: beq $a1, $v1, 0x7de2d8
    v1 = 0x32;                                                  // 0x007de24c: addiu $v1, $zero, 0x32
    if (a1 == v1) goto label_0x7de2d8;                          // 0x007de250: beq $a1, $v1, 0x7de2d8
    /* nop */                                                   // 0x007de254: nop 
    v1 = 1;                                                     // 0x007de258: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7de288;                          // 0x007de25c: beq $a1, $v1, 0x7de288
    a0 = s0;                                                    // 0x007de260: move $a0, $s0
    if (a1 == 0) goto label_0x7de274;                           // 0x007de264: beqz $a1, 0x7de274
    /* nop */                                                   // 0x007de268: nop 
    goto label_0x7de33c;                                        // 0x007de26c: b 0x7de33c
    v1 = 0xff;                                                  // 0x007de270: addiu $v1, $zero, 0xff
label_0x7de274:
    v0 = a1 + 1;                                                // 0x007de274: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007de278: sb $v0, 0x1019($s0)
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007de27c: sb $zero, 0x101a($s0)
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007de280: sb $zero, 0x101b($s0)
    a0 = s0;                                                    // 0x007de284: move $a0, $s0
label_0x7de288:
    func_007e2f50();  // 7e2f50                                 // 0x007de288: jal 0x7e2f50
    /* nop */                                                   // 0x007de28c: nop 
    if (v0 != 0) goto label_0x7de340;                           // 0x007de290: bnez $v0, 0x7de340
    a0 = s0;                                                    // 0x007de294: move $a0, $s0
    func_007e2f90();  // 7e2f90                                 // 0x007de298: jal 0x7e2f90
    /* nop */                                                   // 0x007de29c: nop 
    if (v0 != 0) goto label_0x7de340;                           // 0x007de2a0: bnez $v0, 0x7de340
    a0 = s0;                                                    // 0x007de2a4: move $a0, $s0
    func_007e25c0();  // 7e25c0                                 // 0x007de2a8: jal 0x7e25c0
    /* nop */                                                   // 0x007de2ac: nop 
    if (v0 != 0) goto label_0x7de340;                           // 0x007de2b0: bnez $v0, 0x7de340
    a0 = s0;                                                    // 0x007de2b4: move $a0, $s0
    func_007e2400();  // 7e2400                                 // 0x007de2b8: jal 0x7e2400
    a1 = 0;                                                     // 0x007de2bc: move $a1, $zero
    if (v0 != 0) goto label_0x7de340;                           // 0x007de2c0: bnez $v0, 0x7de340
    a0 = s0;                                                    // 0x007de2c4: move $a0, $s0
    func_007e3730();  // 7e3730                                 // 0x007de2c8: jal 0x7e3730
    /* nop */                                                   // 0x007de2cc: nop 
    goto label_0x7de344;                                        // 0x007de2d0: b 0x7de344
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007de2d4: lbu $a0, 0x1019($s0)
label_0x7de2d8:
    a0 = s0;                                                    // 0x007de2d8: move $a0, $s0
label_0x7de2dc:
    func_007df760();  // 7df760                                 // 0x007de2dc: jal 0x7df760
    /* nop */                                                   // 0x007de2e0: nop 
    if (v0 == 0) goto label_0x7de340;                           // 0x007de2e4: beqz $v0, 0x7de340
    v1 = 0xff;                                                  // 0x007de2e8: addiu $v1, $zero, 0xff
    goto label_0x7de340;                                        // 0x007de2ec: b 0x7de340
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de2f0: sb $v1, 0x1019($s0)
label_0x7de2f4:
    func_007de880();  // 7de880                                 // 0x007de2f4: jal 0x7de880
    /* nop */                                                   // 0x007de2f8: nop 
    if (v0 == 0) goto label_0x7de340;                           // 0x007de2fc: beqz $v0, 0x7de340
    v1 = 0xff;                                                  // 0x007de300: addiu $v1, $zero, 0xff
    goto label_0x7de340;                                        // 0x007de304: b 0x7de340
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de308: sb $v1, 0x1019($s0)
label_0x7de30c:
    func_007de780();  // 7de780                                 // 0x007de30c: jal 0x7de780
    /* nop */                                                   // 0x007de310: nop 
    if (v0 == 0) goto label_0x7de340;                           // 0x007de314: beqz $v0, 0x7de340
    v1 = 0xff;                                                  // 0x007de318: addiu $v1, $zero, 0xff
    goto label_0x7de340;                                        // 0x007de31c: b 0x7de340
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de320: sb $v1, 0x1019($s0)
label_0x7de324:
    func_007dfe10();  // 7dfe10                                 // 0x007de324: jal 0x7dfe10
    a0 = s0;                                                    // 0x007de328: move $a0, $s0
    if (v0 == 0) goto label_0x7de340;                           // 0x007de32c: beqz $v0, 0x7de340
    v1 = 0xff;                                                  // 0x007de330: addiu $v1, $zero, 0xff
    goto label_0x7de340;                                        // 0x007de334: b 0x7de340
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de338: sb $v1, 0x1019($s0)
label_0x7de33c:
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de33c: sb $v1, 0x1019($s0)
label_0x7de340:
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007de340: lbu $a0, 0x1019($s0)
label_0x7de344:
    v1 = 0xff;                                                  // 0x007de344: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x7de358;                          // 0x007de348: bne $a0, $v1, 0x7de358
    /* nop */                                                   // 0x007de34c: nop 
    *(uint8_t*)((s0) + 0x1018) = v1;                            // 0x007de350: sb $v1, 0x1018($s0)
    *(uint8_t*)((s0) + 0x1019) = 0;                             // 0x007de354: sb $zero, 0x1019($s0)
label_0x7de358:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007de358: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007de35c: lq $s0, 0($sp)
    return;                                                     // 0x007de360: jr $ra
    sp = sp + 0x20;                                             // 0x007de364: addiu $sp, $sp, 0x20
}