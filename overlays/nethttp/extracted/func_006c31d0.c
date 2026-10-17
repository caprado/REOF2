void func_006c31d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c31d0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c31d4: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c31d8: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c31dc: sd $s1, 0x10($sp)
    s3 = a2;                                                    // 0x006c31e0: move $s3, $a2
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c31e4: sd $ra, 0x60($sp)
    s1 = a1;                                                    // 0x006c31e8: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c31ec: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c31f0: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c31f4: sd $s0, 0($sp)
    s2 = *(int32_t*)((s1) + 4);                                 // 0x006c31f8: lw $s2, 4($s1)
    s4 = *(int32_t*)((s3) + 4);                                 // 0x006c31fc: lw $s4, 4($s3)
    v0 = (s2 < s4) ? 1 : 0;                                     // 0x006c3200: slt $v0, $s2, $s4
    if (v0 == 0) goto label_0x6c3220;                           // 0x006c3204: beqz $v0, 0x6c3220
    s5 = a0;                                                    // 0x006c3208: move $s5, $a0
    v0 = s1;                                                    // 0x006c320c: move $v0, $s1
    s1 = s3;                                                    // 0x006c3210: move $s1, $s3
    s3 = v0;                                                    // 0x006c3214: move $s3, $v0
    s2 = *(int32_t*)((s1) + 4);                                 // 0x006c3218: lw $s2, 4($s1)
    s4 = *(int32_t*)((s3) + 4);                                 // 0x006c321c: lw $s4, 4($s3)
label_0x6c3220:
    v0 = *(int32_t*)((s5) + 8);                                 // 0x006c3220: lw $v0, 8($s5)
    a1 = s2 + 1;                                                // 0x006c3224: addiu $a1, $s2, 1
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c3228: slt $v0, $v0, $a1
    if (v0 == 0) goto label_0x6c324c;                           // 0x006c322c: beqz $v0, 0x6c324c
    /* nop */                                                   // 0x006c3230: nop 
    func_006c4478();  // 6c4478                                 // 0x006c3234: jal 0x6c4478
    a0 = s5;                                                    // 0x006c3238: move $a0, $s5
    if (v0 != 0) { *(uint32_t*)((s5) + 4) = s2; goto label_0x6c325c; }  // 0x006c323c: bnezl $v0, 0x6c325c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3240: sw $s2, 4($s5)
    goto label_0x6c3318;                                        // 0x006c3244: b 0x6c3318
    v0 = 0;                                                     // 0x006c3248: move $v0, $zero
label_0x6c324c:
    if (s5 != 0) { *(uint32_t*)((s5) + 4) = s2; goto label_0x6c325c; }  // 0x006c324c: bnezl $s5, 0x6c325c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3250: sw $s2, 4($s5)
    goto label_0x6c3318;                                        // 0x006c3254: b 0x6c3318
    v0 = 0;                                                     // 0x006c3258: move $v0, $zero
label_0x6c325c:
    a3 = s4;                                                    // 0x006c325c: move $a3, $s4
    s0 = *(int32_t*)(s5);                                       // 0x006c3260: lw $s0, 0($s5)
    s1 = *(int32_t*)(s1);                                       // 0x006c3264: lw $s1, 0($s1)
    a2 = *(int32_t*)(s3);                                       // 0x006c3268: lw $a2, 0($s3)
    a0 = s0;                                                    // 0x006c326c: move $a0, $s0
    func_006c6a28();  // 6c6a28                                 // 0x006c3270: jal 0x6c6a28
    a1 = s1;                                                    // 0x006c3274: move $a1, $s1
    v1 = s4 << 3;                                               // 0x006c3278: sll $v1, $s4, 3
    a0 = v0;                                                    // 0x006c327c: move $a0, $v0
    s1 = s1 + v1;                                               // 0x006c3280: addu $s1, $s1, $v1
    a3 = s4;                                                    // 0x006c3284: move $a3, $s4
    if (a0 == 0) goto label_0x6c32e4;                           // 0x006c3288: beqz $a0, 0x6c32e4
    s0 = s0 + v1;                                               // 0x006c328c: addu $s0, $s0, $v1
