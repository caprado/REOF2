void func_006e88d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006e88d8: addiu $sp, $sp, -0x80
    v0 = 0x30;                                                  // 0x006e88dc: addiu $v0, $zero, 0x30
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e88e0: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006e88e4: sd $s4, 0x50($sp)
    s1 = a0;                                                    // 0x006e88e8: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e88ec: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e88f0: sd $s2, 0x30($sp)
    s3 = 0;                                                     // 0x006e88f4: move $s3, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e88f8: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006e88fc: sd $ra, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006e8900: sd $s5, 0x60($sp)
    func_006d4708();  // 6d4708                                 // 0x006e8904: jal 0x6d4708
    *(uint8_t*)(sp) = v0;                                       // 0x006e8908: sb $v0, 0($sp)
    func_006d67c8();  // 6d67c8                                 // 0x006e890c: jal 0x6d67c8
    s0 = v0;                                                    // 0x006e8910: move $s0, $v0
    a1 = v0;                                                    // 0x006e8914: move $a1, $v0
    func_006d1d18();  // 6d1d18                                 // 0x006e8918: jal 0x6d1d18
    a0 = s0;                                                    // 0x006e891c: move $a0, $s0
    func_006d44f8();  // 6d44f8                                 // 0x006e8920: jal 0x6d44f8
    a0 = s0;                                                    // 0x006e8924: move $a0, $s0
    s4 = v0;                                                    // 0x006e8928: move $s4, $v0
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006e892c: lw $v0, 0x50($s1)
    v1 = *(int32_t*)((v0) + 0xa4);                              // 0x006e8930: lw $v1, 0xa4($v0)
    if (v1 == 0) goto label_0x6e89d4;                           // 0x006e8934: beqz $v1, 0x6e89d4
    s2 = v0 + 0xa8;                                             // 0x006e8938: addiu $s2, $v0, 0xa8
    s5 = sp + 4;                                                // 0x006e893c: addiu $s5, $sp, 4
    a0 = s0;                                                    // 0x006e8940: move $a0, $s0
    /* nop */                                                   // 0x006e8944: nop 
label_0x6e8948:
    func_006d1d18();  // 6d1d18                                 // 0x006e8948: jal 0x6d1d18
    a1 = 0;                                                     // 0x006e894c: move $a1, $zero
    s3 = s3 + s4;                                               // 0x006e8950: addu $s3, $s3, $s4
    a1 = *(int32_t*)((s1) + 0xb0);                              // 0x006e8954: lw $a1, 0xb0($s1)
    a0 = s0;                                                    // 0x006e8958: move $a0, $s0
    a2 = *(int32_t*)((a1) + 0x10);                              // 0x006e895c: lw $a2, 0x10($a1)
    func_006d1e00();  // 6d1e00                                 // 0x006e8960: jal 0x6d1e00
    a1 = a1 + 0x14;                                             // 0x006e8964: addiu $a1, $a1, 0x14
    a0 = s0;                                                    // 0x006e8968: move $a0, $s0
    a1 = sp;                                                    // 0x006e896c: move $a1, $sp
    func_006d1e00();  // 6d1e00                                 // 0x006e8970: jal 0x6d1e00
    a2 = 1;                                                     // 0x006e8974: addiu $a2, $zero, 1
    v0 = *(uint8_t*)(sp);                                       // 0x006e8978: lbu $v0, 0($sp)
    a0 = s0;                                                    // 0x006e897c: move $a0, $s0
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006e8980: lw $v1, 0x50($s1)
    v0 = v0 + 1;                                                // 0x006e8984: addiu $v0, $v0, 1
    *(uint8_t*)(sp) = v0;                                       // 0x006e8988: sb $v0, 0($sp)
    a1 = v1 + 0x70;                                             // 0x006e898c: addiu $a1, $v1, 0x70
    func_006d1e00();  // 6d1e00                                 // 0x006e8990: jal 0x6d1e00
    a2 = *(int32_t*)((v1) + 0x6c);                              // 0x006e8994: lw $a2, 0x6c($v1)
    a1 = *(int32_t*)((s1) + 0x50);                              // 0x006e8998: lw $a1, 0x50($s1)
    a0 = s0;                                                    // 0x006e899c: move $a0, $s0
    a2 = *(int32_t*)((a1) + 0x90);                              // 0x006e89a0: lw $a2, 0x90($a1)
    func_006d1e00();  // 6d1e00                                 // 0x006e89a4: jal 0x6d1e00
    a1 = a1 + 0x94;                                             // 0x006e89a8: addiu $a1, $a1, 0x94
    a1 = s2;                                                    // 0x006e89ac: move $a1, $s2
    a0 = s0;                                                    // 0x006e89b0: move $a0, $s0
    a2 = s5;                                                    // 0x006e89b4: move $a2, $s5
    func_006d1e30();  // 6d1e30                                 // 0x006e89b8: jal 0x6d1e30
    s2 = s2 + s4;                                               // 0x006e89bc: addu $s2, $s2, $s4
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006e89c0: lw $v1, 0x50($s1)
    v0 = *(int32_t*)((v1) + 0xa4);                              // 0x006e89c4: lw $v0, 0xa4($v1)
    v0 = ((unsigned)s3 < (unsigned)v0) ? 1 : 0;                 // 0x006e89c8: sltu $v0, $s3, $v0
    if (v0 != 0) goto label_0x6e8948;                           // 0x006e89cc: bnez $v0, 0x6e8948
    a0 = s0;                                                    // 0x006e89d0: move $a0, $s0
label_0x6e89d4:
    func_006d4780();  // 6d4780                                 // 0x006e89d4: jal 0x6d4780
    a0 = s0;                                                    // 0x006e89d8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006e89dc: ld $ra, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006e89e0: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006e89e4: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e89e8: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e89ec: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e89f0: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e89f4: ld $s0, 0x10($sp)
    return;                                                     // 0x006e89f8: jr $ra
    sp = sp + 0x80;                                             // 0x006e89fc: addiu $sp, $sp, 0x80
}