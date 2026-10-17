void func_006f89e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f89e8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006f89ec: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006f89f0: move $s0, $a0
    if (s0 == 0) goto label_0x6f8a2c;                           // 0x006f89f4: beqz $s0, 0x6f8a2c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f89f8: sd $ra, 0x10($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006f89fc: lw $v1, 0($s0)
    v0 = 0x74;                                                  // 0x006f8a00: addiu $v0, $zero, 0x74
    if (v1 != v0) goto label_0x6f8a1c;                          // 0x006f8a04: bne $v1, $v0, 0x6f8a1c
    /* nop */                                                   // 0x006f8a08: nop 
    func_006ee9e8();  // 6ee9e8                                 // 0x006f8a0c: jal 0x6ee9e8
    a0 = 2;                                                     // 0x006f8a10: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6f8a30;                           // 0x006f8a14: beqz $v0, 0x6f8a30
    v0 = 0;                                                     // 0x006f8a18: move $v0, $zero
label_0x6f8a1c:
    func_006d99f8();  // 6d99f8                                 // 0x006f8a1c: jal 0x6d99f8
    a0 = s0;                                                    // 0x006f8a20: move $a0, $s0
    goto label_0x6f8a34;                                        // 0x006f8a24: b 0x6f8a34
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f8a28: ld $ra, 0x10($sp)
label_0x6f8a2c:
    v0 = 0;                                                     // 0x006f8a2c: move $v0, $zero
label_0x6f8a30:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f8a30: ld $ra, 0x10($sp)
label_0x6f8a34:
    s0 = *(int64_t*)(sp);                                       // 0x006f8a34: ld $s0, 0($sp)
    return;                                                     // 0x006f8a38: jr $ra
    sp = sp + 0x20;                                             // 0x006f8a3c: addiu $sp, $sp, 0x20
}