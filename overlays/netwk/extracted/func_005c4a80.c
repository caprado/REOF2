void func_005c4a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c4a80: addiu $sp, $sp, -0x10
    a0 = 0x61;                                                  // 0x005c4a84: addiu $a0, $zero, 0x61
    *(uint64_t*)(sp) = ra;                                      // 0x005c4a88: sd $ra, 0($sp)
    func_001aefd0();  // 1aefd0                                 // 0x005c4a8c: jal 0x1aefd0
    a1 = 0x100 << 16;                                           // 0x005c4a90: lui $a1, 0x100
    a0 = 0x5e;                                                  // 0x005c4a94: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x005c4a98: jal 0x1aefd0
    a1 = 0x32;                                                  // 0x005c4a9c: addiu $a1, $zero, 0x32
    a0 = 0x5f;                                                  // 0x005c4aa0: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x005c4aa4: jal 0x1aefd0
    a1 = 5;                                                     // 0x005c4aa8: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x005c4aac: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x005c4ab0: jal 0x1aefd0
    a1 = 0;                                                     // 0x005c4ab4: move $a1, $zero
    a0 = 0x63;                                                  // 0x005c4ab8: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x005c4abc: jal 0x1aefd0
    a1 = 0;                                                     // 0x005c4ac0: move $a1, $zero
    a0 = 0x6c;                                                  // 0x005c4ac4: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x005c4ac8: jal 0x1aefd0
    a1 = 1;                                                     // 0x005c4acc: addiu $a1, $zero, 1
    func_005c4b60();  // 5c4b60                                 // 0x005c4ad0: jal 0x5c4b60
    /* nop */                                                   // 0x005c4ad4: nop 
    func_005c4b40();  // 5c4b40                                 // 0x005c4ad8: jal 0x5c4b40
    a0 = -0x30;                                                 // 0x005c4adc: addiu $a0, $zero, -0x30
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c4ae0: lw $v0, -0x5c20($gp)
    a0 = 1;                                                     // 0x005c4ae4: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x005c4ae8: jal 0x19d440
    a1 = v0 + 8;                                                // 0x005c4aec: addiu $a1, $v0, 8
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c4af0: lw $v0, -0x5c20($gp)
    a1 = *(int32_t*)((v0) + 8);                                 // 0x005c4af4: lw $a1, 8($v0)
    func_001aefd0();  // 1aefd0                                 // 0x005c4af8: jal 0x1aefd0
    a0 = 4;                                                     // 0x005c4afc: addiu $a0, $zero, 4
    func_005c1e90();  // 5c1e90                                 // 0x005c4b00: jal 0x5c1e90
    /* nop */                                                   // 0x005c4b04: nop 
    func_005c2810();  // 5c2810                                 // 0x005c4b08: jal 0x5c2810
    /* nop */                                                   // 0x005c4b0c: nop 
    func_005c4b40();  // 5c4b40                                 // 0x005c4b10: jal 0x5c4b40
    a0 = -0x18;                                                 // 0x005c4b14: addiu $a0, $zero, -0x18
    func_005c37b0();  // 5c37b0                                 // 0x005c4b18: jal 0x5c37b0
    /* nop */                                                   // 0x005c4b1c: nop 
    func_005c4480();  // 5c4480                                 // 0x005c4b20: jal 0x5c4480
    a0 = -0x10;                                                 // 0x005c4b24: addiu $a0, $zero, -0x10
    ra = *(int64_t*)(sp);                                       // 0x005c4b28: ld $ra, 0($sp)
    return;                                                     // 0x005c4b2c: jr $ra
    sp = sp + 0x10;                                             // 0x005c4b30: addiu $sp, $sp, 0x10
}