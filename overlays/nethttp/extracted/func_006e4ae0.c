void func_006e4ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e4ae0: addiu $sp, $sp, -0x10
    a0 = 0x6f << 16;                                            // 0x006e4ae4: lui $a0, 0x6f
    *(uint64_t*)(sp) = ra;                                      // 0x006e4ae8: sd $ra, 0($sp)
    func_006e5660();  // 6e5660                                 // 0x006e4aec: jal 0x6e5660
    a0 = 0x006f5358;  // a0 + 0x5358                            // 0x006e4af0: addiu $a0, $a0, 0x5358
    a0 = 0x6f << 16;                                            // 0x006e4af4: lui $a0, 0x6f
    func_006e5680();  // 6e5680                                 // 0x006e4af8: jal 0x6e5680
    a0 = 0x006f54f0;  // a0 + 0x54f0                            // 0x006e4afc: addiu $a0, $a0, 0x54f0
    a0 = 0x6f << 16;                                            // 0x006e4b00: lui $a0, 0x6f
    func_006e5670();  // 6e5670                                 // 0x006e4b04: jal 0x6e5670
    a0 = 0x006f3c08;  // a0 + 0x3c08                            // 0x006e4b08: addiu $a0, $a0, 0x3c08
    a0 = 0x6f << 16;                                            // 0x006e4b0c: lui $a0, 0x6f
    func_006e5690();  // 6e5690                                 // 0x006e4b10: jal 0x6e5690
    a0 = 0x006f3d38;  // a0 + 0x3d38                            // 0x006e4b14: addiu $a0, $a0, 0x3d38
    ra = *(int64_t*)(sp);                                       // 0x006e4b18: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x006e4b1c: addiu $v0, $zero, 1
    return;                                                     // 0x006e4b20: jr $ra
    sp = sp + 0x10;                                             // 0x006e4b24: addiu $sp, $sp, 0x10
}