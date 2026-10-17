void func_006b3210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b3210: addiu $sp, $sp, -0x60
    v0 = 2;                                                     // 0x006b3214: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b3218: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006b321c: move $s0, $a0
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006b3220: sd $s6, 0x40($sp)
    s6 = t0;                                                    // 0x006b3224: move $s6, $t0
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x006b3228: sd $s7, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x006b322c: sd $fp, 0x50($sp)
    fp = t1;                                                    // 0x006b3230: move $fp, $t1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b3234: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b3238: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b323c: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006b3240: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006b3244: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x006b3248: sd $ra, 0x58($sp)
    *(uint32_t*)((sp) + 4) = a2;                                // 0x006b324c: sw $a2, 4($sp)
    *(uint32_t*)(a2) = 0;                                       // 0x006b3250: sw $zero, 0($a2)
    s2 = *(int32_t*)((s0) + 0x6c);                              // 0x006b3254: lw $s2, 0x6c($s0)
    v1 = *(int32_t*)((s0) + 0x64);                              // 0x006b3258: lw $v1, 0x64($s0)
    *(uint32_t*)(sp) = 0;                                       // 0x006b325c: sw $zero, 0($sp)
    s7 = s2 + fp;                                               // 0x006b3260: addu $s7, $s2, $fp
    *(uint32_t*)((sp) + 8) = t3;                                // 0x006b3264: sw $t3, 8($sp)
    if (v1 != v0) goto label_0x6b32a8;                          // 0x006b3268: bne $v1, $v0, 0x6b32a8
    s1 = *(int32_t*)((s0) + 0x74);                              // 0x006b326c: lw $s1, 0x74($s0)
    v1 = ((unsigned)a3 < (unsigned)fp) ? 1 : 0;                 // 0x006b3270: sltu $v1, $a3, $fp
    if (v1 != 0) goto label_0x6b33f8;                           // 0x006b3274: bnez $v1, 0x6b33f8
    v0 = 0x218;                                                 // 0x006b3278: addiu $v0, $zero, 0x218
    a3 = a1;                                                    // 0x006b327c: move $a3, $a1
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x006b3280: lw $a1, 0x48($s0)
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x006b3284: lw $a2, 0x58($s0)
    t1 = s6;                                                    // 0x006b3288: move $t1, $s6
    t0 = *(int32_t*)((sp) + 4);                                 // 0x006b328c: lw $t0, 4($sp)
    t2 = fp;                                                    // 0x006b3290: move $t2, $fp
    func_006b3d20();  // 6b3d20                                 // 0x006b3294: jal 0x6b3d20
    a0 = s0 + 0x10;                                             // 0x006b3298: addiu $a0, $s0, 0x10
    goto label_0x6b33fc;                                        // 0x006b329c: b 0x6b33fc
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b32a0: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x006b32a4: nop 
label_0x6b32a8:
    v0 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x006b32a8: sltiu $v0, $v1, 1
    v0 = s1 - v0;                                               // 0x006b32ac: subu $v0, $s1, $v0
    v0 = ((unsigned)v0 < (unsigned)s7) ? 1 : 0;                 // 0x006b32b0: sltu $v0, $v0, $s7
    if (v0 != 0) { v0 = ((unsigned)0 < (unsigned)v1) ? 1 : 0; goto label_0x6b32e8; }  // 0x006b32b4: bnezl $v0, 0x6b32e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b32b8: sltu $v0, $zero, $v1
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x006b32bc: lw $a0, 0x70($s0)
    a1 = s6;                                                    // 0x006b32c0: move $a1, $s6
    a2 = fp;                                                    // 0x006b32c4: move $a2, $fp
    func_006c8d48();  // 6c8d48                                 // 0x006b32c8: jal 0x6c8d48
    a0 = a0 + s2;                                               // 0x006b32cc: addu $a0, $a0, $s2
    v1 = *(int32_t*)((s0) + 0x6c);                              // 0x006b32d0: lw $v1, 0x6c($s0)
    v0 = 0;                                                     // 0x006b32d4: move $v0, $zero
    v1 = v1 + fp;                                               // 0x006b32d8: addu $v1, $v1, $fp
    goto label_0x6b33f8;                                        // 0x006b32dc: b 0x6b33f8
    *(uint32_t*)((s0) + 0x6c) = v1;                             // 0x006b32e0: sw $v1, 0x6c($s0)
    /* nop */                                                   // 0x006b32e4: nop 
label_0x6b32e8:
    if (s1 == 0) { /* break (trap) */ goto label_0x6b32f0; }    // 0x006b32e8: beqzl $s1, 0x6b32f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b32ec: break 0, 7
