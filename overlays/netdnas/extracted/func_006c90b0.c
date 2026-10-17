void func_006c90b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006c90b0: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006c90b4: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006c90b8: sd $s4, 0x50($sp)
    s6 = a2;                                                    // 0x006c90bc: move $s6, $a2
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c90c0: sd $s2, 0x30($sp)
    s4 = a1;                                                    // 0x006c90c4: move $s4, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c90c8: sd $s0, 0x10($sp)
    s2 = a0;                                                    // 0x006c90cc: move $s2, $a0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006c90d0: sd $ra, 0xa0($sp)
    s0 = 2;                                                     // 0x006c90d4: addiu $s0, $zero, 2
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006c90d8: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006c90dc: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006c90e0: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006c90e4: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c90e8: sd $s1, 0x20($sp)
    if (s6 != 0) goto label_0x6c90fc;                           // 0x006c90ec: bnez $s6, 0x6c90fc
    *(uint64_t*)(sp) = 0;                                       // 0x006c90f0: sd $zero, 0($sp)
    goto label_0x6c925c;                                        // 0x006c90f4: b 0x6c925c
    v0 = -1;                                                    // 0x006c90f8: addiu $v0, $zero, -1
label_0x6c90fc:
    func_006c4258();  // 6c4258                                 // 0x006c90fc: jal 0x6c4258
    a0 = s6;                                                    // 0x006c9100: move $a0, $s6
    a1 = v0;                                                    // 0x006c9104: move $a1, $v0
    v0 = 0x40;                                                  // 0x006c9108: addiu $v0, $zero, 0x40
    if (a1 == v0) goto label_0x6c9124;                          // 0x006c910c: beq $a1, $v0, 0x6c9124
    v0 = 1;                                                     // 0x006c9110: addiu $v0, $zero, 1
    v0 = v0 << a1;                                              // 0x006c9114: dsllv $v0, $v0, $a1
    v0 = ((unsigned)v0 < (unsigned)s2) ? 1 : 0;                 // 0x006c9118: sltu $v0, $v0, $s2
    if (v0 != 0) goto label_0x6c925c;                           // 0x006c911c: bnez $v0, 0x6c925c
    v0 = 0;                                                     // 0x006c9120: move $v0, $zero
label_0x6c9124:
    a0 = 0x40;                                                  // 0x006c9124: addiu $a0, $zero, 0x40
    v1 = ((unsigned)s2 < (unsigned)s6) ? 1 : 0;                 // 0x006c9128: sltu $v1, $s2, $s6
    v0 = s2 - s6;  // 64-bit                                    // 0x006c912c: dsubu $v0, $s2, $s6
    a1 = a0 - a1;                                               // 0x006c9130: subu $a1, $a0, $a1
    if (a1 == 0) goto label_0x6c9154;                           // 0x006c9134: beqz $a1, 0x6c9154
    if (v1 == 0) s2 = v0;                                       // 0x006c9138: movz $s2, $v0, $v1
    v0 = a0 - a1;                                               // 0x006c913c: subu $v0, $a0, $a1
    v1 = s2 << a1;                                              // 0x006c9140: dsllv $v1, $s2, $a1
    v0 = (unsigned)s4 >> v0;                                    // 0x006c9144: dsrlv $v0, $s4, $v0
    s6 = s6 << a1;                                              // 0x006c9148: dsllv $s6, $s6, $a1
    s2 = v1 | v0;                                               // 0x006c914c: or $s2, $v1, $v0
    s4 = s4 << a1;                                              // 0x006c9150: dsllv $s4, $s4, $a1
label_0x6c9154:
    v0 = 0xffff << 16;                                          // 0x006c9154: lui $v0, 0xffff
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006c9158: dsrl32 $v0, $v0, 0
    s5 = (uint64_t)s6 >> 0x20;                                  // 0x006c915c: dsrl32 $s5, $s6, 0
    goto label_0x6c9188;                                        // 0x006c9160: b 0x6c9188
    fp = s6 & v0;                                               // 0x006c9164: and $fp, $s6, $v0
label_0x6c9168:
    a1 = s4 & a0;                                               // 0x006c9168: and $a1, $s4, $a0
    v0 = (uint64_t)s4 >> 0x20;                                  // 0x006c916c: dsrl32 $v0, $s4, 0
    a0 = s3 & a0;                                               // 0x006c9170: and $a0, $s3, $a0
    v1 = (int64_t)s2 << 0x20;                                   // 0x006c9174: dsll32 $v1, $s2, 0
    a0 = (int64_t)a0 << 0x20;                                   // 0x006c9178: dsll32 $a0, $a0, 0
    s2 = v1 | v0;                                               // 0x006c917c: or $s2, $v1, $v0
    *(uint64_t*)(sp) = a0;                                      // 0x006c9180: sd $a0, 0($sp)
    s4 = (int64_t)a1 << 0x20;                                   // 0x006c9184: dsll32 $s4, $a1, 0
label_0x6c9188:
    v0 = (uint64_t)s2 >> 0x20;                                  // 0x006c9188: dsrl32 $v0, $s2, 0
    if (v0 != s5) goto label_0x6c91a4;                          // 0x006c918c: bne $v0, $s5, 0x6c91a4
    a0 = s2;                                                    // 0x006c9190: move $a0, $s2
    s3 = 0xffff << 16;                                          // 0x006c9194: lui $s3, 0xffff
    s3 = (uint64_t)s3 >> 0x20;                                  // 0x006c9198: dsrl32 $s3, $s3, 0
    goto label_0x6c91b8;                                        // 0x006c919c: b 0x6c91b8
    s7 = s0 + -1;                                               // 0x006c91a0: addiu $s7, $s0, -1
