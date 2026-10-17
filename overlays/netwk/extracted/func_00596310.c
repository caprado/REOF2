void func_00596310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00596310: addiu $sp, $sp, -0x20
    v0 = 0x2100;                                                // 0x00596314: addiu $v0, $zero, 0x2100
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00596318: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059631c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00596320: move $s0, $a0
    a0 = a1 & 0xffff;                                           // 0x00596324: andi $a0, $a1, 0xffff
    v1 = a0 & 0xff00;                                           // 0x00596328: andi $v1, $a0, 0xff00
    if (v1 == v0) goto label_0x596370;                          // 0x0059632c: beq $v1, $v0, 0x596370
    v0 = 0x2400;                                                // 0x00596330: addiu $v0, $zero, 0x2400
    if (v1 == v0) goto label_0x596370;                          // 0x00596334: beq $v1, $v0, 0x596370
    /* nop */                                                   // 0x00596338: nop 
    v0 = 0x2500;                                                // 0x0059633c: addiu $v0, $zero, 0x2500
    if (v1 == v0) goto label_0x59636c;                          // 0x00596340: beq $v1, $v0, 0x59636c
    v0 = a1 & 0x24ff;                                           // 0x00596344: andi $v0, $a1, 0x24ff
    if (v1 == 0) goto label_0x596360;                           // 0x00596348: beqz $v1, 0x596360
    v0 = 0x2300;                                                // 0x0059634c: addiu $v0, $zero, 0x2300
    if (v1 == v0) goto label_0x596360;                          // 0x00596350: beq $v1, $v0, 0x596360
    /* nop */                                                   // 0x00596354: nop 
    goto label_0x5963f0;                                        // 0x00596358: b 0x5963f0
    v1 = 0x20;                                                  // 0x0059635c: addiu $v1, $zero, 0x20
label_0x596360:
    *(uint8_t*)(s0) = a0;                                       // 0x00596360: sb $a0, 0($s0)
    goto label_0x5963f8;                                        // 0x00596364: b 0x5963f8
    v0 = 1;                                                     // 0x00596368: addiu $v0, $zero, 1
label_0x59636c:
    a1 = v0 & 0xffff;                                           // 0x0059636c: andi $a1, $v0, 0xffff
label_0x596370:
    func_0059d370();  // 59d370                                 // 0x00596370: jal 0x59d370
    a0 = a1;                                                    // 0x00596374: move $a0, $a1
    v1 = v0 & 0xff;                                             // 0x00596378: andi $v1, $v0, 0xff
    v0 = (v1 < 0x98) ? 1 : 0;                                   // 0x0059637c: slti $v0, $v1, 0x98
    if (v0 != 0) goto label_0x596394;                           // 0x00596380: bnez $v0, 0x596394
    /* nop */                                                   // 0x00596384: nop 
    v0 = (v1 < 0xf7) ? 1 : 0;                                   // 0x00596388: slti $v0, $v1, 0xf7
    if (v0 != 0) goto label_0x5963a0;                           // 0x0059638c: bnez $v0, 0x5963a0
    v0 = 0x5e << 16;                                            // 0x00596390: lui $v0, 0x5e
label_0x596394:
    *(uint8_t*)(s0) = v1;                                       // 0x00596394: sb $v1, 0($s0)
    goto label_0x5963f8;                                        // 0x00596398: b 0x5963f8
    v0 = 1;                                                     // 0x0059639c: addiu $v0, $zero, 1
label_0x5963a0:
    v1 = v1 << 1;                                               // 0x005963a0: sll $v1, $v1, 1
    v0 = 0x005e5bc0;  // v0 + 0x5bc0                            // 0x005963a4: addiu $v0, $v0, 0x5bc0
    v0 = v0 + v1;                                               // 0x005963a8: addu $v0, $v0, $v1
    v1 = *(uint16_t*)(v0);                                      // 0x005963ac: lhu $v1, 0($v0)
    v0 = v1 & 0x8000;                                           // 0x005963b0: andi $v0, $v1, 0x8000
    if (v0 == 0) goto label_0x5963cc;                           // 0x005963b4: beqz $v0, 0x5963cc
    *(uint8_t*)(s0) = v1;                                       // 0x005963b8: sb $v1, 0($s0)
    v1 = 0xde;                                                  // 0x005963bc: addiu $v1, $zero, 0xde
    v0 = 2;                                                     // 0x005963c0: addiu $v0, $zero, 2
    goto label_0x5963f8;                                        // 0x005963c4: b 0x5963f8
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005963c8: sb $v1, 1($s0)
label_0x5963cc:
    v0 = v1 & 0x4000;                                           // 0x005963cc: andi $v0, $v1, 0x4000
    if (v0 == 0) goto label_0x5963e8;                           // 0x005963d0: beqz $v0, 0x5963e8
    v0 = 1;                                                     // 0x005963d4: addiu $v0, $zero, 1
    v1 = 0xdf;                                                  // 0x005963d8: addiu $v1, $zero, 0xdf
    v0 = 2;                                                     // 0x005963dc: addiu $v0, $zero, 2
    goto label_0x5963f8;                                        // 0x005963e0: b 0x5963f8
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005963e4: sb $v1, 1($s0)
label_0x5963e8:
    goto label_0x5963fc;                                        // 0x005963e8: b 0x5963fc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005963ec: ld $ra, 0x10($sp)
label_0x5963f0:
    v0 = 1;                                                     // 0x005963f0: addiu $v0, $zero, 1
    *(uint8_t*)(s0) = v1;                                       // 0x005963f4: sb $v1, 0($s0)
label_0x5963f8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005963f8: ld $ra, 0x10($sp)
label_0x5963fc:
    s0 = *(vec128_t*)(sp);                                      // 0x005963fc: lq $s0, 0($sp)
    return;                                                     // 0x00596400: jr $ra
    sp = sp + 0x20;                                             // 0x00596404: addiu $sp, $sp, 0x20
}