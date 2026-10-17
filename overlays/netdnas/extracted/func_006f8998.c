void func_006f8998() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f8998: addiu $sp, $sp, -0x20
    v1 = 0x74;                                                  // 0x006f899c: addiu $v1, $zero, 0x74
    *(uint64_t*)(sp) = s0;                                      // 0x006f89a0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f89a4: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006f89a8: move $s0, $a0
    v0 = *(int32_t*)(s0);                                       // 0x006f89ac: lw $v0, 0($s0)
    if (v0 != v1) goto label_0x6f89c8;                          // 0x006f89b0: bne $v0, $v1, 0x6f89c8
    /* nop */                                                   // 0x006f89b4: nop 
    func_006ee9e8();  // 6ee9e8                                 // 0x006f89b8: jal 0x6ee9e8
    a0 = 2;                                                     // 0x006f89bc: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6f89d8;                           // 0x006f89c0: beqz $v0, 0x6f89d8
    v0 = 0;                                                     // 0x006f89c4: move $v0, $zero
label_0x6f89c8:
    func_006d99a8();  // 6d99a8                                 // 0x006f89c8: jal 0x6d99a8
    a0 = s0;                                                    // 0x006f89cc: move $a0, $s0
    goto label_0x6f89dc;                                        // 0x006f89d0: b 0x6f89dc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f89d4: ld $ra, 0x10($sp)
label_0x6f89d8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f89d8: ld $ra, 0x10($sp)
label_0x6f89dc:
    s0 = *(int64_t*)(sp);                                       // 0x006f89dc: ld $s0, 0($sp)
    return;                                                     // 0x006f89e0: jr $ra
    sp = sp + 0x20;                                             // 0x006f89e4: addiu $sp, $sp, 0x20
}