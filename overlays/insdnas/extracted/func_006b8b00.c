void func_006b8b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b8b00: addiu $sp, $sp, -0x50
    v0 = 0;                                                     // 0x006b8b04: move $v0, $zero
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006b8b08: sd $s0, 0x30($sp)
    s0 = a0;                                                    // 0x006b8b0c: move $s0, $a0
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006b8b10: sd $s1, 0x38($sp)
    s1 = a1;                                                    // 0x006b8b14: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006b8b18: sd $s2, 0x40($sp)
    s2 = a2;                                                    // 0x006b8b1c: move $s2, $a2
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006b8b20: sd $ra, 0x48($sp)
    a0 = sp;                                                    // 0x006b8b24: move $a0, $sp
    a1 = sp + 0x20;                                             // 0x006b8b28: addiu $a1, $sp, 0x20
    if (a3 == 0) goto label_0x6b8b58;                           // 0x006b8b2c: beqz $a3, 0x6b8b58
    a2 = a3;                                                    // 0x006b8b30: move $a2, $a3
    func_006b9be8();  // 6b9be8                                 // 0x006b8b34: jal 0x6b9be8
    /* nop */                                                   // 0x006b8b38: nop 
    a0 = s0;                                                    // 0x006b8b3c: move $a0, $s0
    a3 = sp;                                                    // 0x006b8b40: move $a3, $sp
    if (v0 != 0) goto label_0x6b8b58;                           // 0x006b8b44: bnez $v0, 0x6b8b58
    a1 = s1;                                                    // 0x006b8b48: move $a1, $s1
    t0 = *(int32_t*)((sp) + 0x20);                              // 0x006b8b4c: lw $t0, 0x20($sp)
    func_006b6ed8();  // 6b6ed8                                 // 0x006b8b50: jal 0x6b6ed8
    a2 = s2;                                                    // 0x006b8b54: move $a2, $s2
label_0x6b8b58:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006b8b58: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006b8b5c: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006b8b60: ld $s2, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006b8b64: ld $ra, 0x48($sp)
    return;                                                     // 0x006b8b68: jr $ra
    sp = sp + 0x50;                                             // 0x006b8b6c: addiu $sp, $sp, 0x50
}