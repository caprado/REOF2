void func_006d09e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d09e0: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006d09e4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d09e8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d09ec: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006d09f0: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d09f4: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d09f8: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d09fc: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006d0a00: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d0a04: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006d0a08: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d0a0c: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006d0a10: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006d0a14: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x6d0a70;                           // 0x006d0a18: beqz $v0, 0x6d0a70
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006d0a1c: sd $ra, 0x38($sp)
    s2 = 0xff << 16;                                            // 0x006d0a20: lui $s2, 0xff
    s6 = 0xff00 << 16;                                          // 0x006d0a24: lui $s6, 0xff00
    s2 = 0x00ffffff;  // s2 | 0xffff                            // 0x006d0a28: ori $s2, $s2, 0xffff
    a0 = s0 - s5;                                               // 0x006d0a2c: subu $a0, $s0, $s5
label_0x6d0a30:
    a1 = s4;                                                    // 0x006d0a30: move $a1, $s4
    func_006cff38();  // 6cff38                                 // 0x006d0a34: jal 0x6cff38
    a2 = s3;                                                    // 0x006d0a38: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6d0a64; }          // 0x006d0a3c: blezl $v0, 0x6d0a64
    /* (delay slot executed only when the branch above is taken) */  // 0x006d0a40: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006d0a44: lw $v0, 0($s0)
    v1 = v0 << 0x18;                                            // 0x006d0a48: sll $v1, $v0, 0x18
    v0 = v0 >> 8;                                               // 0x006d0a4c: sra $v0, $v0, 8
    v0 = v0 & s2;                                               // 0x006d0a50: and $v0, $v0, $s2
    v1 = v1 & s6;                                               // 0x006d0a54: and $v1, $v1, $s6
    v0 = v0 | v1;                                               // 0x006d0a58: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006d0a5c: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006d0a60: addiu $s0, $s0, 4
label_0x6d0a64:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d0a64: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6d0a30;                           // 0x006d0a68: bnez $v0, 0x6d0a30
    a0 = s0 - s5;                                               // 0x006d0a6c: subu $a0, $s0, $s5
label_0x6d0a70:
    s0 = *(int64_t*)(sp);                                       // 0x006d0a70: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006d0a74: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d0a78: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d0a7c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d0a80: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d0a84: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d0a88: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006d0a8c: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006d0a90: ld $ra, 0x38($sp)
    return;                                                     // 0x006d0a94: jr $ra
    sp = sp + 0x40;                                             // 0x006d0a98: addiu $sp, $sp, 0x40
}