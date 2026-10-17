void func_001164d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x001164d0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x58) = a1;                             // 0x001164d4: sd $a1, 0x58($sp)
    *(uint64_t*)(sp) = ra;                                      // 0x001164d8: sd $ra, 0($sp)
    a1 = sp + 0x58;                                             // 0x001164dc: addiu $a1, $sp, 0x58
    *(uint64_t*)((sp) + 0x60) = a2;                             // 0x001164e0: sd $a2, 0x60($sp)
    *(uint64_t*)((sp) + 0x68) = a3;                             // 0x001164e4: sd $a3, 0x68($sp)
    *(uint64_t*)((sp) + 0x70) = t0;                             // 0x001164e8: sd $t0, 0x70($sp)
    *(uint64_t*)((sp) + 0x78) = t1;                             // 0x001164ec: sd $t1, 0x78($sp)
    *(uint64_t*)((sp) + 0x80) = t2;                             // 0x001164f0: sd $t2, 0x80($sp)
    func_00115ed8();  // 115ed8                                 // 0x001164f4: jal 0x115ed8
    *(uint64_t*)((sp) + 0x88) = t3;                             // 0x001164f8: sd $t3, 0x88($sp)
    ra = *(int64_t*)(sp);                                       // 0x001164fc: ld $ra, 0($sp)
    return;                                                     // 0x00116500: jr $ra
    sp = sp + 0x90;                                             // 0x00116504: addiu $sp, $sp, 0x90
}