void func_006c3090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c3090: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c3094: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c3098: sd $s3, 0x30($sp)
    s4 = a2;                                                    // 0x006c309c: move $s4, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c30a0: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006c30a4: move $s3, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006c30a8: sd $s0, 0($sp)
    s2 = a3;                                                    // 0x006c30ac: move $s2, $a3
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c30b0: sd $ra, 0x50($sp)
    s0 = a0;                                                    // 0x006c30b4: move $s0, $a0
    if (s0 != 0) goto label_0x6c30c8;                           // 0x006c30b8: bnez $s0, 0x6c30c8
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c30bc: sd $s1, 0x10($sp)
    goto label_0x6c3164;                                        // 0x006c30c0: b 0x6c3164
    v0 = 0;                                                     // 0x006c30c4: move $v0, $zero
label_0x6c30c8:
    v1 = *(int32_t*)(s0);                                       // 0x006c30c8: lw $v1, 0($s0)
    if (v1 == 0) goto label_0x6c30e4;                           // 0x006c30cc: beqz $v1, 0x6c30e4
    a0 = 0x20;                                                  // 0x006c30d0: addiu $a0, $zero, 0x20
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x006c30d4: lw $v0, 0x18($v1)
    if (v0 != 0) { s1 = *(int32_t*)((s0) + 4); goto label_0x6c3100; }  // 0x006c30d8: bnezl $v0, 0x6c3100
    /* (delay slot executed only when the branch above is taken) */  // 0x006c30dc: lw $s1, 4($s0)
    a0 = 0x20;                                                  // 0x006c30e0: addiu $a0, $zero, 0x20
label_0x6c30e4:
    a1 = 0x65;                                                  // 0x006c30e4: addiu $a1, $zero, 0x65
    a2 = 0x6f;                                                  // 0x006c30e8: addiu $a2, $zero, 0x6f
    a3 = 0;                                                     // 0x006c30ec: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006c30f0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006c30f4: move $t0, $zero
    goto label_0x6c3164;                                        // 0x006c30f8: b 0x6c3164
    v0 = -2;                                                    // 0x006c30fc: addiu $v0, $zero, -2
label_0x6c3100:
    if (s1 == 0) goto label_0x6c312c;                           // 0x006c3100: beqz $s1, 0x6c312c
    a0 = s0;                                                    // 0x006c3104: move $a0, $s0
    a1 = 6;                                                     // 0x006c3108: addiu $a1, $zero, 6
    a2 = s2;                                                    // 0x006c310c: move $a2, $s2
    a3 = s3;                                                    // 0x006c3110: move $a3, $s3
    t0 = s4;                                                    // 0x006c3114: move $t0, $s4
    /* call function at address in s1 */                        // 0x006c3118: jalr $s1
    t1 = 1;                                                     // 0x006c311c: addiu $t1, $zero, 1
    if (v0 <= 0) goto label_0x6c3168;                           // 0x006c3120: blez $v0, 0x6c3168
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c3124: ld $ra, 0x50($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006c3128: lw $v1, 0($s0)
label_0x6c312c:
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x006c312c: lw $v0, 0x18($v1)
    a0 = s0;                                                    // 0x006c3130: move $a0, $s0
    a1 = s3;                                                    // 0x006c3134: move $a1, $s3
    a2 = s4;                                                    // 0x006c3138: move $a2, $s4
    /* call function at address in v0 */                        // 0x006c313c: jalr $v0
    a3 = s2;                                                    // 0x006c3140: move $a3, $s2
    if (s1 == 0) goto label_0x6c3164;                           // 0x006c3144: beqz $s1, 0x6c3164
    t1 = v0;                                                    // 0x006c3148: move $t1, $v0
    a0 = s0;                                                    // 0x006c314c: move $a0, $s0
    a2 = s2;                                                    // 0x006c3150: move $a2, $s2
    a3 = s3;                                                    // 0x006c3154: move $a3, $s3
    t0 = s4;                                                    // 0x006c3158: move $t0, $s4
    /* call function at address in s1 */                        // 0x006c315c: jalr $s1
    a1 = 0x86;                                                  // 0x006c3160: addiu $a1, $zero, 0x86
label_0x6c3164:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c3164: ld $ra, 0x50($sp)
label_0x6c3168:
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c3168: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c316c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c3170: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c3174: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c3178: ld $s0, 0($sp)
    return;                                                     // 0x006c317c: jr $ra
    sp = sp + 0x60;                                             // 0x006c3180: addiu $sp, $sp, 0x60
}