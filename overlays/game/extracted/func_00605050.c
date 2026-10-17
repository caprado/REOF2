void func_00605050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00605050: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00605054: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00605058: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x0060505c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x605080;                           // 0x00605060: bnez $v0, 0x605080
    s0 = a0;                                                    // 0x00605064: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x00605068: jal 0x623e60
    /* nop */                                                   // 0x0060506c: nop 
    if (v0 == 0) goto label_0x605080;                           // 0x00605070: beqz $v0, 0x605080
    /* nop */                                                   // 0x00605074: nop 
    goto label_0x605114;                                        // 0x00605078: b 0x605114
    v0 = 1;                                                     // 0x0060507c: addiu $v0, $zero, 1
label_0x605080:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00605080: lbu $v1, 0xa($s0)
    v0 = 3;                                                     // 0x00605084: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6050d8;                          // 0x00605088: beq $v1, $v0, 0x6050d8
    v0 = 2;                                                     // 0x0060508c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6050a0;                          // 0x00605090: beq $v1, $v0, 0x6050a0
    /* nop */                                                   // 0x00605094: nop 
    goto label_0x605114;                                        // 0x00605098: b 0x605114
    v0 = 0;                                                     // 0x0060509c: move $v0, $zero
label_0x6050a0:
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x006050a0: lw $v1, 0xf90($s0)
    v0 = v1 & 0x10;                                             // 0x006050a4: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x6050c0;                           // 0x006050a8: beqz $v0, 0x6050c0
    v0 = 5;                                                     // 0x006050ac: addiu $v0, $zero, 5
    v0 = v1 & 0x440;                                            // 0x006050b0: andi $v0, $v1, 0x440
    if (v0 != 0) goto label_0x605110;                           // 0x006050b4: bnez $v0, 0x605110
    /* nop */                                                   // 0x006050b8: nop 
    v0 = 5;                                                     // 0x006050bc: addiu $v0, $zero, 5
label_0x6050c0:
    a0 = s0;                                                    // 0x006050c0: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006050c4: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x006050c8: jal 0x65d140
    a1 = 1;                                                     // 0x006050cc: addiu $a1, $zero, 1
    goto label_0x605110;                                        // 0x006050d0: b 0x605110
    /* nop */                                                   // 0x006050d4: nop 
label_0x6050d8:
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x006050d8: lw $v1, 0xf90($s0)
    v0 = v1 & 0x10;                                             // 0x006050dc: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x6050f0;                           // 0x006050e0: beqz $v0, 0x6050f0
    v0 = v1 & 0x440;                                            // 0x006050e4: andi $v0, $v1, 0x440
    if (v0 != 0) goto label_0x605110;                           // 0x006050e8: bnez $v0, 0x605110
    /* nop */                                                   // 0x006050ec: nop 
label_0x6050f0:
    v1 = 2;                                                     // 0x006050f0: addiu $v1, $zero, 2
    v0 = 0xf;                                                   // 0x006050f4: addiu $v0, $zero, 0xf
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006050f8: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006050fc: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00605100: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00605104: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00605108: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060510c: sb $zero, 0xb($s0)
label_0x605110:
    v0 = 0;                                                     // 0x00605110: move $v0, $zero
label_0x605114:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00605114: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00605118: lq $s0, 0($sp)
    return;                                                     // 0x0060511c: jr $ra
    sp = sp + 0x20;                                             // 0x00605120: addiu $sp, $sp, 0x20
}