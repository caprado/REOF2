void func_006c30f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c30f8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c30fc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c3100: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c3104: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006c3108: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c310c: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006c3110: move $s0, $a1
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006c3114: lw $v1, 0xc($s0)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006c3118: lw $v0, 0xc($s1)
    if (v1 == v0) goto label_0x6c318c;                          // 0x006c311c: beq $v1, $v0, 0x6c318c
    s2 = a0;                                                    // 0x006c3120: move $s2, $a0
    if (v1 == 0) goto label_0x6c3134;                           // 0x006c3124: beqz $v1, 0x6c3134
    v0 = s0;                                                    // 0x006c3128: move $v0, $s0
    s0 = s1;                                                    // 0x006c312c: move $s0, $s1
    s1 = v0;                                                    // 0x006c3130: move $s1, $v0
label_0x6c3134:
    a0 = s0;                                                    // 0x006c3134: move $a0, $s0
    func_006c4920();  // 6c4920                                 // 0x006c3138: jal 0x6c4920
    a1 = s1;                                                    // 0x006c313c: move $a1, $s1
    if (v0 >= 0) goto label_0x6c3168;                           // 0x006c3140: bgez $v0, 0x6c3168
    a1 = s0;                                                    // 0x006c3144: move $a1, $s0
    a1 = s1;                                                    // 0x006c3148: move $a1, $s1
    a2 = s0;                                                    // 0x006c314c: move $a2, $s0
    func_006c3340();  // 6c3340                                 // 0x006c3150: jal 0x6c3340
    a0 = s2;                                                    // 0x006c3154: move $a0, $s2
    if (v0 == 0) goto label_0x6c317c;                           // 0x006c3158: beqz $v0, 0x6c317c
    v0 = 1;                                                     // 0x006c315c: addiu $v0, $zero, 1
    goto label_0x6c31b4;                                        // 0x006c3160: b 0x6c31b4
    *(uint32_t*)((s2) + 0xc) = v0;                              // 0x006c3164: sw $v0, 0xc($s2)
label_0x6c3168:
    a2 = s1;                                                    // 0x006c3168: move $a2, $s1
    func_006c3340();  // 6c3340                                 // 0x006c316c: jal 0x6c3340
    a0 = s2;                                                    // 0x006c3170: move $a0, $s2
    if (v0 != 0) { *(uint32_t*)((s2) + 0xc) = 0; goto label_0x6c3184; }  // 0x006c3174: bnezl $v0, 0x6c3184
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3178: sw $zero, 0xc($s2)
label_0x6c317c:
    goto label_0x6c31b4;                                        // 0x006c317c: b 0x6c31b4
    v0 = 0;                                                     // 0x006c3180: move $v0, $zero
label_0x6c3184:
    goto label_0x6c31b4;                                        // 0x006c3184: b 0x6c31b4
    v0 = 1;                                                     // 0x006c3188: addiu $v0, $zero, 1
label_0x6c318c:
    if (v1 == 0) goto label_0x6c319c;                           // 0x006c318c: beqz $v1, 0x6c319c
    v0 = 1;                                                     // 0x006c3190: addiu $v0, $zero, 1
    goto label_0x6c31a0;                                        // 0x006c3194: b 0x6c31a0
    *(uint32_t*)((s2) + 0xc) = v0;                              // 0x006c3198: sw $v0, 0xc($s2)
label_0x6c319c:
    *(uint32_t*)((s2) + 0xc) = 0;                               // 0x006c319c: sw $zero, 0xc($s2)
label_0x6c31a0:
    a0 = s2;                                                    // 0x006c31a0: move $a0, $s2
    a1 = s0;                                                    // 0x006c31a4: move $a1, $s0
    func_006c31d0();  // 6c31d0                                 // 0x006c31a8: jal 0x6c31d0
    a2 = s1;                                                    // 0x006c31ac: move $a2, $s1
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006c31b0: sltu $v0, $zero, $v0
label_0x6c31b4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c31b4: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c31b8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c31bc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c31c0: ld $s0, 0($sp)
    return;                                                     // 0x006c31c4: jr $ra
    sp = sp + 0x40;                                             // 0x006c31c8: addiu $sp, $sp, 0x40
}