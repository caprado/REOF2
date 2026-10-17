void func_006cc0a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006cc0a8: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006cc0ac: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006cc0b0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006cc0b4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006cc0b8: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006cc0bc: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006cc0c0: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006cc0c4: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006cc0c8: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006cc0cc: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006cc0d0: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006cc0d4: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006cc0d8: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006cc0dc: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x6cc138;                           // 0x006cc0e0: beqz $v0, 0x6cc138
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006cc0e4: sd $ra, 0x38($sp)
    s2 = 0x9f8 << 16;                                           // 0x006cc0e8: lui $s2, 0x9f8
    s6 = -0x2000;                                               // 0x006cc0ec: addiu $s6, $zero, -0x2000
    s2 = 0x09f8ed17;  // s2 | 0xed17                            // 0x006cc0f0: ori $s2, $s2, 0xed17
    a0 = s0 - s5;                                               // 0x006cc0f4: subu $a0, $s0, $s5
label_0x6cc0f8:
    a1 = s4;                                                    // 0x006cc0f8: move $a1, $s4
    func_006d7a78();  // 6d7a78                                 // 0x006cc0fc: jal 0x6d7a78
    a2 = s3;                                                    // 0x006cc100: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6cc12c; }          // 0x006cc104: blezl $v0, 0x6cc12c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cc108: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006cc10c: lw $v1, 0($s0)
    v0 = v1 << 0xd;                                             // 0x006cc110: sll $v0, $v1, 0xd
    v1 = (unsigned)v1 >> 0x13;                                  // 0x006cc114: srl $v1, $v1, 0x13
    v0 = v0 & s6;                                               // 0x006cc118: and $v0, $v0, $s6
    v0 = v0 | v1;                                               // 0x006cc11c: or $v0, $v0, $v1
    v0 = v0 ^ s2;                                               // 0x006cc120: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x006cc124: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006cc128: addiu $s0, $s0, 4
label_0x6cc12c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006cc12c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6cc0f8;                           // 0x006cc130: bnez $v0, 0x6cc0f8
    a0 = s0 - s5;                                               // 0x006cc134: subu $a0, $s0, $s5
label_0x6cc138:
    s0 = *(int64_t*)(sp);                                       // 0x006cc138: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006cc13c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006cc140: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006cc144: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006cc148: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006cc14c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006cc150: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006cc154: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006cc158: ld $ra, 0x38($sp)
    return;                                                     // 0x006cc15c: jr $ra
    sp = sp + 0x40;                                             // 0x006cc160: addiu $sp, $sp, 0x40
}