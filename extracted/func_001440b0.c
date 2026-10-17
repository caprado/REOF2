void func_001440b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x001440b0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x001440b4: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x001440b8: sd $s6, 0x60($sp)
    s7 = 1;                                                     // 0x001440bc: addiu $s7, $zero, 1
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x001440c0: sd $s5, 0x50($sp)
    s6 = 0x22;                                                  // 0x001440c4: addiu $s6, $zero, 0x22
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x001440c8: sd $s4, 0x40($sp)
    s5 = 0x23;                                                  // 0x001440cc: addiu $s5, $zero, 0x23
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x001440d0: sd $s3, 0x30($sp)
    s4 = 0x22 << 16;                                            // 0x001440d4: lui $s4, 0x22
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x001440d8: sd $s2, 0x20($sp)
    s3 = 0xf;                                                   // 0x001440dc: addiu $s3, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x001440e0: sd $s1, 0x10($sp)
    s2 = 0;                                                     // 0x001440e4: move $s2, $zero
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x001440e8: sd $ra, 0x80($sp)
    s1 = a0;                                                    // 0x001440ec: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x001440f0: sd $s0, 0($sp)
    a0 = s1;                                                    // 0x001440f4: move $a0, $s1
label_0x1440f8:
    func_00145208();  // 145208                                 // 0x001440f8: jal 0x145208
    a1 = 0;                                                     // 0x001440fc: move $a1, $zero
    s0 = v0;                                                    // 0x00144100: move $s0, $v0
    if (s0 == s6) goto label_0x144164;                          // 0x00144104: beq $s0, $s6, 0x144164
    v0 = ((unsigned)s0 < (unsigned)0x23) ? 1 : 0;               // 0x00144108: sltiu $v0, $s0, 0x23
    if (v0 == 0) goto label_0x144124;                           // 0x0014410c: beqz $v0, 0x144124
    /* nop */                                                   // 0x00144110: nop 
    if (s0 == 0) goto label_0x144138;                           // 0x00144114: beqz $s0, 0x144138
    a0 = s1;                                                    // 0x00144118: move $a0, $s1
    goto label_0x144184;                                        // 0x0014411c: b 0x144184
    s2 = s2 + s0;                                               // 0x00144120: addu $s2, $s2, $s0
label_0x144124:
    if (s0 != s5) { s2 = s2 + s0; goto label_0x144184; }        // 0x00144124: bnel $s0, $s5, 0x144184
    /* (delay slot executed only when the branch above is taken) */  // 0x00144128: addu $s2, $s2, $s0
    v0 = 1;                                                     // 0x0014412c: addiu $v0, $zero, 1
    goto label_0x144188;                                        // 0x00144130: b 0x144188
    s2 = s2 + 0x21;                                             // 0x00144134: addiu $s2, $s2, 0x21
label_0x144138:
    func_00145478();  // 145478                                 // 0x00144138: jal 0x145478
    a1 = 0xb;                                                   // 0x0014413c: addiu $a1, $zero, 0xb
    v1 = v0;                                                    // 0x00144140: move $v1, $v0
    v0 = *(int32_t*)((s1) + 0x860);                             // 0x00144144: lw $v0, 0x860($s1)
    if (v0 == 0) goto label_0x14416c;                           // 0x00144148: beqz $v0, 0x14416c
    a1 = s4 + 0x6668;                                           // 0x0014414c: addiu $a1, $s4, 0x6668
    if (v1 != s3) goto label_0x144170;                          // 0x00144150: bne $v1, $s3, 0x144170
    a2 = s0;                                                    // 0x00144154: move $a2, $s0
    a0 = s1;                                                    // 0x00144158: move $a0, $s1
    func_00145598();  // 145598                                 // 0x0014415c: jal 0x145598
    a1 = 0xb;                                                   // 0x00144160: addiu $a1, $zero, 0xb
label_0x144164:
    goto label_0x144188;                                        // 0x00144164: b 0x144188
    v0 = 1;                                                     // 0x00144168: addiu $v0, $zero, 1
label_0x14416c:
    a2 = s0;                                                    // 0x0014416c: move $a2, $s0
label_0x144170:
    func_001484f8();  // 1484f8                                 // 0x00144170: jal 0x1484f8
    a0 = s1;                                                    // 0x00144174: move $a0, $s1
    *(uint32_t*)((s1) + 0x134) = s7;                            // 0x00144178: sw $s7, 0x134($s1)
    goto label_0x144194;                                        // 0x0014417c: b 0x144194
    v0 = 1;                                                     // 0x00144180: addiu $v0, $zero, 1
label_0x144184:
    v0 = 0;                                                     // 0x00144184: move $v0, $zero
label_0x144188:
    if (v0 != 0) goto label_0x1440f8;                           // 0x00144188: bnez $v0, 0x1440f8
    a0 = s1;                                                    // 0x0014418c: move $a0, $s1
    v0 = s2;                                                    // 0x00144190: move $v0, $s2
label_0x144194:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00144194: ld $ra, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x00144198: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x0014419c: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x001441a0: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x001441a4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x001441a8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x001441ac: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x001441b0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001441b4: ld $s0, 0($sp)
    return;                                                     // 0x001441b8: jr $ra
    sp = sp + 0x90;                                             // 0x001441bc: addiu $sp, $sp, 0x90
}