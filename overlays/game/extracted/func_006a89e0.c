void func_006a89e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a89e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a89e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a89e8: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x006a89ec: lh $v1, 0xc($a0)
    if (v1 == 0) goto label_0x6a8a18;                           // 0x006a89f0: beqz $v1, 0x6a8a18
    s0 = a0;                                                    // 0x006a89f4: move $s0, $a0
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a89f8: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0xd60);  // Load float            // 0x006a89fc: lwc1 $f0, 0xd60($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006a8a00: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6a8a18;                         // 0x006a8a04: bc1f 0x6a8a18
    a1 = 0xd;                                                   // 0x006a8a08: addiu $a1, $zero, 0xd
    func_001b8a80();  // 1b8a80                                 // 0x006a8a0c: jal 0x1b8a80
    a2 = 0;                                                     // 0x006a8a10: move $a2, $zero
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x006a8a14: sh $zero, 0xc($s0)
label_0x6a8a18:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a8a18: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a8a1c: lq $s0, 0($sp)
    return;                                                     // 0x006a8a20: jr $ra
    sp = sp + 0x20;                                             // 0x006a8a24: addiu $sp, $sp, 0x20
}