label_0x6c91a4:
    func_001104e8();  // 1104e8                                 // 0x006c91a4: jal 0x1104e8
    a1 = s5;                                                    // 0x006c91a8: move $a1, $s5
    s3 = v0;                                                    // 0x006c91ac: move $s3, $v0
    s7 = s0 + -1;                                               // 0x006c91b0: addiu $s7, $s0, -1
    /* nop */                                                   // 0x006c91b4: nop 
label_0x6c91b8:
    a0 = s3;                                                    // 0x006c91b8: move $a0, $s3
    func_0010f748();  // 10f748                                 // 0x006c91bc: jal 0x10f748
    a1 = s5;                                                    // 0x006c91c0: move $a1, $s5
    s1 = v0;                                                    // 0x006c91c4: move $s1, $v0
    v1 = -1;                                                    // 0x006c91c8: addiu $v1, $zero, -1
    v1 = (int64_t)v1 << 0x20;                                   // 0x006c91cc: dsll32 $v1, $v1, 0
    s0 = s2 - s1;  // 64-bit                                    // 0x006c91d0: dsubu $s0, $s2, $s1
    v0 = s0 & v1;                                               // 0x006c91d4: and $v0, $s0, $v1
    if (v0 != 0) goto label_0x6c920c;                           // 0x006c91d8: bnez $v0, 0x6c920c
    a0 = fp;                                                    // 0x006c91dc: move $a0, $fp
    func_0010f748();  // 10f748                                 // 0x006c91e0: jal 0x10f748
    a1 = s3;                                                    // 0x006c91e4: move $a1, $s3
    a0 = (uint64_t)s4 >> 0x20;                                  // 0x006c91e8: dsrl32 $a0, $s4, 0
    a1 = 0xffff << 16;                                          // 0x006c91ec: lui $a1, 0xffff
    a1 = (uint64_t)a1 >> 0x20;                                  // 0x006c91f0: dsrl32 $a1, $a1, 0
    v1 = (int64_t)s0 << 0x20;                                   // 0x006c91f4: dsll32 $v1, $s0, 0
    a0 = a0 & a1;                                               // 0x006c91f8: and $a0, $a0, $a1
    v1 = v1 + a0;  // 64-bit                                    // 0x006c91fc: daddu $v1, $v1, $a0
    v1 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006c9200: sltu $v1, $v1, $v0
    if (v1 != 0) { s3 = s3 + -1; goto label_0x6c91b8; }         // 0x006c9204: bnezl $v1, 0x6c91b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c9208: daddiu $s3, $s3, -1
label_0x6c920c:
    a0 = s3;                                                    // 0x006c920c: move $a0, $s3
    func_0010f748();  // 10f748                                 // 0x006c9210: jal 0x10f748
    a1 = fp;                                                    // 0x006c9214: move $a1, $fp
    v1 = (int64_t)v0 << 0x20;                                   // 0x006c9218: dsll32 $v1, $v0, 0
    s0 = (uint64_t)v0 >> 0x20;                                  // 0x006c921c: dsrl32 $s0, $v0, 0
    v0 = ((unsigned)s4 < (unsigned)v1) ? 1 : 0;                 // 0x006c9220: sltu $v0, $s4, $v1
    s1 = s1 + s0;  // 64-bit                                    // 0x006c9224: daddu $s1, $s1, $s0
    s1 = s1 + v0;  // 64-bit                                    // 0x006c9228: daddu $s1, $s1, $v0
    a0 = 0xffff << 16;                                          // 0x006c922c: lui $a0, 0xffff
    a0 = (uint64_t)a0 >> 0x20;                                  // 0x006c9230: dsrl32 $a0, $a0, 0
    v0 = ((unsigned)s2 < (unsigned)s1) ? 1 : 0;                 // 0x006c9234: sltu $v0, $s2, $s1
    if (v0 == 0) goto label_0x6c9248;                           // 0x006c9238: beqz $v0, 0x6c9248
    s4 = s4 - v1;  // 64-bit                                    // 0x006c923c: dsubu $s4, $s4, $v1
    s2 = s2 + s6;  // 64-bit                                    // 0x006c9240: daddu $s2, $s2, $s6
    s3 = s3 + -1;                                               // 0x006c9244: daddiu $s3, $s3, -1
label_0x6c9248:
    s0 = s7;                                                    // 0x006c9248: move $s0, $s7
    if (s0 != 0) goto label_0x6c9168;                           // 0x006c924c: bnez $s0, 0x6c9168
    s2 = s2 - s1;  // 64-bit                                    // 0x006c9250: dsubu $s2, $s2, $s1
    v1 = *(int64_t*)(sp);                                       // 0x006c9254: ld $v1, 0($sp)
    v0 = v1 | s3;                                               // 0x006c9258: or $v0, $v1, $s3
label_0x6c925c:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006c925c: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006c9260: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006c9264: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006c9268: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006c926c: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c9270: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006c9274: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c9278: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c927c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c9280: ld $s0, 0x10($sp)
    return;                                                     // 0x006c9284: jr $ra
    sp = sp + 0xb0;                                             // 0x006c9288: addiu $sp, $sp, 0xb0
}