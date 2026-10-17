void func_0067ab80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067ab80: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x0067ab84: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067ab88: sd $ra, 0x10($sp)
    a2 = 0x800;                                                 // 0x0067ab8c: addiu $a2, $zero, 0x800
    *(vec128_t*)(sp) = s0;                                      // 0x0067ab90: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xc9e) = v0;                             // 0x0067ab94: sb $v0, 0xc9e($a0)
    s0 = a0;                                                    // 0x0067ab98: move $s0, $a0
    v1 = *(int16_t*)((a0) + 0x10);                              // 0x0067ab9c: lh $v1, 0x10($a0)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x0067aba0: lh $v0, 0x92($a0)
    v0 = v1 - v0;                                               // 0x0067aba4: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x0067aba8: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x0067abac: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0067abb0: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x67abc8;                           // 0x0067abb4: beqz $v0, 0x67abc8
    /* nop */                                                   // 0x0067abb8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0067abbc: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0067abc0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067abc4: sb $v1, 0xa($s0)
label_0x67abc8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067abc8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067abcc: lq $s0, 0($sp)
    return;                                                     // 0x0067abd0: jr $ra
    sp = sp + 0x20;                                             // 0x0067abd4: addiu $sp, $sp, 0x20
}