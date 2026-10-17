void func_006d0c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d0c50: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006d0c54: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d0c58: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d0c5c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006d0c60: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d0c64: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d0c68: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006d0c6c: sd $s6, 0x30($sp)
    s6 = a3;                                                    // 0x006d0c70: move $s6, $a3
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006d0c74: sd $s7, 0x38($sp)
    s7 = a2;                                                    // 0x006d0c78: move $s7, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d0c7c: sd $s2, 0x10($sp)
    s5 = t0;                                                    // 0x006d0c80: move $s5, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d0c84: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d0c88: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006d0c8c: sd $fp, 0x40($sp)
    if (v0 == 0) goto label_0x6d0d28;                           // 0x006d0c90: beqz $v0, 0x6d0d28
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006d0c94: sd $ra, 0x48($sp)
    s4 = 0xa951 << 16;                                          // 0x006d0c98: lui $s4, 0xa951
    s3 = 0xff << 16;                                            // 0x006d0c9c: lui $s3, 0xff
    fp = 0xff << 16;                                            // 0x006d0ca0: lui $fp, 0xff
    s2 = 0xff00 << 16;                                          // 0x006d0ca4: lui $s2, 0xff00
    s4 = 0xa95128c3;  // s4 | 0x28c3                            // 0x006d0ca8: ori $s4, $s4, 0x28c3
    s3 = 0x00ffffff;  // s3 | 0xffff                            // 0x006d0cac: ori $s3, $s3, 0xffff
    a0 = s0 - s7;                                               // 0x006d0cb0: subu $a0, $s0, $s7
    /* nop */                                                   // 0x006d0cb4: nop 
label_0x6d0cb8:
    a1 = s6;                                                    // 0x006d0cb8: move $a1, $s6
    func_006cff38();  // 6cff38                                 // 0x006d0cbc: jal 0x6cff38
    a2 = s5;                                                    // 0x006d0cc0: move $a2, $s5
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6d0d1c; }          // 0x006d0cc4: blezl $v0, 0x6d0d1c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d0cc8: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006d0ccc: lw $v1, 0($s0)
    a1 = v1 << 0x10;                                            // 0x006d0cd0: sll $a1, $v1, 0x10
    v0 = v1 << 8;                                               // 0x006d0cd4: sll $v0, $v1, 8
    a0 = v1 >> 8;                                               // 0x006d0cd8: sra $a0, $v1, 8
    v1 = v1 >> 0x10;                                            // 0x006d0cdc: sra $v1, $v1, 0x10
    v0 = v0 & 0xff00;                                           // 0x006d0ce0: andi $v0, $v0, 0xff00
    a0 = a0 & fp;                                               // 0x006d0ce4: and $a0, $a0, $fp
    v1 = v1 & 0xff;                                             // 0x006d0ce8: andi $v1, $v1, 0xff
    a1 = a1 & s2;                                               // 0x006d0cec: and $a1, $a1, $s2
    v1 = v1 | a1;                                               // 0x006d0cf0: or $v1, $v1, $a1
    v0 = v0 | a0;                                               // 0x006d0cf4: or $v0, $v0, $a0
    v0 = v0 | v1;                                               // 0x006d0cf8: or $v0, $v0, $v1
    v0 = v0 ^ s4;                                               // 0x006d0cfc: xor $v0, $v0, $s4
    v1 = v0 << 0x18;                                            // 0x006d0d00: sll $v1, $v0, 0x18
    v0 = v0 >> 8;                                               // 0x006d0d04: sra $v0, $v0, 8
    v0 = v0 & s3;                                               // 0x006d0d08: and $v0, $v0, $s3
    v1 = v1 & s2;                                               // 0x006d0d0c: and $v1, $v1, $s2
    v0 = v0 | v1;                                               // 0x006d0d10: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006d0d14: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006d0d18: addiu $s0, $s0, 4
label_0x6d0d1c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d0d1c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6d0cb8;                           // 0x006d0d20: bnez $v0, 0x6d0cb8
    a0 = s0 - s7;                                               // 0x006d0d24: subu $a0, $s0, $s7
label_0x6d0d28:
    s0 = *(int64_t*)(sp);                                       // 0x006d0d28: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006d0d2c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d0d30: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d0d34: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d0d38: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d0d3c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d0d40: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006d0d44: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006d0d48: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006d0d4c: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006d0d50: ld $ra, 0x48($sp)
    return;                                                     // 0x006d0d54: jr $ra
    sp = sp + 0x50;                                             // 0x006d0d58: addiu $sp, $sp, 0x50
}