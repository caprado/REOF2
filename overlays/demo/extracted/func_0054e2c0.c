void func_0054e2c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0054e2c0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0054e2c4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054e2c8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054e2cc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054e2d0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0054e2d4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0054e2d8: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0054e2dc: move $s1, $zero
    *(uint32_t*)((a0) + 0x60) = 0;                              // 0x0054e2e0: sw $zero, 0x60($a0)
    s0 = 0;                                                     // 0x0054e2e4: move $s0, $zero
    v1 = s1 & 0xffff;                                           // 0x0054e2e8: andi $v1, $s1, 0xffff
label_0x54e2ec:
    v0 = 0x56 << 16;                                            // 0x0054e2ec: lui $v0, 0x56
    v0 = 0x00565450;  // v0 + 0x5450                            // 0x0054e2f0: addiu $v0, $v0, 0x5450
    v1 = v1 << 3;                                               // 0x0054e2f4: sll $v1, $v1, 3
    s3 = v0 + v1;                                               // 0x0054e2f8: addu $s3, $v0, $v1
    a1 = *(uint16_t*)((s3) + 2);                                // 0x0054e2fc: lhu $a1, 2($s3)
    func_00549a20();  // 549a20                                 // 0x0054e300: jal 0x549a20
    a0 = 3;                                                     // 0x0054e304: addiu $a0, $zero, 3
    if (v0 == 0) goto label_0x54e344;                           // 0x0054e308: beqz $v0, 0x54e344
    v1 = s1 + 1;                                                // 0x0054e30c: addiu $v1, $s1, 1
    v1 = *(int16_t*)((s3) + 6);                                 // 0x0054e310: lh $v1, 6($s3)
    a2 = s0 & 0xffff;                                           // 0x0054e314: andi $a2, $s0, 0xffff
    a1 = a2 << 2;                                               // 0x0054e318: sll $a1, $a2, 2
    a0 = s1 & 0xffff;                                           // 0x0054e31c: andi $a0, $s1, 0xffff
    a1 = s2 + a1;                                               // 0x0054e320: addu $a1, $s2, $a1
    *(uint16_t*)((a1) + 0xad8) = v1;                            // 0x0054e324: sh $v1, 0xad8($a1)
    *(uint16_t*)((a1) + 0xada) = 0;                             // 0x0054e328: sh $zero, 0xada($a1)
    v1 = *(int32_t*)((s2) + 0x18);                              // 0x0054e32c: lw $v1, 0x18($s2)
    if (a0 != v1) goto label_0x54e33c;                          // 0x0054e330: bne $a0, $v1, 0x54e33c
    v1 = s0 + 1;                                                // 0x0054e334: addiu $v1, $s0, 1
    *(uint32_t*)((s2) + 0x60) = a2;                             // 0x0054e338: sw $a2, 0x60($s2)
label_0x54e33c:
    s0 = v1 & 0xffff;                                           // 0x0054e33c: andi $s0, $v1, 0xffff
    v1 = s1 + 1;                                                // 0x0054e340: addiu $v1, $s1, 1
label_0x54e344:
    s1 = v1 & 0xffff;                                           // 0x0054e344: andi $s1, $v1, 0xffff
    v1 = (s1 < 0xe) ? 1 : 0;                                    // 0x0054e348: slti $v1, $s1, 0xe
    if (v1 != 0) goto label_0x54e2ec;                           // 0x0054e34c: bnez $v1, 0x54e2ec
    v1 = s1 & 0xffff;                                           // 0x0054e350: andi $v1, $s1, 0xffff
    a0 = s0 & 0xffff;                                           // 0x0054e354: andi $a0, $s0, 0xffff
    at = (a0 < 4) ? 1 : 0;                                      // 0x0054e358: slti $at, $a0, 4
    if (at == 0) goto label_0x54e36c;                           // 0x0054e35c: beqz $at, 0x54e36c
    *(uint32_t*)((s2) + 0x68) = a0;                             // 0x0054e360: sw $a0, 0x68($s2)
    goto label_0x54e38c;                                        // 0x0054e364: b 0x54e38c
    *(uint32_t*)((s2) + 0x64) = 0;                              // 0x0054e368: sw $zero, 0x64($s2)
label_0x54e36c:
    a1 = *(int32_t*)((s2) + 0x60);                              // 0x0054e36c: lw $a1, 0x60($s2)
    v1 = a0 - a1;                                               // 0x0054e370: subu $v1, $a0, $a1
    v1 = (v1 < 4) ? 1 : 0;                                      // 0x0054e374: slti $v1, $v1, 4
    if (v1 != 0) goto label_0x54e388;                           // 0x0054e378: bnez $v1, 0x54e388
    v1 = a0 + -4;                                               // 0x0054e37c: addiu $v1, $a0, -4
    goto label_0x54e38c;                                        // 0x0054e380: b 0x54e38c
    *(uint32_t*)((s2) + 0x64) = a1;                             // 0x0054e384: sw $a1, 0x64($s2)
label_0x54e388:
    *(uint32_t*)((s2) + 0x64) = v1;                             // 0x0054e388: sw $v1, 0x64($s2)
label_0x54e38c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0054e38c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054e390: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054e394: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054e398: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054e39c: lq $s0, 0($sp)
    return;                                                     // 0x0054e3a0: jr $ra
    sp = sp + 0x50;                                             // 0x0054e3a4: addiu $sp, $sp, 0x50
}