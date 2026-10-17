void func_006d49e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d49e8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006d49ec: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x006d49f0: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d49f4: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006d49f8: move $s2, $a0
    a2 = sp;                                                    // 0x006d49fc: move $a2, $sp
    a0 = a1;                                                    // 0x006d4a00: move $a0, $a1
    a1 = a3;                                                    // 0x006d4a04: move $a1, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d4a08: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006d4a0c: sd $ra, 0x28($sp)
    func_006d3c48();  // 6d3c48                                 // 0x006d4a10: jal 0x6d3c48
    s0 = t0;                                                    // 0x006d4a14: move $s0, $t0
    a1 = s2;                                                    // 0x006d4a18: move $a1, $s2
    a2 = s1;                                                    // 0x006d4a1c: move $a2, $s1
    if (v0 != 0) goto label_0x6d4a38;                           // 0x006d4a20: bnez $v0, 0x6d4a38
    a3 = s0;                                                    // 0x006d4a24: move $a3, $s0
    func_006d4058();  // 6d4058                                 // 0x006d4a28: jal 0x6d4058
    a0 = *(int32_t*)(sp);                                       // 0x006d4a2c: lw $a0, 0($sp)
    if (v0 == 0) goto label_0x6d4a40;                           // 0x006d4a30: beqz $v0, 0x6d4a40
    /* nop */                                                   // 0x006d4a34: nop 
label_0x6d4a38:
    goto label_0x6d4a54;                                        // 0x006d4a38: b 0x6d4a54
    v0 = -1;                                                    // 0x006d4a3c: addiu $v0, $zero, -1
label_0x6d4a40:
    func_006d4110();  // 6d4110                                 // 0x006d4a40: jal 0x6d4110
    a0 = *(int32_t*)(sp);                                       // 0x006d4a44: lw $a0, 0($sp)
    v1 = -1;                                                    // 0x006d4a48: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x006d4a4c: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x006d4a50: move $v0, $v1
label_0x6d4a54:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d4a54: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006d4a58: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d4a5c: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006d4a60: ld $ra, 0x28($sp)
    return;                                                     // 0x006d4a64: jr $ra
    sp = sp + 0x30;                                             // 0x006d4a68: addiu $sp, $sp, 0x30
}