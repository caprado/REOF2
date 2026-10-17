void func_0070f058() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0070f058: addiu $sp, $sp, -0x60
    v1 = a1;                                                    // 0x0070f05c: move $v1, $a1
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x0070f060: sd $s6, 0x40($sp)
    s6 = a0;                                                    // 0x0070f064: move $s6, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0070f068: sd $s1, 0x18($sp)
    s1 = (uint64_t)s6 >> 0x20;                                  // 0x0070f06c: dsrl32 $s1, $s6, 0
    a2 = (uint64_t)a2 >> 0x20;                                  // 0x0070f070: dsrl32 $a2, $a2, 0
    v0 = (int64_t)v1 << 0x20;                                   // 0x0070f074: dsll32 $v0, $v1, 0
    a0 = v1;                                                    // 0x0070f078: move $a0, $v1
    v0 = v0 | a2;                                               // 0x0070f07c: or $v0, $v0, $a2
    a1 = s1;                                                    // 0x0070f080: move $a1, $s1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070f084: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070f088: sd $s2, 0x20($sp)
    s0 = 0xffff << 16;                                          // 0x0070f08c: lui $s0, 0xffff
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x0070f090: dsrl32 $s0, $s0, 0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0070f094: sd $s3, 0x28($sp)
    s3 = s6 & s0;                                               // 0x0070f098: and $s3, $s6, $s0
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0070f09c: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x0070f0a0: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x0070f0a4: sd $s7, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x0070f0a8: sd $fp, 0x50($sp)
    fp = (uint64_t)v1 >> 0x20;                                  // 0x0070f0ac: dsrl32 $fp, $v1, 0
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x0070f0b0: sd $ra, 0x58($sp)
    *(uint64_t*)((sp) + 8) = v0;                                // 0x0070f0b4: sd $v0, 8($sp)
    *(uint32_t*)(sp) = a3;                                      // 0x0070f0b8: sw $a3, 0($sp)
    func_001104e8();  // 1104e8                                 // 0x0070f0bc: jal 0x1104e8
    *(uint32_t*)((sp) + 4) = t0;                                // 0x0070f0c0: sw $t0, 4($sp)
    s7 = v0;                                                    // 0x0070f0c4: move $s7, $v0
    a1 = s3;                                                    // 0x0070f0c8: move $a1, $s3
    s0 = s7 & s0;                                               // 0x0070f0cc: and $s0, $s7, $s0
    s2 = (uint64_t)s7 >> 0x20;                                  // 0x0070f0d0: dsrl32 $s2, $s7, 0
    func_0010f748();  // 10f748                                 // 0x0070f0d4: jal 0x10f748
    a0 = s0;                                                    // 0x0070f0d8: move $a0, $s0
    a0 = s2;                                                    // 0x0070f0dc: move $a0, $s2
    a1 = s1;                                                    // 0x0070f0e0: move $a1, $s1
    func_0010f748();  // 10f748                                 // 0x0070f0e4: jal 0x10f748
    s4 = v0;                                                    // 0x0070f0e8: move $s4, $v0
    a0 = s0;                                                    // 0x0070f0ec: move $a0, $s0
    a1 = s1;                                                    // 0x0070f0f0: move $a1, $s1
    func_0010f748();  // 10f748                                 // 0x0070f0f4: jal 0x10f748
    s5 = v0;                                                    // 0x0070f0f8: move $s5, $v0
    a0 = s3;                                                    // 0x0070f0fc: move $a0, $s3
    a1 = s2;                                                    // 0x0070f100: move $a1, $s2
    func_0010f748();  // 10f748                                 // 0x0070f104: jal 0x10f748
    s0 = v0;                                                    // 0x0070f108: move $s0, $v0
    a0 = s0 + v0;  // 64-bit                                    // 0x0070f10c: daddu $a0, $s0, $v0
    s0 = ((unsigned)a0 < (unsigned)s0) ? 1 : 0;                 // 0x0070f110: sltu $s0, $a0, $s0
    if (s0 == 0) goto label_0x70f128;                           // 0x0070f114: beqz $s0, 0x70f128
    v1 = (uint64_t)a0 >> 0x20;                                  // 0x0070f118: dsrl32 $v1, $a0, 0
    v0 = 0 | 0x8000;                                            // 0x0070f11c: ori $v0, $zero, 0x8000
    v0 = v0 << 0x11;  // 64-bit                                 // 0x0070f120: dsll $v0, $v0, 0x11
    s5 = s5 + v0;  // 64-bit                                    // 0x0070f124: daddu $s5, $s5, $v0
