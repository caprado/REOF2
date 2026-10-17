void func_006cd0b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006cd0b8: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006cd0bc: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006cd0c0: sd $s3, 0x40($sp)
    s4 = a1;                                                    // 0x006cd0c4: move $s4, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006cd0c8: sd $s2, 0x30($sp)
    s3 = a0;                                                    // 0x006cd0cc: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006cd0d0: sd $s1, 0x20($sp)
    s2 = t0;                                                    // 0x006cd0d4: move $s2, $t0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006cd0d8: sd $s0, 0x10($sp)
    s1 = a2;                                                    // 0x006cd0dc: move $s1, $a2
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006cd0e0: sd $ra, 0x60($sp)
    a0 = *(int32_t*)((s3) + 0x1c);                              // 0x006cd0e4: lw $a0, 0x1c($s3)
    if (a0 != 0) goto label_0x6cd0f8;                           // 0x006cd0e8: bnez $a0, 0x6cd0f8
    s0 = a3;                                                    // 0x006cd0ec: move $s0, $a3
    goto label_0x6cd1d0;                                        // 0x006cd0f0: b 0x6cd1d0
    t0 = 0x2722;                                                // 0x006cd0f4: addiu $t0, $zero, 0x2722
label_0x6cd0f8:
    a1 = 0x103;                                                 // 0x006cd0f8: addiu $a1, $zero, 0x103
    a2 = 0;                                                     // 0x006cd0fc: move $a2, $zero
    func_006dd768();  // 6dd768                                 // 0x006cd100: jal 0x6dd768
    a3 = sp;                                                    // 0x006cd104: move $a3, $sp
    t0 = v0;                                                    // 0x006cd108: move $t0, $v0
    if (t0 != 0) goto label_0x6cd1d4;                           // 0x006cd10c: bnez $t0, 0x6cd1d4
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006cd110: ld $ra, 0x60($sp)
    v0 = *(int32_t*)(sp);                                       // 0x006cd114: lw $v0, 0($sp)
    if (v0 != s1) goto label_0x6cd1d4;                          // 0x006cd118: bne $v0, $s1, 0x6cd1d4
    t0 = 0x2711;                                                // 0x006cd11c: addiu $t0, $zero, 0x2711
    a0 = *(int32_t*)((s3) + 0x1c);                              // 0x006cd120: lw $a0, 0x1c($s3)
    t0 = s4;                                                    // 0x006cd124: move $t0, $s4
    a1 = s0;                                                    // 0x006cd128: move $a1, $s0
    a2 = s2;                                                    // 0x006cd12c: move $a2, $s2
    a3 = s1;                                                    // 0x006cd130: move $a3, $s1
    t1 = s1;                                                    // 0x006cd134: move $t1, $s1
    func_006dd6b0();  // 6dd6b0                                 // 0x006cd138: jal 0x6dd6b0
    t2 = 0;                                                     // 0x006cd13c: move $t2, $zero
    t0 = v0;                                                    // 0x006cd140: move $t0, $v0
    if (t0 == 0) { v1 = *(int32_t*)(s2); goto label_0x6cd154; } // 0x006cd144: beqzl $t0, 0x6cd154
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd148: lw $v1, 0($s2)
    goto label_0x6cd1d0;                                        // 0x006cd14c: b 0x6cd1d0
    t0 = 0x2711;                                                // 0x006cd150: addiu $t0, $zero, 0x2711
label_0x6cd154:
    a0 = *(int32_t*)(sp);                                       // 0x006cd154: lw $a0, 0($sp)
    v0 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x006cd158: sltu $v0, $v1, $a0
    if (v0 == 0) goto label_0x6cd1c4;                           // 0x006cd15c: beqz $v0, 0x6cd1c4
    a3 = s1 - v1;                                               // 0x006cd160: subu $a3, $s1, $v1
    a1 = s1 + -1;                                               // 0x006cd164: addiu $a1, $s1, -1
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x006cd168: slt $v0, $a1, $a3
    if (v0 != 0) goto label_0x6cd198;                           // 0x006cd16c: bnez $v0, 0x6cd198
    a2 = v1 + -1;                                               // 0x006cd170: addiu $a2, $v1, -1
    /* nop */                                                   // 0x006cd174: nop 
label_0x6cd178:
    v0 = s0 + a2;                                               // 0x006cd178: addu $v0, $s0, $a2
    a0 = s0 + a1;                                               // 0x006cd17c: addu $a0, $s0, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006cd180: lbu $v1, 0($v0)
    a1 = a1 + -1;                                               // 0x006cd184: addiu $a1, $a1, -1
    a2 = a2 + -1;                                               // 0x006cd188: addiu $a2, $a2, -1
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x006cd18c: slt $v0, $a1, $a3
    if (v0 == 0) goto label_0x6cd178;                           // 0x006cd190: beqz $v0, 0x6cd178
    *(uint8_t*)(a0) = v1;                                       // 0x006cd194: sb $v1, 0($a0)
label_0x6cd198:
    if (a1 < 0) { *(uint32_t*)(s2) = s1; goto label_0x6cd1d0; } // 0x006cd198: bltzl $a1, 0x6cd1d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd19c: sw $s1, 0($s2)
label_0x6cd1a0:
    v0 = s0 + a1;                                               // 0x006cd1a0: addu $v0, $s0, $a1
    *(uint8_t*)(v0) = 0;                                        // 0x006cd1a4: sb $zero, 0($v0)
    a1 = a1 + -1;                                               // 0x006cd1a8: addiu $a1, $a1, -1
    /* nop */                                                   // 0x006cd1ac: nop 
    /* nop */                                                   // 0x006cd1b0: nop 
    if (a1 >= 0) goto label_0x6cd1a0;                           // 0x006cd1b4: bgez $a1, 0x6cd1a0
    /* nop */                                                   // 0x006cd1b8: nop 
    goto label_0x6cd1d0;                                        // 0x006cd1bc: b 0x6cd1d0
    *(uint32_t*)(s2) = s1;                                      // 0x006cd1c0: sw $s1, 0($s2)
label_0x6cd1c4:
    v0 = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x006cd1c4: sltu $v0, $a0, $v1
    t0 = 0x2711;                                                // 0x006cd1c8: addiu $t0, $zero, 0x2711
    if (v0 == 0) t0 = 0;                                        // 0x006cd1cc: movz $t0, $zero, $v0
label_0x6cd1d0:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006cd1d0: ld $ra, 0x60($sp)
label_0x6cd1d4:
    v0 = t0;                                                    // 0x006cd1d4: move $v0, $t0
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006cd1d8: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006cd1dc: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006cd1e0: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006cd1e4: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006cd1e8: ld $s0, 0x10($sp)
    return;                                                     // 0x006cd1ec: jr $ra
    sp = sp + 0x70;                                             // 0x006cd1f0: addiu $sp, $sp, 0x70
}