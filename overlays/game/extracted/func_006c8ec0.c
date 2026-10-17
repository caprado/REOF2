void func_006c8ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c8ec0: addiu $sp, $sp, -0x10
    a0 = 0x6c;                                                  // 0x006c8ec4: addiu $a0, $zero, 0x6c
    *(uint64_t*)(sp) = ra;                                      // 0x006c8ec8: sd $ra, 0($sp)
    func_001aefd0();  // 1aefd0                                 // 0x006c8ecc: jal 0x1aefd0
    a1 = 1;                                                     // 0x006c8ed0: addiu $a1, $zero, 1
    a0 = 0;                                                     // 0x006c8ed4: move $a0, $zero
    func_001a0850();  // 1a0850                                 // 0x006c8ed8: jal 0x1a0850
    a1 = 0;                                                     // 0x006c8edc: move $a1, $zero
    a0 = 0xd;                                                   // 0x006c8ee0: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x006c8ee4: jal 0x1aefd0
    a1 = 0;                                                     // 0x006c8ee8: move $a1, $zero
    a0 = 0x5f;                                                  // 0x006c8eec: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x006c8ef0: jal 0x1aefd0
    a1 = 5;                                                     // 0x006c8ef4: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x006c8ef8: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x006c8efc: jal 0x1aefd0
    a1 = 0;                                                     // 0x006c8f00: move $a1, $zero
    a0 = 0x6c;                                                  // 0x006c8f04: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006c8f08: jal 0x1aefd0
    a1 = 0;                                                     // 0x006c8f0c: move $a1, $zero
    func_006b8390();  // 6b8390                                 // 0x006c8f10: jal 0x6b8390
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c8f14: lw $a0, -0x5ec4($gp)
    func_001aefc0();  // 1aefc0                                 // 0x006c8f18: jal 0x1aefc0
    /* nop */                                                   // 0x006c8f1c: nop 
    a0 = 0xd;                                                   // 0x006c8f20: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x006c8f24: jal 0x1aefd0
    a1 = 0;                                                     // 0x006c8f28: move $a1, $zero
    a0 = 0x5f;                                                  // 0x006c8f2c: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x006c8f30: jal 0x1aefd0
    a1 = 5;                                                     // 0x006c8f34: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x006c8f38: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x006c8f3c: jal 0x1aefd0
    a1 = 0;                                                     // 0x006c8f40: move $a1, $zero
    a0 = 0x6c;                                                  // 0x006c8f44: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006c8f48: jal 0x1aefd0
    a1 = 1;                                                     // 0x006c8f4c: addiu $a1, $zero, 1
    a0 = 4;                                                     // 0x006c8f50: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x006c8f54: jal 0x1aea70
    a1 = 5;                                                     // 0x006c8f58: addiu $a1, $zero, 5
    ra = *(int64_t*)(sp);                                       // 0x006c8f5c: ld $ra, 0($sp)
    return;                                                     // 0x006c8f60: jr $ra
    sp = sp + 0x10;                                             // 0x006c8f64: addiu $sp, $sp, 0x10
}