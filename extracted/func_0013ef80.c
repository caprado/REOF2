void func_0013ef80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013ef80: addiu $sp, $sp, -0x10
    v0 = 0x21 << 16;                                            // 0x0013ef84: lui $v0, 0x21
    *(uint64_t*)(sp) = s0;                                      // 0x0013ef88: sd $s0, 0($sp)
    s0 = 0x0020ad98;  // v0 + -0x5268                           // 0x0013ef8c: addiu $s0, $v0, -0x5268
    v0 = g_0020ad98;  // Global at 0x0020ad98                   // 0x0013ef90: lw $v0, 0($s0)
    if (v0 != 0) goto label_0x13efb4;                           // 0x0013ef94: bnez $v0, 0x13efb4
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0013ef98: sd $ra, 8($sp)
    a0 = 0x21 << 16;                                            // 0x0013ef9c: lui $a0, 0x21
    a1 = 0;                                                     // 0x0013efa0: move $a1, $zero
    a0 = 0x0020ada0;  // a0 + -0x5260                           // 0x0013efa4: addiu $a0, $a0, -0x5260
    func_00107c70();  // 107c70                                 // 0x0013efa8: jal 0x107c70
    a2 = 0x480;                                                 // 0x0013efac: addiu $a2, $zero, 0x480
    v0 = g_0020ad98;  // Global at 0x0020ad98                   // 0x0013efb0: lw $v0, 0($s0)
label_0x13efb4:
    v0 = v0 + 1;                                                // 0x0013efb4: addiu $v0, $v0, 1
    ra = *(int64_t*)((sp) + 8);                                 // 0x0013efb8: ld $ra, 8($sp)
    g_0020ad98 = v0;  // Global at 0x0020ad98                   // 0x0013efbc: sw $v0, 0($s0)
    s0 = *(int64_t*)(sp);                                       // 0x0013efc0: ld $s0, 0($sp)
    return;                                                     // 0x0013efc4: jr $ra
    sp = sp + 0x10;                                             // 0x0013efc8: addiu $sp, $sp, 0x10
}