label_0x70f128:
    a0 = (int64_t)a0 << 0x20;                                   // 0x0070f128: dsll32 $a0, $a0, 0
    s4 = s4 + a0;  // 64-bit                                    // 0x0070f12c: daddu $s4, $s4, $a0
    s5 = s5 + v1;  // 64-bit                                    // 0x0070f130: daddu $s5, $s5, $v1
    v0 = ((unsigned)s4 < (unsigned)a0) ? 1 : 0;                 // 0x0070f134: sltu $v0, $s4, $a0
    s5 = s5 + v0;  // 64-bit                                    // 0x0070f138: daddu $s5, $s5, $v0
    a0 = ((unsigned)fp < (unsigned)s5) ? 1 : 0;                 // 0x0070f13c: sltu $a0, $fp, $s5
    if (a0 != 0) goto label_0x70f168;                           // 0x0070f140: bnez $a0, 0x70f168
    v0 = ((unsigned)s4 < (unsigned)s6) ? 1 : 0;                 // 0x0070f144: sltu $v0, $s4, $s6
    v0 = *(int64_t*)((sp) + 8);                                 // 0x0070f148: ld $v0, 8($sp)
    if (s5 != fp) goto label_0x70f1a8;                          // 0x0070f14c: bne $s5, $fp, 0x70f1a8
    v1 = ((unsigned)v0 < (unsigned)s4) ? 1 : 0;                 // 0x0070f150: sltu $v1, $v0, $s4
    v0 = v1;                                                    // 0x0070f154: move $v0, $v1
    if (v0 == 0) goto label_0x70f1c0;                           // 0x0070f158: beqz $v0, 0x70f1c0
    v1 = *(int64_t*)((sp) + 8);                                 // 0x0070f15c: ld $v1, 8($sp)
    v0 = ((unsigned)s4 < (unsigned)s6) ? 1 : 0;                 // 0x0070f160: sltu $v0, $s4, $s6
    /* nop */                                                   // 0x0070f164: nop 
label_0x70f168:
    if (v0 != 0) goto label_0x70f178;                           // 0x0070f168: bnez $v0, 0x70f178
    s7 = s7 + -1;                                               // 0x0070f16c: daddiu $s7, $s7, -1
    goto label_0x70f18c;                                        // 0x0070f170: b 0x70f18c
    s4 = s4 - s6;  // 64-bit                                    // 0x0070f174: dsubu $s4, $s4, $s6
label_0x70f178:
    v0 = s6 - s4;  // 64-bit                                    // 0x0070f178: dsubu $v0, $s6, $s4
    s5 = s5 + -1;                                               // 0x0070f17c: daddiu $s5, $s5, -1
    v0 = ~v0;                                                   // 0x0070f180: not $v0, $v0
    a0 = ((unsigned)fp < (unsigned)s5) ? 1 : 0;                 // 0x0070f184: sltu $a0, $fp, $s5
    s4 = v0 + 1;                                                // 0x0070f188: daddiu $s4, $v0, 1
label_0x70f18c:
    if (a0 != 0) goto label_0x70f168;                           // 0x0070f18c: bnez $a0, 0x70f168
    v0 = ((unsigned)s4 < (unsigned)s6) ? 1 : 0;                 // 0x0070f190: sltu $v0, $s4, $s6
    v0 = *(int64_t*)((sp) + 8);                                 // 0x0070f194: ld $v0, 8($sp)
    if (s5 != fp) goto label_0x70f1a8;                          // 0x0070f198: bne $s5, $fp, 0x70f1a8
    v1 = ((unsigned)v0 < (unsigned)s4) ? 1 : 0;                 // 0x0070f19c: sltu $v1, $v0, $s4
    if (v1 != 0) { v0 = ((unsigned)s4 < (unsigned)s6) ? 1 : 0; goto label_0x70f168; }  // 0x0070f1a0: bnezl $v1, 0x70f168
    /* (delay slot executed only when the branch above is taken) */  // 0x0070f1a4: sltu $v0, $s4, $s6
label_0x70f1a8:
    a0 = *(int64_t*)((sp) + 8);                                 // 0x0070f1a8: ld $a0, 8($sp)
    v0 = s4 - a0;  // 64-bit                                    // 0x0070f1ac: dsubu $v0, $s4, $a0
    v0 = ~v0;                                                   // 0x0070f1b0: not $v0, $v0
    if (v1 != 0) goto label_0x70f1c4;                           // 0x0070f1b4: bnez $v1, 0x70f1c4
    v0 = v0 + 1;                                                // 0x0070f1b8: daddiu $v0, $v0, 1
    v1 = *(int64_t*)((sp) + 8);                                 // 0x0070f1bc: ld $v1, 8($sp)
label_0x70f1c0:
    v0 = v1 - s4;  // 64-bit                                    // 0x0070f1c0: dsubu $v0, $v1, $s4
label_0x70f1c4:
    a0 = *(int32_t*)((sp) + 4);                                 // 0x0070f1c4: lw $a0, 4($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070f1c8: ld $s0, 0x10($sp)
    *(uint64_t*)(a0) = v0;                                      // 0x0070f1cc: sd $v0, 0($a0)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070f1d0: ld $s1, 0x18($sp)
    v0 = *(int32_t*)(sp);                                       // 0x0070f1d4: lw $v0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0070f1d8: ld $s2, 0x20($sp)
    *(uint64_t*)(v0) = s7;                                      // 0x0070f1dc: sd $s7, 0($v0)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0070f1e0: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0070f1e4: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x0070f1e8: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x0070f1ec: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x0070f1f0: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x0070f1f4: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x0070f1f8: ld $ra, 0x58($sp)
    return;                                                     // 0x0070f1fc: jr $ra
    sp = sp + 0x60;                                             // 0x0070f200: addiu $sp, $sp, 0x60
}