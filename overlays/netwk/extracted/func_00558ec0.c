void func_00558ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00558ec0: addiu $sp, $sp, -0x20
    a0 = 0x67 << 16;                                            // 0x00558ec4: lui $a0, 0x67
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00558ec8: sd $ra, 0x10($sp)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558ecc: addiu $a0, $a0, 0x2260
    *(vec128_t*)(sp) = s0;                                      // 0x00558ed0: sq $s0, 0($sp)
    a1 = 0xb8;                                                  // 0x00558ed4: addiu $a1, $zero, 0xb8
    s0 = 0x64 << 16;                                            // 0x00558ed8: lui $s0, 0x64
    func_00558650();  // 558650                                 // 0x00558edc: jal 0x558650
    s0 = 0x00638e6a;  // s0 + -0x7196                           // 0x00558ee0: addiu $s0, $s0, -0x7196
    func_0010ae00();  // 10ae00                                 // 0x00558ee4: jal 0x10ae00
    a0 = 0x00638fb9;  // s0 + 0x14f                             // 0x00558ee8: addiu $a0, $s0, 0x14f
    a0 = 0x67 << 16;                                            // 0x00558eec: lui $a0, 0x67
    a2 = v0 & 0xffff;                                           // 0x00558ef0: andi $a2, $v0, 0xffff
    a1 = 0x00638fb9;  // s0 + 0x14f                             // 0x00558ef4: addiu $a1, $s0, 0x14f
    func_005589d0();  // 5589d0                                 // 0x00558ef8: jal 0x5589d0
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558efc: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00558f00: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x00558f04: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558f08: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00558f0c: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x00558f10: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558f14: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00558f18: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00558f1c: lq $s0, 0($sp)
    return;                                                     // 0x00558f20: jr $ra
    sp = sp + 0x20;                                             // 0x00558f24: addiu $sp, $sp, 0x20
}