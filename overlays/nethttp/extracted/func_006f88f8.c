void func_006f88f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006f88f8: addiu $sp, $sp, -0x90
    v1 = t1 & 1;                                                // 0x006f88fc: andi $v1, $t1, 1
    v0 = (unsigned)t1 >> 0x1f;                                  // 0x006f8900: srl $v0, $t1, 0x1f
    *(uint64_t*)(sp) = s0;                                      // 0x006f8904: sd $s0, 0($sp)
    t1 = t1 + v0;                                               // 0x006f8908: addu $t1, $t1, $v0
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006f890c: sd $s7, 0x70($sp)
    s0 = t1 >> 1;                                               // 0x006f8910: sra $s0, $t1, 1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f8914: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f8918: sd $s3, 0x30($sp)
    s7 = t0 + s0;                                               // 0x006f891c: addu $s7, $t0, $s0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006f8920: sd $s6, 0x60($sp)
    s3 = a1;                                                    // 0x006f8924: move $s3, $a1
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006f8928: sd $s5, 0x50($sp)
    s6 = t2;                                                    // 0x006f892c: move $s6, $t2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f8930: sd $s2, 0x20($sp)
    s5 = a2;                                                    // 0x006f8934: move $s5, $a2
    s4 = *(int32_t*)((sp) + 0x90);                              // 0x006f8938: lw $s4, 0x90($sp)
    s2 = a3;                                                    // 0x006f893c: move $s2, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f8940: sd $s1, 0x10($sp)
    s0 = s0 + v1;                                               // 0x006f8944: addu $s0, $s0, $v1
    a1 = t0;                                                    // 0x006f8948: move $a1, $t0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006f894c: sd $ra, 0x80($sp)
    s1 = t3;                                                    // 0x006f8950: move $s1, $t3
    a2 = s0;                                                    // 0x006f8954: move $a2, $s0
    a3 = s5;                                                    // 0x006f8958: move $a3, $s5
    t0 = s2;                                                    // 0x006f895c: move $t0, $s2
    t1 = s6;                                                    // 0x006f8960: move $t1, $s6
    func_006f8730();  // 6f8730                                 // 0x006f8964: jal 0x6f8730
    t2 = s4;                                                    // 0x006f8968: move $t2, $s4
    if (v0 == 0) goto label_0x6f8998;                           // 0x006f896c: beqz $v0, 0x6f8998
    a0 = s3;                                                    // 0x006f8970: move $a0, $s3
    a1 = s7;                                                    // 0x006f8974: move $a1, $s7
    a2 = s0;                                                    // 0x006f8978: move $a2, $s0
    a3 = s5;                                                    // 0x006f897c: move $a3, $s5
    t0 = s2;                                                    // 0x006f8980: move $t0, $s2
    t1 = s1;                                                    // 0x006f8984: move $t1, $s1
    func_006f8730();  // 6f8730                                 // 0x006f8988: jal 0x6f8730
    t2 = s4;                                                    // 0x006f898c: move $t2, $s4
    if (v0 != 0) goto label_0x6f89a0;                           // 0x006f8990: bnez $v0, 0x6f89a0
    /* nop */                                                   // 0x006f8994: nop 
label_0x6f8998:
    goto label_0x6f89d8;                                        // 0x006f8998: b 0x6f89d8
    v0 = 0;                                                     // 0x006f899c: move $v0, $zero
label_0x6f89a0:
    if (s4 <= 0) goto label_0x6f89d4;                           // 0x006f89a0: blez $s4, 0x6f89d4
    a1 = 0;                                                     // 0x006f89a4: move $a1, $zero
    t1 = s6;                                                    // 0x006f89a8: move $t1, $s6
    /* nop */                                                   // 0x006f89ac: nop 
label_0x6f89b0:
    v1 = s1 + a1;                                               // 0x006f89b0: addu $v1, $s1, $a1
    v0 = *(uint8_t*)(t1);                                       // 0x006f89b4: lbu $v0, 0($t1)
    a0 = *(uint8_t*)(v1);                                       // 0x006f89b8: lbu $a0, 0($v1)
    a1 = a1 + 1;                                                // 0x006f89bc: addiu $a1, $a1, 1
    v1 = (a1 < s4) ? 1 : 0;                                     // 0x006f89c0: slt $v1, $a1, $s4
    v0 = v0 ^ a0;                                               // 0x006f89c4: xor $v0, $v0, $a0
    *(uint8_t*)(t1) = v0;                                       // 0x006f89c8: sb $v0, 0($t1)
    if (v1 != 0) goto label_0x6f89b0;                           // 0x006f89cc: bnez $v1, 0x6f89b0
    t1 = t1 + 1;                                                // 0x006f89d0: addiu $t1, $t1, 1
label_0x6f89d4:
    v0 = 1;                                                     // 0x006f89d4: addiu $v0, $zero, 1
label_0x6f89d8:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006f89d8: ld $ra, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006f89dc: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006f89e0: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006f89e4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006f89e8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f89ec: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f89f0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f89f4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f89f8: ld $s0, 0($sp)
    return;                                                     // 0x006f89fc: jr $ra
    sp = sp + 0x90;                                             // 0x006f8a00: addiu $sp, $sp, 0x90
}