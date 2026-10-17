void func_0015f398() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015f398: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0015f39c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0015f3a0: sd $ra, 8($sp)
    func_0015f320();  // 15f320                                 // 0x0015f3a4: jal 0x15f320
    s0 = a0;                                                    // 0x0015f3a8: move $s0, $a0
    v0 = 0xf << 16;                                             // 0x0015f3ac: lui $v0, 0xf
    v1 = 1;                                                     // 0x0015f3b0: addiu $v1, $zero, 1
    v0 = 0x000fffff;  // v0 | 0xffff                            // 0x0015f3b4: ori $v0, $v0, 0xffff
    *(uint32_t*)((s0) + 0x118) = v1;                            // 0x0015f3b8: sw $v1, 0x118($s0)
    *(uint32_t*)((s0) + 0x124) = v0;                            // 0x0015f3bc: sw $v0, 0x124($s0)
    *(uint32_t*)((s0) + 0x11c) = 0;                             // 0x0015f3c0: sw $zero, 0x11c($s0)
    *(uint32_t*)((s0) + 0x120) = 0;                             // 0x0015f3c4: sw $zero, 0x120($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0015f3c8: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0015f3cc: ld $s0, 0($sp)
    return;                                                     // 0x0015f3d0: jr $ra
    sp = sp + 0x10;                                             // 0x0015f3d4: addiu $sp, $sp, 0x10
}