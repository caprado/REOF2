void func_006b2f18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b2f18: addiu $sp, $sp, -0x60
    v1 = 2;                                                     // 0x006b2f1c: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b2f20: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006b2f24: move $s0, $a0
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x006b2f28: sd $s7, 0x48($sp)
    s7 = t0;                                                    // 0x006b2f2c: move $s7, $t0
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x006b2f30: sd $fp, 0x50($sp)
    fp = t1;                                                    // 0x006b2f34: move $fp, $t1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b2f38: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b2f3c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b2f40: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006b2f44: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006b2f48: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006b2f4c: sd $s6, 0x40($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x006b2f50: sd $ra, 0x58($sp)
    *(uint32_t*)((sp) + 4) = a2;                                // 0x006b2f54: sw $a2, 4($sp)
    *(uint32_t*)(a2) = 0;                                       // 0x006b2f58: sw $zero, 0($a2)
    v0 = *(int32_t*)((s0) + 0x64);                              // 0x006b2f5c: lw $v0, 0x64($s0)
    *(uint32_t*)(sp) = 0;                                       // 0x006b2f60: sw $zero, 0($sp)
    *(uint32_t*)((sp) + 8) = t3;                                // 0x006b2f64: sw $t3, 8($sp)
    s2 = *(int32_t*)((s0) + 0x6c);                              // 0x006b2f68: lw $s2, 0x6c($s0)
    if (v0 != v1) goto label_0x6b2fa8;                          // 0x006b2f6c: bne $v0, $v1, 0x6b2fa8
    s1 = *(int32_t*)((s0) + 0x74);                              // 0x006b2f70: lw $s1, 0x74($s0)
    v1 = ((unsigned)a3 < (unsigned)fp) ? 1 : 0;                 // 0x006b2f74: sltu $v1, $a3, $fp
    if (v1 != 0) goto label_0x6b30e8;                           // 0x006b2f78: bnez $v1, 0x6b30e8
    v0 = 0x218;                                                 // 0x006b2f7c: addiu $v0, $zero, 0x218
    a3 = a1;                                                    // 0x006b2f80: move $a3, $a1
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x006b2f84: lw $a1, 0x48($s0)
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x006b2f88: lw $a2, 0x58($s0)
    t1 = s7;                                                    // 0x006b2f8c: move $t1, $s7
    t0 = *(int32_t*)((sp) + 4);                                 // 0x006b2f90: lw $t0, 4($sp)
    t2 = fp;                                                    // 0x006b2f94: move $t2, $fp
    func_006b3d20();  // 6b3d20                                 // 0x006b2f98: jal 0x6b3d20
    a0 = s0 + 0x10;                                             // 0x006b2f9c: addiu $a0, $s0, 0x10
    goto label_0x6b30ec;                                        // 0x006b2fa0: b 0x6b30ec
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b2fa4: ld $s0, 0x10($sp)
label_0x6b2fa8:
    s6 = s2 + fp;                                               // 0x006b2fa8: addu $s6, $s2, $fp
    v0 = ((unsigned)s6 < (unsigned)s1) ? 1 : 0;                 // 0x006b2fac: sltu $v0, $s6, $s1
    if (v0 == 0) { lo = (unsigned)s6 / (unsigned)s1; hi = (unsigned)s6 % (unsigned)s1; goto label_0x6b2fe0; }  // 0x006b2fb0: beqzl $v0, 0x6b2fe0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2fb4: divu $zero, $s6, $s1
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x006b2fb8: lw $a0, 0x70($s0)
    a1 = s7;                                                    // 0x006b2fbc: move $a1, $s7
    a2 = fp;                                                    // 0x006b2fc0: move $a2, $fp
    func_006c8d48();  // 6c8d48                                 // 0x006b2fc4: jal 0x6c8d48
    a0 = a0 + s2;                                               // 0x006b2fc8: addu $a0, $a0, $s2
    v1 = *(int32_t*)((s0) + 0x6c);                              // 0x006b2fcc: lw $v1, 0x6c($s0)
    v0 = 0;                                                     // 0x006b2fd0: move $v0, $zero
    v1 = v1 + fp;                                               // 0x006b2fd4: addu $v1, $v1, $fp
    goto label_0x6b30e8;                                        // 0x006b2fd8: b 0x6b30e8
    *(uint32_t*)((s0) + 0x6c) = v1;                             // 0x006b2fdc: sw $v1, 0x6c($s0)
label_0x6b2fe0:
    if (s1 == 0) { /* break (trap) */ goto label_0x6b2fe8; }    // 0x006b2fe0: beqzl $s1, 0x6b2fe8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2fe4: break 0, 7
