void func_006d8420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006d8420: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006d8424: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006d8428: sd $s6, 0x60($sp)
    s7 = a0;                                                    // 0x006d842c: move $s7, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d8430: sd $s5, 0x50($sp)
    s6 = a1;                                                    // 0x006d8434: move $s6, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d8438: sd $s4, 0x40($sp)
    s5 = a3;                                                    // 0x006d843c: move $s5, $a3
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006d8440: sd $ra, 0x80($sp)
    s4 = t0;                                                    // 0x006d8444: move $s4, $t0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d8448: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d844c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d8450: sd $s1, 0x10($sp)
    if (a2 != 0) goto label_0x6d846c;                           // 0x006d8454: bnez $a2, 0x6d846c
    *(uint64_t*)(sp) = s0;                                      // 0x006d8458: sd $s0, 0($sp)
    goto label_0x6d84c8;                                        // 0x006d845c: b 0x6d84c8
    v0 = 0;                                                     // 0x006d8460: move $v0, $zero
label_0x6d8464:
    goto label_0x6d84c8;                                        // 0x006d8464: b 0x6d84c8
    v0 = s1;                                                    // 0x006d8468: move $v0, $s1
label_0x6d846c:
    s2 = a2;                                                    // 0x006d846c: move $s2, $a2
    if (s2 <= 0) goto label_0x6d84c4;                           // 0x006d8470: blez $s2, 0x6d84c4
    s3 = 0;                                                     // 0x006d8474: move $s3, $zero
    v1 = s3 + s2;                                               // 0x006d8478: addu $v1, $s3, $s2
    /* nop */                                                   // 0x006d847c: nop 
label_0x6d8480:
    a0 = s7;                                                    // 0x006d8480: move $a0, $s7
    v0 = (unsigned)v1 >> 0x1f;                                  // 0x006d8484: srl $v0, $v1, 0x1f
    v1 = v1 + v0;                                               // 0x006d8488: addu $v1, $v1, $v0
    s0 = v1 >> 1;                                               // 0x006d848c: sra $s0, $v1, 1
    v0 = lo = (uint64_t)s0 * s5; hi = high32;                   // 0x006d8490: mult $v0, $s0, $s5
    s1 = v0 + s6;                                               // 0x006d8494: addu $s1, $v0, $s6
    /* call function at address in s4 */                        // 0x006d8498: jalr $s4
    a1 = s1;                                                    // 0x006d849c: move $a1, $s1
    if (v0 >= 0) goto label_0x6d84b0;                           // 0x006d84a0: bgez $v0, 0x6d84b0
    /* nop */                                                   // 0x006d84a4: nop 
    goto label_0x6d84b8;                                        // 0x006d84a8: b 0x6d84b8
    s2 = s0;                                                    // 0x006d84ac: move $s2, $s0
label_0x6d84b0:
    if (v0 <= 0) goto label_0x6d8464;                           // 0x006d84b0: blez $v0, 0x6d8464
    s3 = s0 + 1;                                                // 0x006d84b4: addiu $s3, $s0, 1
label_0x6d84b8:
    v0 = (s3 < s2) ? 1 : 0;                                     // 0x006d84b8: slt $v0, $s3, $s2
    if (v0 != 0) goto label_0x6d8480;                           // 0x006d84bc: bnez $v0, 0x6d8480
    v1 = s3 + s2;                                               // 0x006d84c0: addu $v1, $s3, $s2
label_0x6d84c4:
    v0 = 0;                                                     // 0x006d84c4: move $v0, $zero
label_0x6d84c8:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006d84c8: ld $ra, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006d84cc: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006d84d0: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d84d4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d84d8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d84dc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d84e0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d84e4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d84e8: ld $s0, 0($sp)
    return;                                                     // 0x006d84ec: jr $ra
    sp = sp + 0x90;                                             // 0x006d84f0: addiu $sp, $sp, 0x90
}