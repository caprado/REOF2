void func_006d00b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d00b8: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006d00bc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d00c0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d00c4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006d00c8: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d00cc: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d00d0: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d00d4: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006d00d8: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d00dc: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006d00e0: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d00e4: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006d00e8: move $s3, $t0
    if (v0 == 0) goto label_0x6d0130;                           // 0x006d00ec: beqz $v0, 0x6d0130
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d00f0: sd $ra, 0x30($sp)
    s2 = 0x9f8 << 16;                                           // 0x006d00f4: lui $s2, 0x9f8
    s2 = 0x09f8ed17;  // s2 | 0xed17                            // 0x006d00f8: ori $s2, $s2, 0xed17
    a0 = s0 - s5;                                               // 0x006d00fc: subu $a0, $s0, $s5
label_0x6d0100:
    a1 = s4;                                                    // 0x006d0100: move $a1, $s4
    func_006cff38();  // 6cff38                                 // 0x006d0104: jal 0x6cff38
    a2 = s3;                                                    // 0x006d0108: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6d0124; }          // 0x006d010c: blezl $v0, 0x6d0124
    /* (delay slot executed only when the branch above is taken) */  // 0x006d0110: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006d0114: lw $v0, 0($s0)
    v0 = v0 ^ s2;                                               // 0x006d0118: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x006d011c: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006d0120: addiu $s0, $s0, 4
label_0x6d0124:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d0124: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6d0100;                           // 0x006d0128: bnez $v0, 0x6d0100
    a0 = s0 - s5;                                               // 0x006d012c: subu $a0, $s0, $s5
label_0x6d0130:
    s0 = *(int64_t*)(sp);                                       // 0x006d0130: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006d0134: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d0138: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d013c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d0140: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d0144: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d0148: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d014c: ld $ra, 0x30($sp)
    return;                                                     // 0x006d0150: jr $ra
    sp = sp + 0x40;                                             // 0x006d0154: addiu $sp, $sp, 0x40
}