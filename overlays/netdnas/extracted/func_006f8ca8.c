void func_006f8ca8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f8ca8: addiu $sp, $sp, -0x30
    v0 = a1;                                                    // 0x006f8cac: move $v0, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f8cb0: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f8cb4: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x006f8cb8: move $s1, $a0
    if (s1 == 0) goto label_0x6f8ce0;                           // 0x006f8cbc: beqz $s1, 0x6f8ce0
    *(uint64_t*)(sp) = s0;                                      // 0x006f8cc0: sd $s0, 0($sp)
    if (v0 != 0) goto label_0x6f8cd8;                           // 0x006f8cc4: bnez $v0, 0x6f8cd8
    s0 = v0;                                                    // 0x006f8cc8: move $s0, $v0
    func_006cbd60();  // 6cbd60                                 // 0x006f8ccc: jal 0x6cbd60
    a0 = s1;                                                    // 0x006f8cd0: move $a0, $s1
    s0 = v0;                                                    // 0x006f8cd4: move $s0, $v0
label_0x6f8cd8:
    if (s0 != 0) goto label_0x6f8ce8;                           // 0x006f8cd8: bnez $s0, 0x6f8ce8
    /* nop */                                                   // 0x006f8cdc: nop 
label_0x6f8ce0:
    goto label_0x6f8cfc;                                        // 0x006f8ce0: b 0x6f8cfc
    v0 = 0;                                                     // 0x006f8ce4: move $v0, $zero
label_0x6f8ce8:
    func_006cbc40();  // 6cbc40                                 // 0x006f8ce8: jal 0x6cbc40
    a0 = s1;                                                    // 0x006f8cec: move $a0, $s1
    a0 = v0;                                                    // 0x006f8cf0: move $a0, $v0
    func_006f8be0();  // 6f8be0                                 // 0x006f8cf4: jal 0x6f8be0
    a1 = s0;                                                    // 0x006f8cf8: move $a1, $s0
label_0x6f8cfc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f8cfc: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f8d00: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f8d04: ld $s0, 0($sp)
    return;                                                     // 0x006f8d08: jr $ra
    sp = sp + 0x30;                                             // 0x006f8d0c: addiu $sp, $sp, 0x30
}