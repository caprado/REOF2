void func_006d0aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d0aa0: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006d0aa4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d0aa8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d0aac: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006d0ab0: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d0ab4: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d0ab8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d0abc: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x006d0ac0: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d0ac4: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x006d0ac8: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d0acc: sd $s5, 0x28($sp)
    s2 = t0;                                                    // 0x006d0ad0: move $s2, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006d0ad4: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x6d0b48;                           // 0x006d0ad8: beqz $v0, 0x6d0b48
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006d0adc: sd $ra, 0x38($sp)
    s6 = 0xff << 16;                                            // 0x006d0ae0: lui $s6, 0xff
    s5 = 0xff00 << 16;                                          // 0x006d0ae4: lui $s5, 0xff00
    a0 = s0 - s4;                                               // 0x006d0ae8: subu $a0, $s0, $s4
    /* nop */                                                   // 0x006d0aec: nop 
label_0x6d0af0:
    a1 = s3;                                                    // 0x006d0af0: move $a1, $s3
    func_006cff38();  // 6cff38                                 // 0x006d0af4: jal 0x6cff38
    a2 = s2;                                                    // 0x006d0af8: move $a2, $s2
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6d0b3c; }          // 0x006d0afc: blezl $v0, 0x6d0b3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d0b00: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006d0b04: lw $v0, 0($s0)
    a1 = v0 << 0x10;                                            // 0x006d0b08: sll $a1, $v0, 0x10
    v1 = v0 << 8;                                               // 0x006d0b0c: sll $v1, $v0, 8
    a0 = v0 >> 8;                                               // 0x006d0b10: sra $a0, $v0, 8
    v0 = v0 >> 0x10;                                            // 0x006d0b14: sra $v0, $v0, 0x10
    v1 = v1 & 0xff00;                                           // 0x006d0b18: andi $v1, $v1, 0xff00
    a0 = a0 & s6;                                               // 0x006d0b1c: and $a0, $a0, $s6
    v0 = v0 & 0xff;                                             // 0x006d0b20: andi $v0, $v0, 0xff
    a1 = a1 & s5;                                               // 0x006d0b24: and $a1, $a1, $s5
    v1 = v1 | a0;                                               // 0x006d0b28: or $v1, $v1, $a0
    v0 = v0 | a1;                                               // 0x006d0b2c: or $v0, $v0, $a1
    v1 = v1 | v0;                                               // 0x006d0b30: or $v1, $v1, $v0
    *(uint32_t*)(s0) = v1;                                      // 0x006d0b34: sw $v1, 0($s0)
    s0 = s0 + 4;                                                // 0x006d0b38: addiu $s0, $s0, 4
label_0x6d0b3c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d0b3c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6d0af0;                           // 0x006d0b40: bnez $v0, 0x6d0af0
    a0 = s0 - s4;                                               // 0x006d0b44: subu $a0, $s0, $s4
label_0x6d0b48:
    s0 = *(int64_t*)(sp);                                       // 0x006d0b48: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006d0b4c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d0b50: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d0b54: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d0b58: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d0b5c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d0b60: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006d0b64: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006d0b68: ld $ra, 0x38($sp)
    return;                                                     // 0x006d0b6c: jr $ra
    sp = sp + 0x40;                                             // 0x006d0b70: addiu $sp, $sp, 0x40
}