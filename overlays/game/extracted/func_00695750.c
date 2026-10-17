void func_00695750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00695750: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x00695754: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00695758: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0069575c: sq $s1, 0x10($sp)
    if (a0 == v1) goto label_0x6957d4;                          // 0x00695760: beq $a0, $v1, 0x6957d4
    *(vec128_t*)(sp) = s0;                                      // 0x00695764: sq $s0, 0($sp)
    v1 = 1;                                                     // 0x00695768: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x695778;                          // 0x0069576c: beq $a0, $v1, 0x695778
    v1 = a1 << 4;                                               // 0x00695770: sll $v1, $a1, 4
    v1 = a1 << 4;                                               // 0x00695774: sll $v1, $a1, 4
label_0x695778:
    at = 0x31 << 16;                                            // 0x00695778: lui $at, 0x31
    a1 = g_0031382c;  // Global at 0x0031382c                   // 0x0069577c: lw $a1, 0x382c($at)
    s0 = 0;                                                     // 0x00695780: move $s0, $zero
    a0 = *(uint16_t*)(a1);                                      // 0x00695784: lhu $a0, 0($a1)
    s1 = a1 + a0;                                               // 0x00695788: addu $s1, $a1, $a0
    s1 = s1 + v1;                                               // 0x0069578c: addu $s1, $s1, $v1
label_0x695790:
    a1 = *(uint16_t*)(s1);                                      // 0x00695790: lhu $a1, 0($s1)
    v1 = 0 | 0xffff;                                            // 0x00695794: ori $v1, $zero, 0xffff
    if (a1 == v1) goto label_0x6957c4;                          // 0x00695798: beq $a1, $v1, 0x6957c4
    /* nop */                                                   // 0x0069579c: nop 
    v0 = a1 & 0x8000;                                           // 0x006957a0: andi $v0, $a1, 0x8000
    if (v0 == 0) goto label_0x6957bc;                           // 0x006957a4: beqz $v0, 0x6957bc
    a0 = a1 & 0x7fff;                                           // 0x006957a8: andi $a0, $a1, 0x7fff
    func_006957f0();  // 6957f0                                 // 0x006957ac: jal 0x6957f0
    a1 = 1;                                                     // 0x006957b0: addiu $a1, $zero, 1
    goto label_0x6957c8;                                        // 0x006957b4: b 0x6957c8
    s0 = s0 + 1;                                                // 0x006957b8: addiu $s0, $s0, 1
label_0x6957bc:
    func_006957f0();  // 6957f0                                 // 0x006957bc: jal 0x6957f0
    a1 = 0;                                                     // 0x006957c0: move $a1, $zero
label_0x6957c4:
    s0 = s0 + 1;                                                // 0x006957c4: addiu $s0, $s0, 1
label_0x6957c8:
    v1 = (s0 < 8) ? 1 : 0;                                      // 0x006957c8: slti $v1, $s0, 8
    if (v1 != 0) goto label_0x695790;                           // 0x006957cc: bnez $v1, 0x695790
    s1 = s1 + 2;                                                // 0x006957d0: addiu $s1, $s1, 2
label_0x6957d4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006957d4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006957d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006957dc: lq $s0, 0($sp)
    return;                                                     // 0x006957e0: jr $ra
    sp = sp + 0x30;                                             // 0x006957e4: addiu $sp, $sp, 0x30
}