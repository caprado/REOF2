void func_006b50a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b50a0: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x006b50a4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b50a8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b50ac: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b50b0: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006b50b4: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006b50b8: lhu $a0, 0x1e2($a0)
    func_001afa80();  // 1afa80                                 // 0x006b50bc: jal 0x1afa80
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x006b50c0: lbu $s1, 0x12bd($at)
    if (s1 != v0) goto label_0x6b5108;                          // 0x006b50c4: bne $s1, $v0, 0x6b5108
    /* nop */                                                   // 0x006b50c8: nop 
    a0 = *(uint8_t*)((s0) + 0xbcc);                             // 0x006b50cc: lbu $a0, 0xbcc($s0)
    if (a0 == 0) goto label_0x6b5108;                           // 0x006b50d0: beqz $a0, 0x6b5108
    v1 = a0 >> 5;                                               // 0x006b50d4: sra $v1, $a0, 5
    a1 = v1 << 2;                                               // 0x006b50d8: sll $a1, $v1, 2
    a0 = a0 & 0x1f;                                             // 0x006b50dc: andi $a0, $a0, 0x1f
    v1 = 0x49 << 16;                                            // 0x006b50e0: lui $v1, 0x49
    v1 = 0x0048fff0;  // v1 + -0x10                             // 0x006b50e4: addiu $v1, $v1, -0x10
    a1 = v1 + a1;                                               // 0x006b50e8: addu $a1, $v1, $a1
    v1 = 1;                                                     // 0x006b50ec: addiu $v1, $zero, 1
    a0 = v1 << a0;                                              // 0x006b50f0: sllv $a0, $v1, $a0
    v1 = *(int32_t*)(a1);                                       // 0x006b50f4: lw $v1, 0($a1)
    v1 = v1 & a0;                                               // 0x006b50f8: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6b5108;                           // 0x006b50fc: beqz $v1, 0x6b5108
    /* nop */                                                   // 0x006b5100: nop 
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x006b5104: sh $zero, 0x540($s0)
label_0x6b5108:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b5108: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b510c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b5110: lq $s0, 0($sp)
    return;                                                     // 0x006b5114: jr $ra
    sp = sp + 0x30;                                             // 0x006b5118: addiu $sp, $sp, 0x30
}