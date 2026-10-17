void func_005cc8a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cc8a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cc8a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cc8a8: sq $s0, 0($sp)
    func_005cfb40();  // 5cfb40                                 // 0x005cc8ac: jal 0x5cfb40
    s0 = a1;                                                    // 0x005cc8b0: move $s0, $a1
    if (v0 == 0) goto label_0x5cc8c4;                           // 0x005cc8b4: beqz $v0, 0x5cc8c4
    /* nop */                                                   // 0x005cc8b8: nop 
    *(uint8_t*)(s0) = 0;                                        // 0x005cc8bc: sb $zero, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cc8c0: sb $zero, 1($s0)
label_0x5cc8c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cc8c4: ld $ra, 0x10($sp)
    v0 = -1;                                                    // 0x005cc8c8: addiu $v0, $zero, -1
    s0 = *(vec128_t*)(sp);                                      // 0x005cc8cc: lq $s0, 0($sp)
    return;                                                     // 0x005cc8d0: jr $ra
    sp = sp + 0x20;                                             // 0x005cc8d4: addiu $sp, $sp, 0x20
}