label_0x6c3290:
    v0 = (a3 < s2) ? 1 : 0;                                     // 0x006c3290: slt $v0, $a3, $s2
    if (v0 == 0) goto label_0x6c32c8;                           // 0x006c3294: beqz $v0, 0x6c32c8
    /* nop */                                                   // 0x006c3298: nop 
    v1 = *(int64_t*)(s1);                                       // 0x006c329c: ld $v1, 0($s1)
    a3 = a3 + 1;                                                // 0x006c32a0: addiu $a3, $a3, 1
    s1 = s1 + 8;                                                // 0x006c32a4: addiu $s1, $s1, 8
    v0 = v1 + 1;                                                // 0x006c32a8: daddiu $v0, $v1, 1
    *(uint64_t*)(s0) = v0;                                      // 0x006c32ac: sd $v0, 0($s0)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006c32b0: sltu $v0, $v0, $v1
    if (v0 != 0) goto label_0x6c3290;                           // 0x006c32b4: bnez $v0, 0x6c3290
    s0 = s0 + 8;                                                // 0x006c32b8: addiu $s0, $s0, 8
    v0 = (a3 < s2) ? 1 : 0;                                     // 0x006c32bc: slt $v0, $a3, $s2
    if (v0 != 0) goto label_0x6c32e4;                           // 0x006c32c0: bnez $v0, 0x6c32e4
    a0 = 0;                                                     // 0x006c32c4: move $a0, $zero
label_0x6c32c8:
    if (a0 == 0) goto label_0x6c32e4;                           // 0x006c32c8: beqz $a0, 0x6c32e4
    v0 = 1;                                                     // 0x006c32cc: addiu $v0, $zero, 1
    *(uint64_t*)(s0) = v0;                                      // 0x006c32d0: sd $v0, 0($s0)
    s0 = s0 + 8;                                                // 0x006c32d4: addiu $s0, $s0, 8
    v0 = *(int32_t*)((s5) + 4);                                 // 0x006c32d8: lw $v0, 4($s5)
    v0 = v0 + 1;                                                // 0x006c32dc: addiu $v0, $v0, 1
    *(uint32_t*)((s5) + 4) = v0;                                // 0x006c32e0: sw $v0, 4($s5)
label_0x6c32e4:
    if (s0 == s1) goto label_0x6c3314;                          // 0x006c32e4: beq $s0, $s1, 0x6c3314
    v0 = (a3 < s2) ? 1 : 0;                                     // 0x006c32e8: slt $v0, $a3, $s2
    if (v0 == 0) goto label_0x6c3318;                           // 0x006c32ec: beqz $v0, 0x6c3318
    v0 = 1;                                                     // 0x006c32f0: addiu $v0, $zero, 1
    a3 = s2 - a3;                                               // 0x006c32f4: subu $a3, $s2, $a3
label_0x6c32f8:
    v0 = *(int64_t*)(s1);                                       // 0x006c32f8: ld $v0, 0($s1)
    a3 = a3 + -1;                                               // 0x006c32fc: addiu $a3, $a3, -1
    s1 = s1 + 8;                                                // 0x006c3300: addiu $s1, $s1, 8
    *(uint64_t*)(s0) = v0;                                      // 0x006c3304: sd $v0, 0($s0)
    s0 = s0 + 8;                                                // 0x006c3308: addiu $s0, $s0, 8
    if (a3 != 0) goto label_0x6c32f8;                           // 0x006c330c: bnez $a3, 0x6c32f8
    /* nop */                                                   // 0x006c3310: nop 
label_0x6c3314:
    v0 = 1;                                                     // 0x006c3314: addiu $v0, $zero, 1
label_0x6c3318:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c3318: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c331c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c3320: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c3324: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c3328: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c332c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c3330: ld $s0, 0($sp)
    return;                                                     // 0x006c3334: jr $ra
    sp = sp + 0x70;                                             // 0x006c3338: addiu $sp, $sp, 0x70
}