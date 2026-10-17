void func_006b3ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b3ca0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b3ca4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006b3ca8: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006b3cac: move $s1, $a0
    s0 = a1;                                                    // 0x006b3cb0: move $s0, $a1
    if (s0 != 0) goto label_0x6b3cc4;                           // 0x006b3cb4: bnez $s0, 0x6b3cc4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b3cb8: sd $ra, 0x20($sp)
    goto label_0x6b3cfc;                                        // 0x006b3cbc: b 0x6b3cfc
    v0 = 0;                                                     // 0x006b3cc0: move $v0, $zero
label_0x6b3cc4:
    func_0010ae00();  // 10ae00                                 // 0x006b3cc4: jal 0x10ae00
    a0 = s0;                                                    // 0x006b3cc8: move $a0, $s0
    a0 = v0;                                                    // 0x006b3ccc: move $a0, $v0
    if (a0 == 0) goto label_0x6b3cfc;                           // 0x006b3cd0: beqz $a0, 0x6b3cfc
    v0 = 0;                                                     // 0x006b3cd4: move $v0, $zero
label_0x6b3cd8:
    v1 = *(int8_t*)(s1);                                        // 0x006b3cd8: lb $v1, 0($s1)
    v0 = *(int8_t*)(s0);                                        // 0x006b3cdc: lb $v0, 0($s0)
    v0 = v1 - v0;                                               // 0x006b3ce0: subu $v0, $v1, $v0
    if (v0 != 0) goto label_0x6b3cfc;                           // 0x006b3ce4: bnez $v0, 0x6b3cfc
    s1 = s1 + 1;                                                // 0x006b3ce8: addiu $s1, $s1, 1
    a0 = a0 + -1;                                               // 0x006b3cec: addiu $a0, $a0, -1
    if (a0 != 0) goto label_0x6b3cd8;                           // 0x006b3cf0: bnez $a0, 0x6b3cd8
    s0 = s0 + 1;                                                // 0x006b3cf4: addiu $s0, $s0, 1
    v0 = 0;                                                     // 0x006b3cf8: move $v0, $zero
label_0x6b3cfc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b3cfc: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b3d00: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b3d04: ld $s0, 0($sp)
    return;                                                     // 0x006b3d08: jr $ra
    sp = sp + 0x30;                                             // 0x006b3d0c: addiu $sp, $sp, 0x30
}