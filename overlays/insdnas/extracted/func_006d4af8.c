void func_006d4af8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d4af8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d4afc: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006d4b00: move $s0, $a0
    a0 = a1;                                                    // 0x006d4b04: move $a0, $a1
    a1 = a2;                                                    // 0x006d4b08: move $a1, $a2
    a2 = a3;                                                    // 0x006d4b0c: move $a2, $a3
    a3 = sp;                                                    // 0x006d4b10: move $a3, $sp
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006d4b14: sd $s1, 0x18($sp)
    s1 = t0;                                                    // 0x006d4b18: move $s1, $t0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d4b1c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006d4b20: sd $ra, 0x28($sp)
    func_006d3d38();  // 6d3d38                                 // 0x006d4b24: jal 0x6d3d38
    s2 = t1;                                                    // 0x006d4b28: move $s2, $t1
    a1 = s0;                                                    // 0x006d4b2c: move $a1, $s0
    a2 = s1;                                                    // 0x006d4b30: move $a2, $s1
    if (v0 != 0) goto label_0x6d4b4c;                           // 0x006d4b34: bnez $v0, 0x6d4b4c
    a3 = s2;                                                    // 0x006d4b38: move $a3, $s2
    func_006d40d8();  // 6d40d8                                 // 0x006d4b3c: jal 0x6d40d8
    a0 = *(int32_t*)(sp);                                       // 0x006d4b40: lw $a0, 0($sp)
    if (v0 == 0) goto label_0x6d4b58;                           // 0x006d4b44: beqz $v0, 0x6d4b58
    /* nop */                                                   // 0x006d4b48: nop 
label_0x6d4b4c:
    goto label_0x6d4b6c;                                        // 0x006d4b4c: b 0x6d4b6c
    v0 = -1;                                                    // 0x006d4b50: addiu $v0, $zero, -1
    /* nop */                                                   // 0x006d4b54: nop 
label_0x6d4b58:
    func_006d4158();  // 6d4158                                 // 0x006d4b58: jal 0x6d4158
    a0 = *(int32_t*)(sp);                                       // 0x006d4b5c: lw $a0, 0($sp)
    v1 = -1;                                                    // 0x006d4b60: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x006d4b64: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x006d4b68: move $v0, $v1
label_0x6d4b6c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d4b6c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006d4b70: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d4b74: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006d4b78: ld $ra, 0x28($sp)
    return;                                                     // 0x006d4b7c: jr $ra
    sp = sp + 0x30;                                             // 0x006d4b80: addiu $sp, $sp, 0x30
}