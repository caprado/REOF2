void func_005933e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005933e0: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x005933e4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005933e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005933ec: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xfd4);                             // 0x005933f0: lbu $a1, 0xfd4($a0)
    if (a1 == v1) goto label_0x59349c;                          // 0x005933f4: beq $a1, $v1, 0x59349c
    s0 = a0;                                                    // 0x005933f8: move $s0, $a0
    v1 = 2;                                                     // 0x005933fc: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x59345c;                          // 0x00593400: beq $a1, $v1, 0x59345c
    a0 = s0;                                                    // 0x00593404: move $a0, $s0
    v1 = 1;                                                     // 0x00593408: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x593428;                          // 0x0059340c: beq $a1, $v1, 0x593428
    /* nop */                                                   // 0x00593410: nop 
    if (a1 == 0) goto label_0x593424;                           // 0x00593414: beqz $a1, 0x593424
    v1 = a1 + 1;                                                // 0x00593418: addiu $v1, $a1, 1
    goto label_0x5934a8;                                        // 0x0059341c: b 0x5934a8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00593420: ld $ra, 0x10($sp)
label_0x593424:
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00593424: sb $v1, 0xfd4($s0)
label_0x593428:
    a0 = *(uint8_t*)((s0) + 0xfd4);                             // 0x00593428: lbu $a0, 0xfd4($s0)
    v1 = 0x10;                                                  // 0x0059342c: addiu $v1, $zero, 0x10
    a0 = a0 + 1;                                                // 0x00593430: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xfd4) = a0;                             // 0x00593434: sb $a0, 0xfd4($s0)
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00593438: lbu $a0, 9($s0)
    if (a0 == v1) goto label_0x5934a4;                          // 0x0059343c: beq $a0, $v1, 0x5934a4
    /* nop */                                                   // 0x00593440: nop 
    v0 = 1;                                                     // 0x00593444: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00593448: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0059344c: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00593450: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00593454: sb $zero, 0xa($s0)
    a0 = s0;                                                    // 0x00593458: move $a0, $s0
label_0x59345c:
    func_00640870();  // 640870                                 // 0x0059345c: jal 0x640870
    /* nop */                                                   // 0x00593460: nop 
    a0 = s0;                                                    // 0x00593464: move $a0, $s0
    func_00639af0();  // 639af0                                 // 0x00593468: jal 0x639af0
    a1 = s0 + 0xffc;                                            // 0x0059346c: addiu $a1, $s0, 0xffc
    v1 = 0x4248 << 16;                                          // 0x00593470: lui $v1, 0x4248
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00593474: mtc1 $v1, $f1
    /* nop */                                                   // 0x00593478: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0059347c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5934a4;                         // 0x00593480: bc1f 0x5934a4
    /* nop */                                                   // 0x00593484: nop 
    *(uint8_t*)((s0) + 0xfe8) = 0;                              // 0x00593488: sb $zero, 0xfe8($s0)
    v1 = *(uint8_t*)((s0) + 0xfd4);                             // 0x0059348c: lbu $v1, 0xfd4($s0)
    v1 = v1 + 1;                                                // 0x00593490: addiu $v1, $v1, 1
    goto label_0x5934a4;                                        // 0x00593494: b 0x5934a4
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00593498: sb $v1, 0xfd4($s0)
label_0x59349c:
    func_00640870();  // 640870                                 // 0x0059349c: jal 0x640870
    /* nop */                                                   // 0x005934a0: nop 
label_0x5934a4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005934a4: ld $ra, 0x10($sp)
label_0x5934a8:
    s0 = *(vec128_t*)(sp);                                      // 0x005934a8: lq $s0, 0($sp)
    return;                                                     // 0x005934ac: jr $ra
    sp = sp + 0x20;                                             // 0x005934b0: addiu $sp, $sp, 0x20
}