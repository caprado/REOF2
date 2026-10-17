void func_006d9d28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d9d28: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d9d2c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d9d30: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006d9d34: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006d9d38: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d9d3c: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d9d40: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006d9d44: move $s0, $a0
    if (s0 == 0) goto label_0x6d9d7c;                           // 0x006d9d48: beqz $s0, 0x6d9d7c
    v0 = 0;                                                     // 0x006d9d4c: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006d9d50: lw $v0, 0xc($s0)
    if (v0 == 0) goto label_0x6d9d64;                           // 0x006d9d54: beqz $v0, 0x6d9d64
    /* nop */                                                   // 0x006d9d58: nop 
    func_006d9f18();  // 6d9f18                                 // 0x006d9d5c: jal 0x6d9f18
    a0 = s0;                                                    // 0x006d9d60: move $a0, $s0
label_0x6d9d64:
    func_006d9e08();  // 6d9e08                                 // 0x006d9d64: jal 0x6d9e08
    a0 = s1;                                                    // 0x006d9d68: move $a0, $s1
    *(uint32_t*)(s0) = v0;                                      // 0x006d9d6c: sw $v0, 0($s0)
    *(uint32_t*)((s0) + 0xc) = s2;                              // 0x006d9d70: sw $s2, 0xc($s0)
    v0 = 1;                                                     // 0x006d9d74: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 4) = s1;                                // 0x006d9d78: sw $s1, 4($s0)
label_0x6d9d7c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d9d7c: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d9d80: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d9d84: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d9d88: ld $s0, 0($sp)
    return;                                                     // 0x006d9d8c: jr $ra
    sp = sp + 0x40;                                             // 0x006d9d90: addiu $sp, $sp, 0x40
}