void func_006ff0f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ff0f0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ff0f4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006ff0f8: move $s0, $a0
    if (s0 == 0) goto label_0x6ff170;                           // 0x006ff0fc: beqz $s0, 0x6ff170
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ff100: sd $ra, 0x10($sp)
    func_006bf540();  // 6bf540                                 // 0x006ff104: jal 0x6bf540
    a0 = *(int32_t*)(s0);                                       // 0x006ff108: lw $a0, 0($s0)
    func_006bf540();  // 6bf540                                 // 0x006ff10c: jal 0x6bf540
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ff110: lw $a0, 4($s0)
    func_006fe7a0();  // 6fe7a0                                 // 0x006ff114: jal 0x6fe7a0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006ff118: lw $a0, 8($s0)
    func_006bfe88();  // 6bfe88                                 // 0x006ff11c: jal 0x6bfe88
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006ff120: lw $a0, 0xc($s0)
    func_00701390();  // 701390                                 // 0x006ff124: jal 0x701390
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006ff128: lw $a0, 0x10($s0)
    func_006bfe88();  // 6bfe88                                 // 0x006ff12c: jal 0x6bfe88
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ff130: lw $a0, 0x14($s0)
    func_00700990();  // 700990                                 // 0x006ff134: jal 0x700990
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006ff138: lw $a0, 0x18($s0)
    func_006bf540();  // 6bf540                                 // 0x006ff13c: jal 0x6bf540
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006ff140: lw $a0, 0x1c($s0)
    func_006bf540();  // 6bf540                                 // 0x006ff144: jal 0x6bf540
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x006ff148: lw $a0, 0x20($s0)
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x006ff14c: lw $a0, 0x24($s0)
    a1 = 0x70 << 16;                                            // 0x006ff150: lui $a1, 0x70
    func_006f8530();  // 6f8530                                 // 0x006ff154: jal 0x6f8530
    a1 = 0x00700610;  // a1 + 0x610                             // 0x006ff158: addiu $a1, $a1, 0x610
    a0 = s0;                                                    // 0x006ff15c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ff160: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ff164: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006ff168: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006ff16c: addiu $sp, $sp, 0x20
label_0x6ff170:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ff170: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ff174: ld $s0, 0($sp)
    return;                                                     // 0x006ff178: jr $ra
    sp = sp + 0x20;                                             // 0x006ff17c: addiu $sp, $sp, 0x20
}