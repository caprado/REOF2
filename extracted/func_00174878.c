void func_00174878() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00174878: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0017487c: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00174880: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00174884: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x00174888: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017488c: sd $ra, 0x20($sp)
    a1 = sp;                                                    // 0x00174890: move $a1, $sp
    if (s0 == 0) goto label_0x1748d0;                           // 0x00174894: beqz $s0, 0x1748d0
    *(uint32_t*)(s1) = 0;                                       // 0x00174898: sw $zero, 0($s1)
    func_001744f0();  // 1744f0                                 // 0x0017489c: jal 0x1744f0
    /* nop */                                                   // 0x001748a0: nop 
    v0 = *(int32_t*)(sp);                                       // 0x001748a4: lw $v0, 0($sp)
    if (v0 == 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x1748d4; }  // 0x001748a8: beqzl $v0, 0x1748d4
    /* (delay slot executed only when the branch above is taken) */  // 0x001748ac: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0xdac);                             // 0x001748b0: lw $v0, 0xdac($s0)
    if (v0 != 0) goto label_0x1748cc;                           // 0x001748b4: bnez $v0, 0x1748cc
    v0 = 1;                                                     // 0x001748b8: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 0xd94);                             // 0x001748bc: lw $v0, 0xd94($s0)
    if (v0 <= 0) goto label_0x1748d4;                           // 0x001748c0: blez $v0, 0x1748d4
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x001748c4: ld $s0, 0x10($sp)
    v0 = 1;                                                     // 0x001748c8: addiu $v0, $zero, 1
label_0x1748cc:
    *(uint32_t*)(s1) = v0;                                      // 0x001748cc: sw $v0, 0($s1)
label_0x1748d0:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x001748d0: ld $s0, 0x10($sp)
label_0x1748d4:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x001748d4: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001748d8: ld $ra, 0x20($sp)
    return;                                                     // 0x001748dc: jr $ra
    sp = sp + 0x30;                                             // 0x001748e0: addiu $sp, $sp, 0x30
}