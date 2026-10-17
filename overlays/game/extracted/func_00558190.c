void func_00558190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00558190: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00558194: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00558198: sq $s0, 0($sp)
    func_006243c0();  // 6243c0                                 // 0x0055819c: jal 0x6243c0
    s0 = a0;                                                    // 0x005581a0: move $s0, $a0
    if (v0 == 0) goto label_0x5581b4;                           // 0x005581a4: beqz $v0, 0x5581b4
    /* nop */                                                   // 0x005581a8: nop 
    goto label_0x558298;                                        // 0x005581ac: b 0x558298
    v0 = 1;                                                     // 0x005581b0: addiu $v0, $zero, 1
label_0x5581b4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005581b4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x5581d8;                           // 0x005581b8: bnez $v0, 0x5581d8
    a0 = s0;                                                    // 0x005581bc: move $a0, $s0
    func_00624330();  // 624330                                 // 0x005581c0: jal 0x624330
    /* nop */                                                   // 0x005581c4: nop 
    if (v0 == 0) goto label_0x5581d8;                           // 0x005581c8: beqz $v0, 0x5581d8
    /* nop */                                                   // 0x005581cc: nop 
    goto label_0x558298;                                        // 0x005581d0: b 0x558298
    v0 = 1;                                                     // 0x005581d4: addiu $v0, $zero, 1
label_0x5581d8:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005581d8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x5581fc;                           // 0x005581dc: bnez $v0, 0x5581fc
    a0 = s0;                                                    // 0x005581e0: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x005581e4: jal 0x623e60
    /* nop */                                                   // 0x005581e8: nop 
    if (v0 == 0) goto label_0x5581fc;                           // 0x005581ec: beqz $v0, 0x5581fc
    /* nop */                                                   // 0x005581f0: nop 
    goto label_0x558298;                                        // 0x005581f4: b 0x558298
    v0 = 1;                                                     // 0x005581f8: addiu $v0, $zero, 1
label_0x5581fc:
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x005581fc: lw $v1, 0xf90($s0)
    v0 = v1 & 8;                                                // 0x00558200: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x558234;                           // 0x00558204: beqz $v0, 0x558234
    v0 = v1 & 4;                                                // 0x00558208: andi $v0, $v1, 4
    v1 = 1;                                                     // 0x0055820c: addiu $v1, $zero, 1
    v0 = 0xd0;                                                  // 0x00558210: addiu $v0, $zero, 0xd0
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00558214: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00558218: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0055821c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00558220: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00558224: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00558228: sb $zero, 0xb($s0)
    goto label_0x558298;                                        // 0x0055822c: b 0x558298
    v0 = 1;                                                     // 0x00558230: addiu $v0, $zero, 1
label_0x558234:
    if (v0 == 0) goto label_0x558260;                           // 0x00558234: beqz $v0, 0x558260
    v1 = 1;                                                     // 0x00558238: addiu $v1, $zero, 1
    v0 = 0xd1;                                                  // 0x0055823c: addiu $v0, $zero, 0xd1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00558240: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00558244: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00558248: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055824c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00558250: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00558254: sb $zero, 0xb($s0)
    goto label_0x558298;                                        // 0x00558258: b 0x558298
    v0 = 1;                                                     // 0x0055825c: addiu $v0, $zero, 1
label_0x558260:
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00558260: lw $v0, 0xf88($s0)
    v0 = v0 & 0x440;                                            // 0x00558264: andi $v0, $v0, 0x440
    if (v0 == 0) goto label_0x558298;                           // 0x00558268: beqz $v0, 0x558298
    v0 = 0;                                                     // 0x0055826c: move $v0, $zero
    v0 = 3;                                                     // 0x00558270: addiu $v0, $zero, 3
    v1 = 0x14;                                                  // 0x00558274: addiu $v1, $zero, 0x14
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00558278: sb $v0, 8($s0)
    a0 = s0;                                                    // 0x0055827c: move $a0, $s0
    v0 = 1;                                                     // 0x00558280: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558284: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00558288: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055828c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00558290: sb $zero, 0xb($s0)
    v0 = 0;                                                     // 0x00558294: move $v0, $zero
label_0x558298:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00558298: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055829c: lq $s0, 0($sp)
    return;                                                     // 0x005582a0: jr $ra
    sp = sp + 0x20;                                             // 0x005582a4: addiu $sp, $sp, 0x20
}