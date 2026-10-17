void func_007e84f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x007e84f0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x007e84f4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007e84f8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e84fc: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x007e8500: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e8504: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x007e8508: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e850c: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x007e8510: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e8514: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x007e8518: move $s3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e851c: sq $s1, 0x10($sp)
    s2 = -1;                                                    // 0x007e8520: addiu $s2, $zero, -1
    *(vec128_t*)(sp) = s0;                                      // 0x007e8524: sq $s0, 0($sp)
    goto label_0x7e859c;                                        // 0x007e8528: b 0x7e859c
    s1 = 0xff;                                                  // 0x007e852c: daddiu $s1, $zero, 0xff
label_0x7e8530:
    a0 = *(uint8_t*)(s0);                                       // 0x007e8530: lbu $a0, 0($s0)
    if (a0 == 0) goto label_0x7e8598;                           // 0x007e8534: beqz $a0, 0x7e8598
    v1 = a0 << 4;                                               // 0x007e8538: sll $v1, $a0, 4
    v0 = 0x39 << 16;                                            // 0x007e853c: lui $v0, 0x39
    v1 = v1 - a0;                                               // 0x007e8540: subu $v1, $v1, $a0
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x007e8544: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x007e8548: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e854c: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0x24);                              // 0x007e8550: lh $v0, 0x24($v0)
    if (v0 == 0) goto label_0x7e8598;                           // 0x007e8554: beqz $v0, 0x7e8598
    a1 = 0xc02;                                                 // 0x007e8558: addiu $a1, $zero, 0xc02
    func_00588d30();  // 588d30                                 // 0x007e855c: jal 0x588d30
    /* nop */                                                   // 0x007e8560: nop 
    if (v0 == 0) goto label_0x7e8598;                           // 0x007e8564: beqz $v0, 0x7e8598
    /* nop */                                                   // 0x007e8568: nop 
    a1 = *(uint8_t*)(s0);                                       // 0x007e856c: lbu $a1, 0($s0)
    func_007e7be0();  // 7e7be0                                 // 0x007e8570: jal 0x7e7be0
    a0 = s6;                                                    // 0x007e8574: move $a0, $s6
    v1 = v0 & 0xff;                                             // 0x007e8578: andi $v1, $v0, 0xff
    v0 = s1 & 0xff;                                             // 0x007e857c: andi $v0, $s1, 0xff
    at = (v1 < v0) ? 1 : 0;                                     // 0x007e8580: slt $at, $v1, $v0
    if (at == 0) goto label_0x7e8598;                           // 0x007e8584: beqz $at, 0x7e8598
    /* nop */                                                   // 0x007e8588: nop 
    s2 = (int64_t)s3 << 0x38;                                   // 0x007e858c: dsll32 $s2, $s3, 0x18
    s1 = v1;                                                    // 0x007e8590: move $s1, $v1
    s2 = (int64_t)s2 >> 0x38;                                   // 0x007e8594: dsra32 $s2, $s2, 0x18
label_0x7e8598:
    s3 = s3 + 1;                                                // 0x007e8598: addiu $s3, $s3, 1
label_0x7e859c:
    v0 = (s3 < s4) ? 1 : 0;                                     // 0x007e859c: slt $v0, $s3, $s4
    if (v0 != 0) goto label_0x7e8530;                           // 0x007e85a0: bnez $v0, 0x7e8530
    s0 = s5 + s3;                                               // 0x007e85a4: addu $s0, $s5, $s3
    v0 = s2;                                                    // 0x007e85a8: move $v0, $s2
    ra = *(int64_t*)((sp) + 0x70);                              // 0x007e85ac: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007e85b0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e85b4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e85b8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e85bc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e85c0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e85c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e85c8: lq $s0, 0($sp)
    return;                                                     // 0x007e85cc: jr $ra
    sp = sp + 0x80;                                             // 0x007e85d0: addiu $sp, $sp, 0x80
}