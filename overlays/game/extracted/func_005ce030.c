void func_005ce030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005ce030: addiu $sp, $sp, -0x70
    v1 = 0x75 << 16;                                            // 0x005ce034: lui $v1, 0x75
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005ce038: sd $ra, 0x60($sp)
    v1 = 0x00755d40;  // v1 + 0x5d40                            // 0x005ce03c: addiu $v1, $v1, 0x5d40
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005ce040: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005ce044: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x005ce048: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005ce04c: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x005ce050: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005ce054: sq $s2, 0x20($sp)
    a1 = (int64_t)a0 << 0x38;                                   // 0x005ce058: dsll32 $a1, $a0, 0x18
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ce05c: sq $s1, 0x10($sp)
    s3 = a3;                                                    // 0x005ce060: move $s3, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x005ce064: sq $s0, 0($sp)
    s2 = t0;                                                    // 0x005ce068: move $s2, $t0
    a2 = 0;                                                     // 0x005ce06c: move $a2, $zero
    goto label_0x5ce090;                                        // 0x005ce070: b 0x5ce090
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005ce074: dsra32 $a1, $a1, 0x18
label_0x5ce078:
    v0 = *(int8_t*)(v0);                                        // 0x005ce078: lb $v0, 0($v0)
    if (v0 != a1) goto label_0x5ce08c;                          // 0x005ce07c: bne $v0, $a1, 0x5ce08c
    v0 = -1;                                                    // 0x005ce080: addiu $v0, $zero, -1
    goto label_0x5ce150;                                        // 0x005ce084: b 0x5ce150
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005ce088: ld $ra, 0x60($sp)
label_0x5ce08c:
    a2 = a2 + 1;                                                // 0x005ce08c: addiu $a2, $a2, 1
label_0x5ce090:
    v0 = (a2 < s3) ? 1 : 0;                                     // 0x005ce090: slt $v0, $a2, $s3
    if (v0 != 0) goto label_0x5ce078;                           // 0x005ce094: bnez $v0, 0x5ce078
    v0 = v1 + a2;                                               // 0x005ce098: addu $v0, $v1, $a2
    v0 = (s3 < 0x80) ? 1 : 0;                                   // 0x005ce09c: slti $v0, $s3, 0x80
    if (v0 != 0) goto label_0x5ce0b0;                           // 0x005ce0a0: bnez $v0, 0x5ce0b0
    v0 = 0x75 << 16;                                            // 0x005ce0a4: lui $v0, 0x75
    goto label_0x5ce14c;                                        // 0x005ce0a8: b 0x5ce14c
    v0 = -1;                                                    // 0x005ce0ac: addiu $v0, $zero, -1
label_0x5ce0b0:
    a1 = s4;                                                    // 0x005ce0b0: move $a1, $s4
    v0 = 0x00755d40;  // v0 + 0x5d40                            // 0x005ce0b4: addiu $v0, $v0, 0x5d40
    v0 = v0 + s3;                                               // 0x005ce0b8: addu $v0, $v0, $s3
    func_005ce170();  // 5ce170                                 // 0x005ce0bc: jal 0x5ce170
    *(uint8_t*)(v0) = a0;                                       // 0x005ce0c0: sb $a0, 0($v0)
    if (v0 == 0) goto label_0x5ce148;                           // 0x005ce0c4: beqz $v0, 0x5ce148
    s1 = v0;                                                    // 0x005ce0c8: move $s1, $v0
    s0 = (int64_t)s5 << 0x38;                                   // 0x005ce0cc: dsll32 $s0, $s5, 0x18
    goto label_0x5ce10c;                                        // 0x005ce0d0: b 0x5ce10c
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005ce0d4: dsra32 $s0, $s0, 0x18
label_0x5ce0d8:
    if (s0 != a0) goto label_0x5ce0f0;                          // 0x005ce0d8: bne $s0, $a0, 0x5ce0f0
    a3 = s3 + 1;                                                // 0x005ce0dc: addiu $a3, $s3, 1
    v0 = *(int8_t*)((s1) + 1);                                  // 0x005ce0e0: lb $v0, 1($s1)
    v0 = v0 + 1;                                                // 0x005ce0e4: addiu $v0, $v0, 1
    goto label_0x5ce108;                                        // 0x005ce0e8: b 0x5ce108
    *(uint32_t*)(s2) = v0;                                      // 0x005ce0ec: sw $v0, 0($s2)
label_0x5ce0f0:
    at = (a3 < 0x80) ? 1 : 0;                                   // 0x005ce0f0: slti $at, $a3, 0x80
    if (at == 0) goto label_0x5ce108;                           // 0x005ce0f4: beqz $at, 0x5ce108
    a1 = s5;                                                    // 0x005ce0f8: move $a1, $s5
    a2 = s4;                                                    // 0x005ce0fc: move $a2, $s4
    func_005ce030();  // 5ce030                                 // 0x005ce100: jal 0x5ce030
    t0 = s2;                                                    // 0x005ce104: move $t0, $s2
label_0x5ce108:
    s1 = s1 + 3;                                                // 0x005ce108: addiu $s1, $s1, 3
label_0x5ce10c:
    a0 = *(int8_t*)(s1);                                        // 0x005ce10c: lb $a0, 0($s1)
    v0 = -1;                                                    // 0x005ce110: addiu $v0, $zero, -1
    if (a0 == v0) goto label_0x5ce128;                          // 0x005ce114: beq $a0, $v0, 0x5ce128
    /* nop */                                                   // 0x005ce118: nop 
    v0 = *(int32_t*)(s2);                                       // 0x005ce11c: lw $v0, 0($s2)
    if (v0 == 0) goto label_0x5ce0d8;                           // 0x005ce120: beqz $v0, 0x5ce0d8
    /* nop */                                                   // 0x005ce124: nop 
label_0x5ce128:
    v0 = *(int32_t*)(s2);                                       // 0x005ce128: lw $v0, 0($s2)
    if (v0 == 0) goto label_0x5ce14c;                           // 0x005ce12c: beqz $v0, 0x5ce14c
    v0 = -1;                                                    // 0x005ce130: addiu $v0, $zero, -1
    v0 = *(int8_t*)((s1) + -1);                                 // 0x005ce134: lb $v0, -1($s1)
    v0 = v0 + 1;                                                // 0x005ce138: addiu $v0, $v0, 1
    *(uint32_t*)(s2) = v0;                                      // 0x005ce13c: sw $v0, 0($s2)
    goto label_0x5ce14c;                                        // 0x005ce140: b 0x5ce14c
    v0 = *(int8_t*)((s1) + -3);                                 // 0x005ce144: lb $v0, -3($s1)
label_0x5ce148:
    v0 = -1;                                                    // 0x005ce148: addiu $v0, $zero, -1
label_0x5ce14c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005ce14c: ld $ra, 0x60($sp)
label_0x5ce150:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005ce150: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005ce154: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005ce158: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ce15c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ce160: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ce164: lq $s0, 0($sp)
    return;                                                     // 0x005ce168: jr $ra
    sp = sp + 0x70;                                             // 0x005ce16c: addiu $sp, $sp, 0x70
}