label_0x6b32f0:
    s4 = s7 - v0;                                               // 0x006b32f0: subu $s4, $s7, $v0
    lo = (unsigned)s4 / (unsigned)s1; hi = (unsigned)s4 % (unsigned)s1;  // 0x006b32f4: divu $zero, $s4, $s1
    v1 = lo;                                                    // 0x006b32f8: mflo $v1
    s4 = lo = (uint64_t)v1 * s1; hi = high32;                   // 0x006b32fc: mult $s4, $v1, $s1
    a0 = ((unsigned)a3 < (unsigned)s4) ? 1 : 0;                 // 0x006b3300: sltu $a0, $a3, $s4
    if (a0 != 0) goto label_0x6b33f8;                           // 0x006b3304: bnez $a0, 0x6b33f8
    v0 = 0x218;                                                 // 0x006b3308: addiu $v0, $zero, 0x218
    s5 = a1;                                                    // 0x006b330c: move $s5, $a1
    *(uint32_t*)(sp) = 0;                                       // 0x006b3310: sw $zero, 0($sp)
    if (s2 == 0) goto label_0x6b3378;                           // 0x006b3314: beqz $s2, 0x6b3378
    s3 = s6;                                                    // 0x006b3318: move $s3, $s6
    s3 = *(int32_t*)((s0) + 0x70);                              // 0x006b331c: lw $s3, 0x70($s0)
    a1 = s6;                                                    // 0x006b3320: move $a1, $s6
    a2 = s1 - s2;                                               // 0x006b3324: subu $a2, $s1, $s2
    func_006c8d48();  // 6c8d48                                 // 0x006b3328: jal 0x6c8d48
    a0 = s3 + s2;                                               // 0x006b332c: addu $a0, $s3, $s2
    a0 = s0 + 0x10;                                             // 0x006b3330: addiu $a0, $s0, 0x10
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x006b3334: lw $a1, 0x48($s0)
    t1 = s3;                                                    // 0x006b3338: move $t1, $s3
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x006b333c: lw $a2, 0x58($s0)
    a3 = s5;                                                    // 0x006b3340: move $a3, $s5
    t3 = *(int32_t*)((sp) + 8);                                 // 0x006b3344: lw $t3, 8($sp)
    t0 = sp;                                                    // 0x006b3348: move $t0, $sp
    func_006b3d20();  // 6b3d20                                 // 0x006b334c: jal 0x6b3d20
    t2 = s1;                                                    // 0x006b3350: move $t2, $s1
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b33fc; }  // 0x006b3354: bnezl $v0, 0x6b33fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3358: ld $s0, 0x10($sp)
    v0 = s6 + s1;                                               // 0x006b335c: addu $v0, $s6, $s1
    v1 = *(int32_t*)(sp);                                       // 0x006b3360: lw $v1, 0($sp)
    s3 = v0 - s2;                                               // 0x006b3364: subu $s3, $v0, $s2
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006b3368: lw $v0, 4($sp)
    s5 = s5 + v1;                                               // 0x006b336c: addu $s5, $s5, $v1
    goto label_0x6b337c;                                        // 0x006b3370: b 0x6b337c
    *(uint32_t*)(v0) = v1;                                      // 0x006b3374: sw $v1, 0($v0)
label_0x6b3378:
    v1 = 0;                                                     // 0x006b3378: move $v1, $zero
label_0x6b337c:
    v0 = ((unsigned)v1 < (unsigned)s4) ? 1 : 0;                 // 0x006b337c: sltu $v0, $v1, $s4
    if (v0 == 0) { v0 = ((unsigned)s4 < (unsigned)s7) ? 1 : 0; goto label_0x6b33d0; }  // 0x006b3380: beqzl $v0, 0x6b33d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3384: sltu $v0, $s4, $s7
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x006b3388: lw $a1, 0x48($s0)
    a3 = s5;                                                    // 0x006b338c: move $a3, $s5
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x006b3390: lw $a2, 0x58($s0)
    t1 = s3;                                                    // 0x006b3394: move $t1, $s3
    t3 = *(int32_t*)((sp) + 8);                                 // 0x006b3398: lw $t3, 8($sp)
    t2 = s4 - v1;                                               // 0x006b339c: subu $t2, $s4, $v1
    a0 = s0 + 0x10;                                             // 0x006b33a0: addiu $a0, $s0, 0x10
    func_006b3d20();  // 6b3d20                                 // 0x006b33a4: jal 0x6b3d20
    t0 = sp;                                                    // 0x006b33a8: move $t0, $sp
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b33fc; }  // 0x006b33ac: bnezl $v0, 0x6b33fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b33b0: ld $s0, 0x10($sp)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006b33b4: lw $v1, 4($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006b33b8: lw $a0, 4($sp)
    v0 = *(int32_t*)(v1);                                       // 0x006b33bc: lw $v0, 0($v1)
    v1 = *(int32_t*)(sp);                                       // 0x006b33c0: lw $v1, 0($sp)
    v0 = v0 + v1;                                               // 0x006b33c4: addu $v0, $v0, $v1
    *(uint32_t*)(a0) = v0;                                      // 0x006b33c8: sw $v0, 0($a0)
    v0 = ((unsigned)s4 < (unsigned)s7) ? 1 : 0;                 // 0x006b33cc: sltu $v0, $s4, $s7
label_0x6b33d0:
    if (v0 == 0) { *(uint32_t*)((s0) + 0x6c) = 0; goto label_0x6b33f4; }  // 0x006b33d0: beqzl $v0, 0x6b33f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b33d4: sw $zero, 0x6c($s0)
    s2 = s7 - s4;                                               // 0x006b33d8: subu $s2, $s7, $s4
    a1 = s6 + fp;                                               // 0x006b33dc: addu $a1, $s6, $fp
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x006b33e0: lw $a0, 0x70($s0)
    a1 = a1 - s2;                                               // 0x006b33e4: subu $a1, $a1, $s2
    func_006c8d48();  // 6c8d48                                 // 0x006b33e8: jal 0x6c8d48
    a2 = s2;                                                    // 0x006b33ec: move $a2, $s2
    *(uint32_t*)((s0) + 0x6c) = s2;                             // 0x006b33f0: sw $s2, 0x6c($s0)
label_0x6b33f4:
    v0 = 0;                                                     // 0x006b33f4: move $v0, $zero
label_0x6b33f8:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b33f8: ld $s0, 0x10($sp)
label_0x6b33fc:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b33fc: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b3400: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b3404: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006b3408: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006b340c: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006b3410: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x006b3414: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x006b3418: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x006b341c: ld $ra, 0x58($sp)
    return;                                                     // 0x006b3420: jr $ra
    sp = sp + 0x60;                                             // 0x006b3424: addiu $sp, $sp, 0x60
}