void func_005bf280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005bf280: addiu $sp, $sp, -0x80
    at = 0 | 0x9d80;                                            // 0x005bf284: ori $at, $zero, 0x9d80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005bf288: sd $ra, 0x70($sp)
    a1 = 0;                                                     // 0x005bf28c: move $a1, $zero
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005bf290: sq $s6, 0x60($sp)
    a2 = 0 | 0xc080;                                            // 0x005bf294: ori $a2, $zero, 0xc080
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005bf298: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x005bf29c: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005bf2a0: sq $s4, 0x40($sp)
    a0 = s6 + at;                                               // 0x005bf2a4: addu $a0, $s6, $at
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005bf2a8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bf2ac: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bf2b0: sq $s1, 0x10($sp)
    func_00107c70();  // 107c70                                 // 0x005bf2b4: jal 0x107c70
    *(vec128_t*)(sp) = s0;                                      // 0x005bf2b8: sq $s0, 0($sp)
    a0 = s6;                                                    // 0x005bf2bc: move $a0, $s6
    func_005befe0();  // 5befe0                                 // 0x005bf2c0: jal 0x5befe0
    a1 = 0;                                                     // 0x005bf2c4: move $a1, $zero
    func_005bf0e0();  // 5bf0e0                                 // 0x005bf2c8: jal 0x5bf0e0
    a0 = s6;                                                    // 0x005bf2cc: move $a0, $s6
    func_005bf1a0();  // 5bf1a0                                 // 0x005bf2d0: jal 0x5bf1a0
    a0 = s6;                                                    // 0x005bf2d4: move $a0, $s6
    goto label_0x5bf37c;                                        // 0x005bf2d8: b 0x5bf37c
    s5 = 0;                                                     // 0x005bf2dc: move $s5, $zero
label_0x5bf2e0:
    v0 = 0x1340;                                                // 0x005bf2e0: addiu $v0, $zero, 0x1340
    at = 0 | 0x9d80;                                            // 0x005bf2e4: ori $at, $zero, 0x9d80
    v0 = lo = (uint64_t)s5 * v0; hi = high32;                   // 0x005bf2e8: mult $v0, $s5, $v0
    v0 = s6 + v0;                                               // 0x005bf2ec: addu $v0, $s6, $v0
    s4 = v0 + at;                                               // 0x005bf2f0: addu $s4, $v0, $at
    func_005c6818();  // 5c6818                                 // 0x005bf2f4: jal 0x5c6818
    a0 = s4;                                                    // 0x005bf2f8: move $a0, $s4
    func_00114560();  // 114560                                 // 0x005bf2fc: jal 0x114560
    a0 = 0;                                                     // 0x005bf300: move $a0, $zero
    at = 1 << 16;                                               // 0x005bf304: lui $at, 1
    v0 = s5 << 3;                                               // 0x005bf308: sll $v0, $s5, 3
    at = 0x00019ae8;  // at | 0x9ae8                            // 0x005bf30c: ori $at, $at, 0x9ae8
    v0 = v0 + s5;                                               // 0x005bf310: addu $v0, $v0, $s5
    s2 = s6 + at;                                               // 0x005bf314: addu $s2, $s6, $at
    s3 = v0 << 6;                                               // 0x005bf318: sll $s3, $v0, 6
    at = 1 << 16;                                               // 0x005bf31c: lui $at, 1
    at = 0x00019ae0;  // at | 0x9ae0                            // 0x005bf320: ori $at, $at, 0x9ae0
    s1 = s6 + at;                                               // 0x005bf324: addu $s1, $s6, $at
    at = 1 << 16;                                               // 0x005bf328: lui $at, 1
    at = 0x00019af4;  // at | 0x9af4                            // 0x005bf32c: ori $at, $at, 0x9af4
    s0 = s6 + at;                                               // 0x005bf330: addu $s0, $s6, $at
label_0x5bf334:
    v0 = *(int32_t*)(s2);                                       // 0x005bf334: lw $v0, 0($s2)
    a0 = s0;                                                    // 0x005bf338: move $a0, $s0
    a1 = *(int32_t*)(s1);                                       // 0x005bf33c: lw $a1, 0($s1)
    a3 = s4;                                                    // 0x005bf340: move $a3, $s4
    v0 = v0 + s3;                                               // 0x005bf344: addu $v0, $v0, $s3
    func_005c5ae8();  // 5c5ae8                                 // 0x005bf348: jal 0x5c5ae8
    a2 = v0 + 0x108;                                            // 0x005bf34c: addiu $a2, $v0, 0x108
    if (v0 < 0) goto label_0x5bf334;                            // 0x005bf350: bltz $v0, 0x5bf334
    /* nop */                                                   // 0x005bf354: nop 
label_0x5bf358:
    func_005c5908();  // 5c5908                                 // 0x005bf358: jal 0x5c5908
    /* nop */                                                   // 0x005bf35c: nop 
    /* nop */                                                   // 0x005bf360: nop 
    /* nop */                                                   // 0x005bf364: nop 
    /* nop */                                                   // 0x005bf368: nop 
    /* nop */                                                   // 0x005bf36c: nop 
    if (v0 != 0) goto label_0x5bf358;                           // 0x005bf370: bnez $v0, 0x5bf358
    /* nop */                                                   // 0x005bf374: nop 
    s5 = s5 + 1;                                                // 0x005bf378: addiu $s5, $s5, 1
label_0x5bf37c:
    at = 2 << 16;                                               // 0x005bf37c: lui $at, 2
    at = s6 + at;                                               // 0x005bf380: addu $at, $s6, $at
    v1 = *(int32_t*)((at) + -0x6530);                           // 0x005bf384: lw $v1, -0x6530($at)
    v1 = (s5 < v1) ? 1 : 0;                                     // 0x005bf388: slt $v1, $s5, $v1
    if (v1 != 0) goto label_0x5bf2e0;                           // 0x005bf38c: bnez $v1, 0x5bf2e0
    /* nop */                                                   // 0x005bf390: nop 
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005bf394: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005bf398: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005bf39c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005bf3a0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005bf3a4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bf3a8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bf3ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bf3b0: lq $s0, 0($sp)
    return;                                                     // 0x005bf3b4: jr $ra
    sp = sp + 0x80;                                             // 0x005bf3b8: addiu $sp, $sp, 0x80
}