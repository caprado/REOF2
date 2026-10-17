void func_006b3118() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b3118: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x006b311c: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x006b3120: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b3124: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b3128: sd $s1, 8($sp)
    t4 = a1;                                                    // 0x006b312c: move $t4, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b3130: sd $ra, 0x10($sp)
    t0 = a2;                                                    // 0x006b3134: move $t0, $a2
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006b3138: lw $a0, 0x64($s0)
    if (a0 == v0) goto label_0x6b3170;                          // 0x006b313c: beq $a0, $v0, 0x6b3170
    t3 = t1;                                                    // 0x006b3140: move $t3, $t1
    if (a0 == 0) { v1 = *(int32_t*)((s0) + 0x6c); goto label_0x6b3160; }  // 0x006b3144: beqzl $a0, 0x6b3160
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3148: lw $v1, 0x6c($s0)
    v0 = 2;                                                     // 0x006b314c: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x6b31e0;                          // 0x006b3150: beq $a0, $v0, 0x6b31e0
    v0 = 0x217;                                                 // 0x006b3154: addiu $v0, $zero, 0x217
    goto label_0x6b31fc;                                        // 0x006b3158: b 0x6b31fc
    s0 = *(int64_t*)(sp);                                       // 0x006b315c: ld $s0, 0($sp)
label_0x6b3160:
    if (v1 != 0) goto label_0x6b31f8;                           // 0x006b3160: bnez $v1, 0x6b31f8
    v0 = 0x20d;                                                 // 0x006b3164: addiu $v0, $zero, 0x20d
    goto label_0x6b31e4;                                        // 0x006b3168: b 0x6b31e4
    *(uint32_t*)(t0) = 0;                                       // 0x006b316c: sw $zero, 0($t0)
label_0x6b3170:
    t2 = *(int32_t*)((s0) + 0x74);                              // 0x006b3170: lw $t2, 0x74($s0)
    v1 = ((unsigned)a3 < (unsigned)t2) ? 1 : 0;                 // 0x006b3174: sltu $v1, $a3, $t2
    if (v1 != 0) goto label_0x6b31f8;                           // 0x006b3178: bnez $v1, 0x6b31f8
    v0 = 0x20d;                                                 // 0x006b317c: addiu $v0, $zero, 0x20d
    v1 = *(int32_t*)((s0) + 0x6c);                              // 0x006b3180: lw $v1, 0x6c($s0)
    a0 = v1;                                                    // 0x006b3184: move $a0, $v1
    v0 = ((unsigned)a0 < (unsigned)t2) ? 1 : 0;                 // 0x006b3188: sltu $v0, $a0, $t2
    if (v0 == 0) goto label_0x6b31b4;                           // 0x006b318c: beqz $v0, 0x6b31b4
    v1 = t2 - v1;                                               // 0x006b3190: subu $v1, $t2, $v1
    v0 = *(int32_t*)((s0) + 0x70);                              // 0x006b3194: lw $v0, 0x70($s0)
label_0x6b3198:
    v0 = v0 + a0;                                               // 0x006b3198: addu $v0, $v0, $a0
    a0 = a0 + 1;                                                // 0x006b319c: addiu $a0, $a0, 1
    *(uint8_t*)(v0) = v1;                                       // 0x006b31a0: sb $v1, 0($v0)
    t2 = *(int32_t*)((s0) + 0x74);                              // 0x006b31a4: lw $t2, 0x74($s0)
    v0 = ((unsigned)a0 < (unsigned)t2) ? 1 : 0;                 // 0x006b31a8: sltu $v0, $a0, $t2
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 0x70); goto label_0x6b3198; }  // 0x006b31ac: bnezl $v0, 0x6b3198
    /* (delay slot executed only when the branch above is taken) */  // 0x006b31b0: lw $v0, 0x70($s0)
label_0x6b31b4:
    s1 = s0 + 0x10;                                             // 0x006b31b4: addiu $s1, $s0, 0x10
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x006b31b8: lw $a1, 0x48($s0)
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x006b31bc: lw $a2, 0x58($s0)
    a3 = t4;                                                    // 0x006b31c0: move $a3, $t4
    t1 = *(int32_t*)((s0) + 0x70);                              // 0x006b31c4: lw $t1, 0x70($s0)
    func_006b3d20();  // 6b3d20                                 // 0x006b31c8: jal 0x6b3d20
    a0 = s1;                                                    // 0x006b31cc: move $a0, $s1
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6b31fc; } // 0x006b31d0: bnezl $v0, 0x6b31fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b31d4: ld $s0, 0($sp)
    goto label_0x6b31e8;                                        // 0x006b31d8: b 0x6b31e8
    *(uint32_t*)((s0) + 0x6c) = 0;                              // 0x006b31dc: sw $zero, 0x6c($s0)
label_0x6b31e0:
    *(uint32_t*)(t0) = 0;                                       // 0x006b31e0: sw $zero, 0($t0)
label_0x6b31e4:
    s1 = s0 + 0x10;                                             // 0x006b31e4: addiu $s1, $s0, 0x10
label_0x6b31e8:
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x006b31e8: lw $a2, 0x58($s0)
    a0 = s1;                                                    // 0x006b31ec: move $a0, $s1
    func_006b3d70();  // 6b3d70                                 // 0x006b31f0: jal 0x6b3d70
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x006b31f4: lw $a1, 0x48($s0)
label_0x6b31f8:
    s0 = *(int64_t*)(sp);                                       // 0x006b31f8: ld $s0, 0($sp)
label_0x6b31fc:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b31fc: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b3200: ld $ra, 0x10($sp)
    return;                                                     // 0x006b3204: jr $ra
    sp = sp + 0x20;                                             // 0x006b3208: addiu $sp, $sp, 0x20
}