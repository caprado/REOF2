void func_0066f5c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0066f5c0: addiu $sp, $sp, -0x20
    a1 = 0x5b << 16;                                            // 0x0066f5c4: lui $a1, 0x5b
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0066f5c8: sd $ra, 0x10($sp)
    a1 = 0x005a94c0;  // a1 + -0x6b40                           // 0x0066f5cc: addiu $a1, $a1, -0x6b40
    *(vec128_t*)(sp) = s0;                                      // 0x0066f5d0: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0066f5d4: move $s0, $a0
    func_00545910();  // 545910                                 // 0x0066f5d8: jal 0x545910
    a0 = 0;                                                     // 0x0066f5dc: move $a0, $zero
    if (v0 == 0) goto label_0x66f5f0;                           // 0x0066f5e0: beqz $v0, 0x66f5f0
    /* nop */                                                   // 0x0066f5e4: nop 
    v1 = *(int32_t*)(s0);                                       // 0x0066f5e8: lw $v1, 0($s0)
    *(uint8_t*)((v0) + 3) = v1;                                 // 0x0066f5ec: sb $v1, 3($v0)
label_0x66f5f0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066f5f0: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x0066f5f4: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x0066f5f8: lq $s0, 0($sp)
    return;                                                     // 0x0066f5fc: jr $ra
    sp = sp + 0x20;                                             // 0x0066f600: addiu $sp, $sp, 0x20
}