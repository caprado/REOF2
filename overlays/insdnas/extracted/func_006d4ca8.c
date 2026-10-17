void func_006d4ca8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d4ca8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006d4cac: sd $s1, 0x18($sp)
    s1 = t0;                                                    // 0x006d4cb0: move $s1, $t0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d4cb4: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006d4cb8: move $s2, $a0
    t0 = sp;                                                    // 0x006d4cbc: move $t0, $sp
    a0 = a1;                                                    // 0x006d4cc0: move $a0, $a1
    a1 = a2;                                                    // 0x006d4cc4: move $a1, $a2
    a2 = a3;                                                    // 0x006d4cc8: move $a2, $a3
    a3 = t1;                                                    // 0x006d4ccc: move $a3, $t1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d4cd0: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006d4cd4: sd $ra, 0x28($sp)
    func_006d4630();  // 6d4630                                 // 0x006d4cd8: jal 0x6d4630
    s0 = t2;                                                    // 0x006d4cdc: move $s0, $t2
    a1 = s2;                                                    // 0x006d4ce0: move $a1, $s2
    a2 = s1;                                                    // 0x006d4ce4: move $a2, $s1
    if (v0 != 0) goto label_0x6d4d00;                           // 0x006d4ce8: bnez $v0, 0x6d4d00
    a3 = s0;                                                    // 0x006d4cec: move $a3, $s0
    func_006d4840();  // 6d4840                                 // 0x006d4cf0: jal 0x6d4840
    a0 = *(int32_t*)(sp);                                       // 0x006d4cf4: lw $a0, 0($sp)
    if (v0 == 0) goto label_0x6d4d08;                           // 0x006d4cf8: beqz $v0, 0x6d4d08
    /* nop */                                                   // 0x006d4cfc: nop 
label_0x6d4d00:
    goto label_0x6d4d1c;                                        // 0x006d4d00: b 0x6d4d1c
    v0 = -1;                                                    // 0x006d4d04: addiu $v0, $zero, -1
label_0x6d4d08:
    func_006d48c0();  // 6d48c0                                 // 0x006d4d08: jal 0x6d48c0
    a0 = *(int32_t*)(sp);                                       // 0x006d4d0c: lw $a0, 0($sp)
    v1 = -1;                                                    // 0x006d4d10: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x006d4d14: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x006d4d18: move $v0, $v1
label_0x6d4d1c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d4d1c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006d4d20: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d4d24: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006d4d28: ld $ra, 0x28($sp)
    return;                                                     // 0x006d4d2c: jr $ra
    sp = sp + 0x30;                                             // 0x006d4d30: addiu $sp, $sp, 0x30
}