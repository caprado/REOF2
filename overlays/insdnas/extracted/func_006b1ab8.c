void func_006b1ab8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b1ab8: addiu $sp, $sp, -0x30
    v0 = a3;                                                    // 0x006b1abc: move $v0, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b1ac0: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x006b1ac4: move $s2, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b1ac8: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006b1acc: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b1ad0: sd $s1, 0x18($sp)
    s1 = a1 ^ s2;                                               // 0x006b1ad4: xor $s1, $a1, $s2
    t1 = v0 & 1;                                                // 0x006b1ad8: andi $t1, $v0, 1
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b1adc: sd $ra, 0x28($sp)
    a3 = sp + 8;                                                // 0x006b1ae0: addiu $a3, $sp, 8
    a2 = sp + 4;                                                // 0x006b1ae4: addiu $a2, $sp, 4
    a1 = sp;                                                    // 0x006b1ae8: move $a1, $sp
    t0 = s0 - s1;                                               // 0x006b1aec: subu $t0, $s0, $s1
    v1 = s0 + -0x14;                                            // 0x006b1af0: addiu $v1, $s0, -0x14
    if (t1 == 0) goto label_0x6b1b00;                           // 0x006b1af4: beqz $t1, 0x6b1b00
    a0 = (unsigned)v0 >> 1;                                     // 0x006b1af8: srl $a0, $v0, 1
    v1 = t0 + -0x14;                                            // 0x006b1afc: addiu $v1, $t0, -0x14
label_0x6b1b00:
    if (t1 != 0) { *(uint32_t*)(v1) = 0; goto label_0x6b1b40; } // 0x006b1b00: bnezl $t1, 0x6b1b40
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1b04: sw $zero, 0($v1)
    *(uint32_t*)(v1) = v1;                                      // 0x006b1b08: sw $v1, 0($v1)
    a1 = sp;                                                    // 0x006b1b0c: move $a1, $sp
    func_006b1b90();  // 6b1b90                                 // 0x006b1b10: jal 0x6b1b90
    a3 = sp + 8;                                                // 0x006b1b14: addiu $a3, $sp, 8
    a0 = s0;                                                    // 0x006b1b18: move $a0, $s0
    a2 = *(int32_t*)(sp);                                       // 0x006b1b1c: lw $a2, 0($sp)
    a1 = a0 + s1;                                               // 0x006b1b20: addu $a1, $a0, $s1
    t0 = *(int32_t*)((sp) + 4);                                 // 0x006b1b24: lw $t0, 4($sp)
    a3 = s2;                                                    // 0x006b1b28: move $a3, $s2
    t1 = *(int32_t*)((sp) + 8);                                 // 0x006b1b2c: lw $t1, 8($sp)
    func_006b2418();  // 6b2418                                 // 0x006b1b30: jal 0x6b2418
    a2 = a0 - a2;                                               // 0x006b1b34: subu $a2, $a0, $a2
    goto label_0x6b1b68;                                        // 0x006b1b38: b 0x6b1b68
    /* nop */                                                   // 0x006b1b3c: nop 
label_0x6b1b40:
    func_006b1b90();  // 6b1b90                                 // 0x006b1b40: jal 0x6b1b90
    a2 = sp + 4;                                                // 0x006b1b44: addiu $a2, $sp, 4
    a0 = s0 - s1;                                               // 0x006b1b48: subu $a0, $s0, $s1
    a2 = *(int32_t*)(sp);                                       // 0x006b1b4c: lw $a2, 0($sp)
    a1 = s0;                                                    // 0x006b1b50: move $a1, $s0
    t0 = *(int32_t*)((sp) + 4);                                 // 0x006b1b54: lw $t0, 4($sp)
    a3 = s2;                                                    // 0x006b1b58: move $a3, $s2
    t1 = *(int32_t*)((sp) + 8);                                 // 0x006b1b5c: lw $t1, 8($sp)
    func_006b1cf0();  // 6b1cf0                                 // 0x006b1b60: jal 0x6b1cf0
    a2 = a0 - a2;                                               // 0x006b1b64: subu $a2, $a0, $a2
label_0x6b1b68:
    func_00114560();  // 114560                                 // 0x006b1b68: jal 0x114560
    a0 = 0;                                                     // 0x006b1b6c: move $a0, $zero
    func_00114560();  // 114560                                 // 0x006b1b70: jal 0x114560
    a0 = 2;                                                     // 0x006b1b74: addiu $a0, $zero, 2
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b1b78: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b1b7c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b1b80: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b1b84: ld $ra, 0x28($sp)
    return;                                                     // 0x006b1b88: jr $ra
    sp = sp + 0x30;                                             // 0x006b1b8c: addiu $sp, $sp, 0x30
}