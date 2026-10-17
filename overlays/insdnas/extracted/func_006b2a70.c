void func_006b2a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b2a70: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006b2a74: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2a78: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b2a7c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b2a80: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b2a84: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006b2a88: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006b2a8c: sd $s7, 0x38($sp)
    s7 = a3;                                                    // 0x006b2a90: move $s7, $a3
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006b2a94: sd $fp, 0x40($sp)
    fp = a2;                                                    // 0x006b2a98: move $fp, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b2a9c: sd $s2, 0x10($sp)
    s6 = t0;                                                    // 0x006b2aa0: move $s6, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b2aa4: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b2aa8: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b2aac: sd $s5, 0x28($sp)
    if (v0 == 0) goto label_0x6b2b64;                           // 0x006b2ab0: beqz $v0, 0x6b2b64
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006b2ab4: sd $ra, 0x48($sp)
    s5 = 0x9f8 << 16;                                           // 0x006b2ab8: lui $s5, 0x9f8
    s4 = 0xff << 16;                                            // 0x006b2abc: lui $s4, 0xff
    s3 = 7 << 16;                                               // 0x006b2ac0: lui $s3, 7
    s5 = 0x09f8ed17;  // s5 | 0xed17                            // 0x006b2ac4: ori $s5, $s5, 0xed17
    s4 = 0x00ffffff;  // s4 | 0xffff                            // 0x006b2ac8: ori $s4, $s4, 0xffff
    s2 = 0xff00 << 16;                                          // 0x006b2acc: lui $s2, 0xff00
    s3 = 0x0007ffff;  // s3 | 0xffff                            // 0x006b2ad0: ori $s3, $s3, 0xffff
    a0 = s0 - fp;                                               // 0x006b2ad4: subu $a0, $s0, $fp
label_0x6b2ad8:
    a1 = s7;                                                    // 0x006b2ad8: move $a1, $s7
    func_006b1c48();  // 6b1c48                                 // 0x006b2adc: jal 0x6b1c48
    a2 = s6;                                                    // 0x006b2ae0: move $a2, $s6
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6b2b58; }          // 0x006b2ae4: blezl $v0, 0x6b2b58
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2ae8: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006b2aec: lw $v0, 0($s0)
    a2 = 0xff << 16;                                            // 0x006b2af0: lui $a2, 0xff
    v0 = v0 ^ s5;                                               // 0x006b2af4: xor $v0, $v0, $s5
    v1 = v0 << 0x18;                                            // 0x006b2af8: sll $v1, $v0, 0x18
    v0 = v0 >> 8;                                               // 0x006b2afc: sra $v0, $v0, 8
    v1 = v1 & s2;                                               // 0x006b2b00: and $v1, $v1, $s2
    v0 = v0 & s4;                                               // 0x006b2b04: and $v0, $v0, $s4
    v0 = v0 | v1;                                               // 0x006b2b08: or $v0, $v0, $v1
    v1 = 0xfff8 << 16;                                          // 0x006b2b0c: lui $v1, 0xfff8
    a0 = v0 << 0x13;                                            // 0x006b2b10: sll $a0, $v0, 0x13
    v0 = v0 >> 0xd;                                             // 0x006b2b14: sra $v0, $v0, 0xd
    a0 = a0 & v1;                                               // 0x006b2b18: and $a0, $a0, $v1
    v0 = v0 & s3;                                               // 0x006b2b1c: and $v0, $v0, $s3
    v0 = v0 | a0;                                               // 0x006b2b20: or $v0, $v0, $a0
    a1 = v0 << 0x10;                                            // 0x006b2b24: sll $a1, $v0, 0x10
    v1 = v0 << 8;                                               // 0x006b2b28: sll $v1, $v0, 8
    a0 = v0 >> 8;                                               // 0x006b2b2c: sra $a0, $v0, 8
    v0 = v0 >> 0x10;                                            // 0x006b2b30: sra $v0, $v0, 0x10
    v1 = v1 & 0xff00;                                           // 0x006b2b34: andi $v1, $v1, 0xff00
    a0 = a0 & a2;                                               // 0x006b2b38: and $a0, $a0, $a2
    v0 = v0 & 0xff;                                             // 0x006b2b3c: andi $v0, $v0, 0xff
    a1 = a1 & s2;                                               // 0x006b2b40: and $a1, $a1, $s2
    v1 = v1 | a0;                                               // 0x006b2b44: or $v1, $v1, $a0
    v0 = v0 | a1;                                               // 0x006b2b48: or $v0, $v0, $a1
    v1 = v1 | v0;                                               // 0x006b2b4c: or $v1, $v1, $v0
    *(uint32_t*)(s0) = v1;                                      // 0x006b2b50: sw $v1, 0($s0)
    s0 = s0 + 4;                                                // 0x006b2b54: addiu $s0, $s0, 4
label_0x6b2b58:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b2b58: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6b2ad8;                           // 0x006b2b5c: bnez $v0, 0x6b2ad8
    a0 = s0 - fp;                                               // 0x006b2b60: subu $a0, $s0, $fp
label_0x6b2b64:
    s0 = *(int64_t*)(sp);                                       // 0x006b2b64: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006b2b68: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b2b6c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b2b70: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b2b74: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b2b78: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b2b7c: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006b2b80: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006b2b84: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006b2b88: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006b2b8c: ld $ra, 0x48($sp)
    return;                                                     // 0x006b2b90: jr $ra
    sp = sp + 0x50;                                             // 0x006b2b94: addiu $sp, $sp, 0x50
}