label_0x6b2fe8:
    a0 = lo;                                                    // 0x006b2fe8: mflo $a0
    s5 = lo = (uint64_t)a0 * s1; hi = high32;                   // 0x006b2fec: mult $s5, $a0, $s1
    v1 = ((unsigned)a3 < (unsigned)s5) ? 1 : 0;                 // 0x006b2ff0: sltu $v1, $a3, $s5
    if (v1 != 0) goto label_0x6b30e8;                           // 0x006b2ff4: bnez $v1, 0x6b30e8
    v0 = 0x218;                                                 // 0x006b2ff8: addiu $v0, $zero, 0x218
    s4 = a1;                                                    // 0x006b2ffc: move $s4, $a1
    *(uint32_t*)(sp) = 0;                                       // 0x006b3000: sw $zero, 0($sp)
    if (s2 == 0) goto label_0x6b3068;                           // 0x006b3004: beqz $s2, 0x6b3068
    s3 = s7;                                                    // 0x006b3008: move $s3, $s7
    s3 = *(int32_t*)((s0) + 0x70);                              // 0x006b300c: lw $s3, 0x70($s0)
    a1 = s7;                                                    // 0x006b3010: move $a1, $s7
    a2 = s1 - s2;                                               // 0x006b3014: subu $a2, $s1, $s2
    func_006c8d48();  // 6c8d48                                 // 0x006b3018: jal 0x6c8d48
    a0 = s3 + s2;                                               // 0x006b301c: addu $a0, $s3, $s2
    a0 = s0 + 0x10;                                             // 0x006b3020: addiu $a0, $s0, 0x10
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x006b3024: lw $a1, 0x48($s0)
    t1 = s3;                                                    // 0x006b3028: move $t1, $s3
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x006b302c: lw $a2, 0x58($s0)
    a3 = s4;                                                    // 0x006b3030: move $a3, $s4
    t3 = *(int32_t*)((sp) + 8);                                 // 0x006b3034: lw $t3, 8($sp)
    t0 = sp;                                                    // 0x006b3038: move $t0, $sp
    func_006b3d20();  // 6b3d20                                 // 0x006b303c: jal 0x6b3d20
    t2 = s1;                                                    // 0x006b3040: move $t2, $s1
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b30ec; }  // 0x006b3044: bnezl $v0, 0x6b30ec
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3048: ld $s0, 0x10($sp)
    v0 = s7 + s1;                                               // 0x006b304c: addu $v0, $s7, $s1
    v1 = *(int32_t*)(sp);                                       // 0x006b3050: lw $v1, 0($sp)
    s3 = v0 - s2;                                               // 0x006b3054: subu $s3, $v0, $s2
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006b3058: lw $v0, 4($sp)
    s4 = s4 + v1;                                               // 0x006b305c: addu $s4, $s4, $v1
    goto label_0x6b306c;                                        // 0x006b3060: b 0x6b306c
    *(uint32_t*)(v0) = v1;                                      // 0x006b3064: sw $v1, 0($v0)
label_0x6b3068:
    v1 = 0;                                                     // 0x006b3068: move $v1, $zero
label_0x6b306c:
    v0 = ((unsigned)v1 < (unsigned)s5) ? 1 : 0;                 // 0x006b306c: sltu $v0, $v1, $s5
    if (v0 == 0) { v0 = ((unsigned)s5 < (unsigned)s6) ? 1 : 0; goto label_0x6b30c0; }  // 0x006b3070: beqzl $v0, 0x6b30c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3074: sltu $v0, $s5, $s6
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x006b3078: lw $a1, 0x48($s0)
    a3 = s4;                                                    // 0x006b307c: move $a3, $s4
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x006b3080: lw $a2, 0x58($s0)
    t1 = s3;                                                    // 0x006b3084: move $t1, $s3
    t3 = *(int32_t*)((sp) + 8);                                 // 0x006b3088: lw $t3, 8($sp)
    t2 = s5 - v1;                                               // 0x006b308c: subu $t2, $s5, $v1
    a0 = s0 + 0x10;                                             // 0x006b3090: addiu $a0, $s0, 0x10
    func_006b3d20();  // 6b3d20                                 // 0x006b3094: jal 0x6b3d20
    t0 = sp;                                                    // 0x006b3098: move $t0, $sp
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b30ec; }  // 0x006b309c: bnezl $v0, 0x6b30ec
    /* (delay slot executed only when the branch above is taken) */  // 0x006b30a0: ld $s0, 0x10($sp)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006b30a4: lw $v1, 4($sp)
    v0 = *(int32_t*)(v1);                                       // 0x006b30a8: lw $v0, 0($v1)
    v1 = *(int32_t*)(sp);                                       // 0x006b30ac: lw $v1, 0($sp)
    v0 = v0 + v1;                                               // 0x006b30b0: addu $v0, $v0, $v1
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006b30b4: lw $v1, 4($sp)
    *(uint32_t*)(v1) = v0;                                      // 0x006b30b8: sw $v0, 0($v1)
    v0 = ((unsigned)s5 < (unsigned)s6) ? 1 : 0;                 // 0x006b30bc: sltu $v0, $s5, $s6
label_0x6b30c0:
    if (v0 == 0) { *(uint32_t*)((s0) + 0x6c) = 0; goto label_0x6b30e4; }  // 0x006b30c0: beqzl $v0, 0x6b30e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b30c4: sw $zero, 0x6c($s0)
    s2 = s6 - s5;                                               // 0x006b30c8: subu $s2, $s6, $s5
    a1 = s7 + fp;                                               // 0x006b30cc: addu $a1, $s7, $fp
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x006b30d0: lw $a0, 0x70($s0)
    a1 = a1 - s2;                                               // 0x006b30d4: subu $a1, $a1, $s2
    func_006c8d48();  // 6c8d48                                 // 0x006b30d8: jal 0x6c8d48
    a2 = s2;                                                    // 0x006b30dc: move $a2, $s2
    *(uint32_t*)((s0) + 0x6c) = s2;                             // 0x006b30e0: sw $s2, 0x6c($s0)
label_0x6b30e4:
    v0 = 0;                                                     // 0x006b30e4: move $v0, $zero
label_0x6b30e8:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b30e8: ld $s0, 0x10($sp)
label_0x6b30ec:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b30ec: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b30f0: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b30f4: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006b30f8: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006b30fc: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006b3100: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x006b3104: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x006b3108: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x006b310c: ld $ra, 0x58($sp)
    return;                                                     // 0x006b3110: jr $ra
    sp = sp + 0x60;                                             // 0x006b3114: addiu $sp, $sp, 0x60
}