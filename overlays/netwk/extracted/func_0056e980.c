void func_0056e980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056e980: addiu $sp, $sp, -0x20
    at = 4 << 16;                                               // 0x0056e984: lui $at, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056e988: sd $ra, 0x10($sp)
    at = 0x0004f47c;  // at | 0xf47c                            // 0x0056e98c: ori $at, $at, 0xf47c
    *(vec128_t*)(sp) = s0;                                      // 0x0056e990: sq $s0, 0($sp)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056e994: lw $v0, -0x5d98($gp)
    s0 = a0;                                                    // 0x0056e998: move $s0, $a0
    a1 = s0;                                                    // 0x0056e99c: move $a1, $s0
    func_0056e820();  // 56e820                                 // 0x0056e9a0: jal 0x56e820
    a0 = v0 + at;                                               // 0x0056e9a4: addu $a0, $v0, $at
    a0 = *(int32_t*)((s0) + 0x114);                             // 0x0056e9a8: lw $a0, 0x114($s0)
    if (a0 == 0) goto label_0x56e9bc;                           // 0x0056e9ac: beqz $a0, 0x56e9bc
    /* nop */                                                   // 0x0056e9b0: nop 
    func_001d34a0();  // 1d34a0                                 // 0x0056e9b4: jal 0x1d34a0
    /* nop */                                                   // 0x0056e9b8: nop 
label_0x56e9bc:
    *(uint32_t*)((s0) + 0x114) = 0;                             // 0x0056e9bc: sw $zero, 0x114($s0)
    *(uint32_t*)((s0) + 0x10c) = 0;                             // 0x0056e9c0: sw $zero, 0x10c($s0)
    *(uint32_t*)((s0) + 0x110) = 0;                             // 0x0056e9c4: sw $zero, 0x110($s0)
    *(uint16_t*)((s0) + 0x118) = 0;                             // 0x0056e9c8: sh $zero, 0x118($s0)
    *(uint16_t*)((s0) + 0x11a) = 0;                             // 0x0056e9cc: sh $zero, 0x11a($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056e9d0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056e9d4: lq $s0, 0($sp)
    return;                                                     // 0x0056e9d8: jr $ra
    sp = sp + 0x20;                                             // 0x0056e9dc: addiu $sp, $sp, 0x20
}