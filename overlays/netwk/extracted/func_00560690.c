void func_00560690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00560690: addiu $sp, $sp, -0x20
    a1 = 0x67 << 16;                                            // 0x00560694: lui $a1, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x00560698: sd $ra, 0($sp)
    a0 = sp + 0x1c;                                             // 0x0056069c: addiu $a0, $sp, 0x1c
    func_005582f0();  // 5582f0                                 // 0x005606a0: jal 0x5582f0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x005606a4: addiu $a1, $a1, 0x1c50
    a0 = sp + 0x1e;                                             // 0x005606a8: addiu $a0, $sp, 0x1e
    func_005582f0();  // 5582f0                                 // 0x005606ac: jal 0x5582f0
    a1 = v0;                                                    // 0x005606b0: move $a1, $v0
    at = 0x64 << 16;                                            // 0x005606b4: lui $at, 0x64
    a2 = *(uint16_t*)((sp) + 0x1e);                             // 0x005606b8: lhu $a2, 0x1e($sp)
    a0 = g_00638cbc;  // Global at 0x00638cbc                   // 0x005606bc: lw $a0, -0x7344($at)
    func_005583b0();  // 5583b0                                 // 0x005606c0: jal 0x5583b0
    a1 = v0;                                                    // 0x005606c4: move $a1, $v0
    at = 0x64 << 16;                                            // 0x005606c8: lui $at, 0x64
    a0 = *(uint16_t*)((sp) + 0x1e);                             // 0x005606cc: lhu $a0, 0x1e($sp)
    v1 = g_00638cbc;  // Global at 0x00638cbc                   // 0x005606d0: lw $v1, -0x7344($at)
    v1 = v1 + a0;                                               // 0x005606d4: addu $v1, $v1, $a0
    at = 0x64 << 16;                                            // 0x005606d8: lui $at, 0x64
    g_00638cbc = v1;  // Global at 0x00638cbc                   // 0x005606dc: sw $v1, -0x7344($at)
    ra = *(int64_t*)(sp);                                       // 0x005606e0: ld $ra, 0($sp)
    return;                                                     // 0x005606e4: jr $ra
    sp = sp + 0x20;                                             // 0x005606e8: addiu $sp, $sp, 0x20
}