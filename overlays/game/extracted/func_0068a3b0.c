void func_0068a3b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0068a3b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0068a3b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068a3b8: sq $s1, 0x10($sp)
    func_005f5690();  // 5f5690                                 // 0x0068a3bc: jal 0x5f5690
    *(vec128_t*)(sp) = s0;                                      // 0x0068a3c0: sq $s0, 0($sp)
    s0 = 0x39 << 16;                                            // 0x0068a3c4: lui $s0, 0x39
    s1 = 0;                                                     // 0x0068a3c8: move $s1, $zero
    s0 = 0x00396e10;  // s0 + 0x6e10                            // 0x0068a3cc: addiu $s0, $s0, 0x6e10
label_0x68a3d0:
    v1 = *(int8_t*)(s0);                                        // 0x0068a3d0: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x68a404;                           // 0x0068a3d4: beqz $v1, 0x68a404
    /* nop */                                                   // 0x0068a3d8: nop 
    v1 = *(int32_t*)((s0) + 0x20);                              // 0x0068a3dc: lw $v1, 0x20($s0)
    v1 = v1 & 1;                                                // 0x0068a3e0: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x68a404;                           // 0x0068a3e4: beqz $v1, 0x68a404
    at = 0x31 << 16;                                            // 0x0068a3e8: lui $at, 0x31
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x0068a3ec: lbu $a0, 1($s0)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x0068a3f0: lhu $v1, 0x37bc($at)
    if (a0 != v1) goto label_0x68a404;                          // 0x0068a3f4: bne $a0, $v1, 0x68a404
    a0 = s0;                                                    // 0x0068a3f8: move $a0, $s0
    func_0068a430();  // 68a430                                 // 0x0068a3fc: jal 0x68a430
    /* nop */                                                   // 0x0068a400: nop 
label_0x68a404:
    s1 = s1 + 1;                                                // 0x0068a404: addiu $s1, $s1, 1
    v1 = (s1 < 0x10) ? 1 : 0;                                   // 0x0068a408: slti $v1, $s1, 0x10
    if (v1 != 0) goto label_0x68a3d0;                           // 0x0068a40c: bnez $v1, 0x68a3d0
    s0 = s0 + 0x40;                                             // 0x0068a410: addiu $s0, $s0, 0x40
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068a414: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068a418: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068a41c: lq $s0, 0($sp)
    return;                                                     // 0x0068a420: jr $ra
    sp = sp + 0x30;                                             // 0x0068a424: addiu $sp, $sp, 0x30
}