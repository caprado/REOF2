void func_006d31c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006d31c0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d31c4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d31c8: sd $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006d31cc: move $s4, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d31d0: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006d31d4: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d31d8: sd $s1, 0x10($sp)
    s2 = t0;                                                    // 0x006d31dc: move $s2, $t0
    *(uint64_t*)(sp) = s0;                                      // 0x006d31e0: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006d31e4: move $s1, $a2
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006d31e8: sd $ra, 0x50($sp)
    func_006d33e8();  // 6d33e8                                 // 0x006d31ec: jal 0x6d33e8
    s0 = a1;                                                    // 0x006d31f0: move $s0, $a1
    a2 = v0;                                                    // 0x006d31f4: move $a2, $v0
    v1 = *(int32_t*)((a2) + 0x18c);                             // 0x006d31f8: lw $v1, 0x18c($a2)
    v0 = *(int32_t*)((a2) + 0x188);                             // 0x006d31fc: lw $v0, 0x188($a2)
    if (v1 != v0) goto label_0x6d3210;                          // 0x006d3200: bne $v1, $v0, 0x6d3210
    a0 = v1 + 1;                                                // 0x006d3204: addiu $a0, $v1, 1
    goto label_0x6d32d0;                                        // 0x006d3208: b 0x6d32d0
    v0 = 0;                                                     // 0x006d320c: move $v0, $zero
label_0x6d3210:
    v0 = -1;                                                    // 0x006d3210: addiu $v0, $zero, -1
    v0 = (v0 < a0) ? 1 : 0;                                     // 0x006d3214: slt $v0, $v0, $a0
    v1 = v1 + 0x10;                                             // 0x006d3218: addiu $v1, $v1, 0x10
    if (v0 != 0) v1 = a0;                                       // 0x006d321c: movn $v1, $a0, $v0
    a1 = a2 + 8;                                                // 0x006d3220: addiu $a1, $a2, 8
    a3 = v1 >> 4;                                               // 0x006d3224: sra $a3, $v1, 4
    v0 = a3 << 4;                                               // 0x006d3228: sll $v0, $a3, 4
    a3 = a0 - v0;                                               // 0x006d322c: subu $a3, $a0, $v0
    v1 = a3 << 3;                                               // 0x006d3230: sll $v1, $a3, 3
    a1 = a1 + v1;                                               // 0x006d3234: addu $a1, $a1, $v1
    if (s4 == 0) goto label_0x6d3248;                           // 0x006d3238: beqz $s4, 0x6d3248
    a0 = *(int64_t*)(a1);                                       // 0x006d323c: ld $a0, 0($a1)
    *(uint32_t*)((a2) + 0x18c) = a3;                            // 0x006d3240: sw $a3, 0x18c($a2)
    *(uint64_t*)(a1) = 0;                                       // 0x006d3244: sd $zero, 0($a1)
label_0x6d3248:
    if (s0 == 0) goto label_0x6d3288;                           // 0x006d3248: beqz $s0, 0x6d3288
    /* nop */                                                   // 0x006d324c: nop 
    if (s1 == 0) goto label_0x6d3288;                           // 0x006d3250: beqz $s1, 0x6d3288
    v1 = a3 << 2;                                               // 0x006d3254: sll $v1, $a3, 2
    v0 = a2 + v1;                                               // 0x006d3258: addu $v0, $a2, $v1
    v0 = *(int32_t*)((v0) + 0x108);                             // 0x006d325c: lw $v0, 0x108($v0)
    if (v0 != 0) { *(uint32_t*)(s0) = v0; goto label_0x6d327c; }  // 0x006d3260: bnezl $v0, 0x6d327c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3264: sw $v0, 0($s0)
    v0 = 0x75 << 16;                                            // 0x006d3268: lui $v0, 0x75
    v0 = 0x0074c350;  // v0 + -0x3cb0                           // 0x006d326c: addiu $v0, $v0, -0x3cb0
    *(uint32_t*)(s0) = v0;                                      // 0x006d3270: sw $v0, 0($s0)
    goto label_0x6d3288;                                        // 0x006d3274: b 0x6d3288
    *(uint32_t*)(s1) = 0;                                       // 0x006d3278: sw $zero, 0($s1)
label_0x6d327c:
    v0 = a2 + v1;                                               // 0x006d327c: addu $v0, $a2, $v1
    v1 = *(int32_t*)((v0) + 0x148);                             // 0x006d3280: lw $v1, 0x148($v0)
    *(uint32_t*)(s1) = v1;                                      // 0x006d3284: sw $v1, 0($s1)
label_0x6d3288:
    if (s3 == 0) goto label_0x6d32cc;                           // 0x006d3288: beqz $s3, 0x6d32cc
    v1 = a3 << 2;                                               // 0x006d328c: sll $v1, $a3, 2
    v0 = a2 + v1;                                               // 0x006d3290: addu $v0, $a2, $v1
    v0 = *(int32_t*)((v0) + 0x88);                              // 0x006d3294: lw $v0, 0x88($v0)
    if (v0 != 0) goto label_0x6d32b8;                           // 0x006d3298: bnez $v0, 0x6d32b8
    /* nop */                                                   // 0x006d329c: nop 
    v0 = 0x75 << 16;                                            // 0x006d32a0: lui $v0, 0x75
    v0 = 0x0074c358;  // v0 + -0x3ca8                           // 0x006d32a4: addiu $v0, $v0, -0x3ca8
    if (s2 == 0) goto label_0x6d32cc;                           // 0x006d32a8: beqz $s2, 0x6d32cc
    *(uint32_t*)(s3) = v0;                                      // 0x006d32ac: sw $v0, 0($s3)
    goto label_0x6d32cc;                                        // 0x006d32b0: b 0x6d32cc
    *(uint32_t*)(s2) = 0;                                       // 0x006d32b4: sw $zero, 0($s2)
label_0x6d32b8:
    if (s2 == 0) goto label_0x6d32cc;                           // 0x006d32b8: beqz $s2, 0x6d32cc
    *(uint32_t*)(s3) = v0;                                      // 0x006d32bc: sw $v0, 0($s3)
    v0 = a2 + v1;                                               // 0x006d32c0: addu $v0, $a2, $v1
    v1 = *(int32_t*)((v0) + 0xc8);                              // 0x006d32c4: lw $v1, 0xc8($v0)
    *(uint32_t*)(s2) = v1;                                      // 0x006d32c8: sw $v1, 0($s2)
label_0x6d32cc:
    v0 = a0;                                                    // 0x006d32cc: move $v0, $a0
label_0x6d32d0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006d32d0: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d32d4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d32d8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d32dc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d32e0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d32e4: ld $s0, 0($sp)
    return;                                                     // 0x006d32e8: jr $ra
    sp = sp + 0x60;                                             // 0x006d32ec: addiu $sp, $sp, 0x60
}